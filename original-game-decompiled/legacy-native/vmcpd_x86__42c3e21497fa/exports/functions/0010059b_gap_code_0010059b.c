
/* ==== gap_code_0010059b @ 0010059b ==== 
 * signature: undefined gap_code_0010059b(void)
 * body: 0010059b-0010059c
 * thunk to: relocation_candidate_001005a3
 */

void gap_code_0010059b(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001005ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._24_4_)();
  return;
}


