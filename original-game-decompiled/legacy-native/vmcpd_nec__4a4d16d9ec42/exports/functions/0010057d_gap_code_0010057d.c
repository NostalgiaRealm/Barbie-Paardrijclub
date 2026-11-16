
/* ==== gap_code_0010057d @ 0010057d ==== 
 * signature: undefined gap_code_0010057d(void)
 * body: 0010057d-0010057e
 * thunk to: relocation_candidate_00100585
 */

void gap_code_0010057d(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010058d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._24_4_)();
  return;
}


