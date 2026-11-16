
/* ==== relocation_candidate_00100585 @ 00100585 ==== 
 * signature: undefined relocation_candidate_00100585(void)
 * body: 00100585-00100592
 */

void relocation_candidate_00100585(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010058d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._24_4_)();
  return;
}


