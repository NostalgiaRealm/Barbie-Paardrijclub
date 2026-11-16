
/* ==== relocation_candidate_00100539 @ 00100539 ==== 
 * signature: undefined relocation_candidate_00100539(void)
 * body: 00100539-00100546
 */

void relocation_candidate_00100539(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00100541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._20_4_)();
  return;
}


