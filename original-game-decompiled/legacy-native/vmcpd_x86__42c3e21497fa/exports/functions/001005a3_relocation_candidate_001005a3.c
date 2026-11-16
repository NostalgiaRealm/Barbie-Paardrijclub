
/* ==== relocation_candidate_001005a3 @ 001005a3 ==== 
 * signature: undefined relocation_candidate_001005a3(void)
 * body: 001005a3-001005b0
 */

void relocation_candidate_001005a3(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001005ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._24_4_)();
  return;
}


