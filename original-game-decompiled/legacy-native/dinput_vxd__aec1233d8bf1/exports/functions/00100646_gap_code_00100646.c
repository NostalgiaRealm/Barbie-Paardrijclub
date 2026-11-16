
/* ==== gap_code_00100646 @ 00100646 ==== 
 * signature: undefined gap_code_00100646(void)
 * body: 00100646-00100647
 * thunk to: relocation_candidate_0010064e
 */

void __regparm3 gap_code_00100646(char param_1)

{
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050[0x1e4] = (param_1 == -0x20) << 7;
                    /* WARNING: Could not recover jumptable at 0x0010065e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._180_4_)();
  return;
}


