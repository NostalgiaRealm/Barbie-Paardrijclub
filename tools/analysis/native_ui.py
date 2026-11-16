#!/usr/bin/env python3
"""Operate only the task's private Xvfb attached to the selected game PID."""
import argparse,ctypes,os,time
from pathlib import Path
from PIL import ImageGrab
p=argparse.ArgumentParser();p.add_argument('pid',type=int);p.add_argument('--click',nargs=2,type=int);p.add_argument('--type',default='');p.add_argument('--key');p.add_argument('--key-down');p.add_argument('--key-up');p.add_argument('--shot',required=True);p.add_argument('--wait',type=float,default=.3);a=p.parse_args()
ROOT=Path(__file__).resolve().parents[2]
e=dict(x.split('=',1) for x in Path(f'/proc/{a.pid}/environ').read_text().split('\0') if '=' in x)
assert e.get('WINEPREFIX')==str(ROOT/'wine-prefix'),'wrong Wine prefix'
assert e.get('XAUTHORITY','').startswith('/tmp/xvfb-run.'),'not private xvfb-run display'
for k in ('DISPLAY','XAUTHORITY'):os.environ[k]=e[k]
if a.click or a.type or a.key or a.key_down or a.key_up:
    x=ctypes.CDLL('libX11.so.6');xt=ctypes.CDLL('libXtst.so.6')
    x.XOpenDisplay.restype=ctypes.c_void_p;x.XOpenDisplay.argtypes=[ctypes.c_char_p]
    d=x.XOpenDisplay(e['DISPLAY'].encode());assert d
    x.XFlush.argtypes=[ctypes.c_void_p];x.XCloseDisplay.argtypes=[ctypes.c_void_p]
    xt.XTestFakeMotionEvent.argtypes=[ctypes.c_void_p,ctypes.c_int,ctypes.c_int,ctypes.c_int,ctypes.c_ulong]
    xt.XTestFakeButtonEvent.argtypes=[ctypes.c_void_p,ctypes.c_uint,ctypes.c_int,ctypes.c_ulong]
    if a.click:
        xt.XTestFakeMotionEvent(d,-1,*a.click,0)
        xt.XTestFakeButtonEvent(d,1,1,0);x.XFlush(d);time.sleep(.09)
        xt.XTestFakeButtonEvent(d,1,0,0)
    if a.type or a.key or a.key_down or a.key_up:
        x.XStringToKeysym.argtypes=[ctypes.c_char_p];x.XStringToKeysym.restype=ctypes.c_ulong
        x.XKeysymToKeycode.argtypes=[ctypes.c_void_p,ctypes.c_ulong];x.XKeysymToKeycode.restype=ctypes.c_uint
        xt.XTestFakeKeyEvent.argtypes=[ctypes.c_void_p,ctypes.c_uint,ctypes.c_int,ctypes.c_ulong]
        for name,pressed in [(a.key_down,1),(a.key_up,0)]:
            if name:
                key=x.XKeysymToKeycode(d,x.XStringToKeysym(name.encode()));assert key,name
                xt.XTestFakeKeyEvent(d,key,pressed,0)
        for name in list(a.type)+([a.key] if a.key else []):
            key=x.XKeysymToKeycode(d,x.XStringToKeysym(name.encode()));assert key,name
            xt.XTestFakeKeyEvent(d,key,1,0);x.XFlush(d);time.sleep(.04)
            xt.XTestFakeKeyEvent(d,key,0,0);x.XFlush(d);time.sleep(.04)
    x.XFlush(d);x.XCloseDisplay(d)
time.sleep(a.wait)
ImageGrab.grab(xdisplay=e['DISPLAY']).save(a.shot)
