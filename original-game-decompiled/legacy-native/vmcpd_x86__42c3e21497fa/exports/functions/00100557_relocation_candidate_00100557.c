
/* ==== relocation_candidate_00100557 @ 00100557 ==== 
 * signature: undefined relocation_candidate_00100557(void)
 * body: 00100557-00100564
 */

void relocation_candidate_00100557(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010055f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._20_4_)();
  return;
}


