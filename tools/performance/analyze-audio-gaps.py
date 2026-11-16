#!/usr/bin/env python3
"""Read-only lifecycle and producer/consumer timing analysis of a captured race."""
import argparse, bisect, collections, hashlib, json, statistics
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
parser = argparse.ArgumentParser()
parser.add_argument('capture', nargs='?', default='evidence/performance/race-worker8-final')
args = parser.parse_args()
p = ROOT / args.capture
events = json.loads((p / 'audio-events.json').read_text())['events']
measurement = json.loads((p / 'measurement.json').read_text())
perf = measurement['perf']

def interval_context(times, start, end):
    # Hooks start consecutively in one JS task; their exact sub-ms offset was not logged.
    overlapping = [(a, b) for a, b in zip(times, times[1:]) if b >= start and a <= end]
    longest = max(overlapping, key=lambda ab: ab[1]-ab[0], default=None)
    i = bisect.bisect_left(times, end)
    enclosing = [times[i-1], times[i]] if 0 < i < len(times) else None
    return {'maximumOverlappingIntervalMs': None if longest is None else longest[1]-longest[0],
            'maximumIntervalEndpointsMs': longest, 'enclosingIntervalEndpointsMs': enclosing}

def summary(xs):
    ys = sorted(xs)
    return {'count':len(ys), 'min':min(ys,default=None), 'median':statistics.median(ys) if ys else None,
            'p95':ys[min(len(ys)-1,int(len(ys)*.95))] if ys else None,'max':max(ys,default=None)}

device = {}
rows = []
all_pairs = []
lifecycles = collections.defaultdict(list)
for index, event in enumerate(events):
    h = event.get('device')
    if h is None: continue
    state = device.setdefault(h, {'generation':0, 'boundary':None, 'prior':None, 'count':0})
    kind = event['event']
    if kind in ('open','reset','close'):
        lifecycles[h].append(event)
        state.update(generation=state['generation']+1,boundary=event,prior=None,count=0)
        state.pop('underrun', None)
    elif kind == 'submit': state['submit'] = event
    elif kind == 'underrun': state['underrun'] = event
    elif kind == 'scheduled':
        prior, submit = state['prior'], state['submit']
        row = {'eventIndex':index,'device':h,'wallMs':event['wallMs'],'generation':state['generation'],
               'buffersAlreadyScheduledInGeneration':state['count'], 'lastBoundary':state['boundary'],
               'ageSinceBoundaryMs':None if state['boundary'] is None else event['wallMs']-state['boundary']['wallMs'],
               'recordedUnderrunMs':state.pop('underrun',{}).get('milliseconds'),
               'scheduled':event,'submit':submit}
        if prior:
            previous_end = prior['when'] + prior['frames']/prior['rate']
            duration_ms = prior['frames']/prior['rate']*1000
            target_delta = submit['targetEpochMs']-prior['targetEpochMs']
            arrival_delta = event['wallMs']-prior['wallMs']
            row.update(previous=prior, outputGapMs=(event['when']-previous_end)*1000,
                       expiredAtSchedulingMs=(event['audioTime']-previous_end)*1000,
                       previousPcmDurationMs=duration_ms, arrivalIntervalMs=arrival_delta,
                       nativeTargetIntervalMs=target_delta, nativeTargetGapMs=target_delta-duration_ms,
                       changeInDeliveryLagMs=arrival_delta-target_delta,
                       draw=interval_context(perf['drawTimesMs'],prior['wallMs'],event['wallMs']),
                       nativePublication=interval_context(perf['nativeUpdateTimesMs'],prior['wallMs'],event['wallMs']))
            all_pairs.append(row)
        if row['recordedUnderrunMs'] is not None: rows.append(row)
        state['count'] += 1
        state['prior'] = {**event, 'targetEpochMs':submit['targetEpochMs']}

for row in rows:
    upcoming = next((e for e in lifecycles[row['device']] if e['wallMs'] > row['wallMs']),None)
    row['nextBoundary'] = upcoming
    row['untilNextBoundaryMs'] = upcoming['wallMs']-row['wallMs'] if upcoming else None
    row['lifecycleClass'] = ('first-buffer' if row['buffersAlreadyScheduledInGeneration']==0 else
                            'early-refill-within-100ms' if row['ageSinceBoundaryMs'] is not None and row['ageSinceBoundaryMs']<100 else
                            'continuous-refill')
