
/* ==== gap_code_0010054f @ 0010054f ==== 
 * signature: undefined gap_code_0010054f(void)
 * body: 0010054f-00100550
 * thunk to: relocation_candidate_00100557
 */

void gap_code_0010054f(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010055f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._20_4_)();
  return;
}


