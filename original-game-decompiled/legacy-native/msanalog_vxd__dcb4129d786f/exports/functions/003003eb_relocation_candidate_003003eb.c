
/* ==== relocation_candidate_003003eb @ 003003eb ==== 
 * signature: undefined relocation_candidate_003003eb(void)
 * body: 003003eb-00300412
 */

void relocation_candidate_003003eb(uint param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((500000 < (int)param_1) || ((int)param_1 < 0x32)) {
    param_1 = 5000;
  }
  DAT_00400004 = (uint)((ulonglong)param_1 * 0xaee0d79e) >> 0x1e |
                 (int)((ulonglong)param_1 * 0xaee0d79e >> 0x20) << 2;
  return;
}