clusters=[]
for row in rows:
    if not clusters or row['wallMs']-clusters[-1]['lastWallMs']>2:
        clusters.append({'firstWallMs':row['wallMs'],'lastWallMs':row['wallMs'],'rows':[]})
    clusters[-1]['rows'].append(row)
    clusters[-1]['lastWallMs']=row['wallMs']
for c in clusters:
    c.update(devices=sorted({r['device'] for r in c['rows']}),count=len(c['rows']),
             maxUnderrunMs=max(r['recordedUnderrunMs'] for r in c['rows']),
             maxOutputGapMs=max(r.get('outputGapMs',0) for r in c['rows']))
    c.pop('rows')

def pair_stats(rs):
    return {'rows':len(rs),'drawMaximumOverlappingIntervalsMs':summary([r['draw']['maximumOverlappingIntervalMs'] for r in rs if r['draw']['maximumOverlappingIntervalMs'] is not None]),
            'nativeTargetGapMs':summary([r['nativeTargetGapMs'] for r in rs]),
            'changeInDeliveryLagMs':summary([r['changeInDeliveryLagMs'] for r in rs]),
            'overlapsDrawIntervalOver25ms':sum((r['draw']['maximumOverlappingIntervalMs'] or 0)>25 for r in rs)}
gaps = [r for r in all_pairs if r['outputGapMs']>2]
worst=max(rows,key=lambda r:r['recordedUnderrunMs'])
result={'inputs':{str(f.relative_to(ROOT)):hashlib.sha256(f.read_bytes()).hexdigest() for f in [p/'audio-events.json',p/'measurement.json',ROOT/'tools/performance/analyze-audio-gaps.py']},
        'method':{'lifecycle':'Prior PCM end is discarded at every open/reset/close. Only same-generation consecutive buffers are compared.',
                  'nativeTarget':'Worker postMessage supplies its native PCM target epoch; current target minus preceding target+duration measures producer continuity. Message receipt and scheduling timestamps are separate browser times.',
                  'deliveryLag':'(current arrival - preceding arrival) - (current target - preceding target). A positive value indicates increasing delivery/scheduling delay, independent of the unknown common clock origin.',
                  'lifecycleThresholdMs':100,'clusterThresholdMs':2,
                  'frameClockCaveat':'Audio capture and performance hooks start consecutively in the same JS task; exact sub-millisecond offset was not recorded. Frame-publication intervals are not worker CPU-time measurements.'},
        'summary':{'buffers':sum(e['event']=='scheduled' for e in events),'underruns':len(rows),
                   'lifecycleCounts':dict(collections.Counter(r['lifecycleClass'] for r in rows)),
                   'gapsOver2ms':len(gaps),'maxOutputGapMs':max(r['outputGapMs'] for r in gaps),
                   'gapsWhilePriorPcmStillQueued':sum(r['expiredAtSchedulingMs']<0 for r in gaps),
                   'underrunDeviceCounts':dict(collections.Counter(r['device'] for r in rows)),
                   'clusters':len(clusters),'multiDeviceClusters':sum(len(c['devices'])>1 for c in clusters),
                   'underrunsInMultiDeviceClusters':sum(c['count'] for c in clusters if len(c['devices'])>1),
                   'underrunsWithin100msBeforeNextBoundary':sum(r['untilNextBoundaryMs'] is not None and r['untilNextBoundaryMs']<100 for r in rows),
                   'underrunsWithNativeTargetGapUnder0_5ms':sum(abs(r['nativeTargetGapMs'])<.5 for r in rows),
                   'gapsOver2msWithNativeTargetGapUnder0_5ms':sum(abs(r['nativeTargetGapMs'])<.5 for r in gaps)},
        'timingComparison':{'underrun':pair_stats(rows),'noUnderrun':pair_stats([r for r in all_pairs if r['recordedUnderrunMs'] is None])},
        'worst':worst,'clusters':clusters,'underruns':rows,
        'conclusions':['All counted underruns are within an existing playback generation, not first-buffer/start or reset discontinuities.',
                       'The largest cluster has near-contiguous producer target timestamps and much larger page arrival spacing; page scheduling/delivery delay contributes to this real underrun.',
                       'Other underruns also have positive native target gaps, so page delivery alone is not a complete explanation. This trace does not record worker CPU spans or audio-worklet output samples.',
                       'Native image cadence alone cannot certify continuous sound. Existing final capture is the previous PCM-message bridge, not release-quality closure.']}
(p/'gap-classification.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({'summary':result['summary'],'timingComparison':result['timingComparison'],'worst':{k:v for k,v in worst.items() if k not in ('scheduled','submit','previous','lastBoundary','nextBoundary')}},indent=2))
