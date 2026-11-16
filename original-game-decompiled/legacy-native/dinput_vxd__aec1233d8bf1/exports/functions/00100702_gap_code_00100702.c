
/* ==== gap_code_00100702 @ 00100702 ==== 
 * signature: undefined gap_code_00100702(void)
 * body: 00100702-00100703
 * thunk to: relocation_candidate_0010070a
 */

void __regparm3 gap_code_00100702(uint param_1)

{
  code *pcVar1;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  if (((param_1 < 0x10) && (*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) != 0)) &&
     (-1 < *(int *)(*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) + 0xc))) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x0010072f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._564_4_)();
  return;
}


