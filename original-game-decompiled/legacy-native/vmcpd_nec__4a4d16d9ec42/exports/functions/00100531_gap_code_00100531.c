
/* ==== gap_code_00100531 @ 00100531 ==== 
 * signature: undefined gap_code_00100531(void)
 * body: 00100531-00100532
 * thunk to: relocation_candidate_00100539
 */

void gap_code_00100531(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00100541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._20_4_)();
  return;
}


