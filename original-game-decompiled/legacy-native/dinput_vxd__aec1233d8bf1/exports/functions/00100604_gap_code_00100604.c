
/* ==== gap_code_00100604 @ 00100604 ==== 
 * signature: undefined gap_code_00100604(void)
 * body: 00100604-00100605
 * thunk to: relocation_candidate_0010060c
 */

undefined4 gap_code_00100604(void)

{
  undefined4 uVar1;
  char extraout_CL;
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  uVar1 = (*(code *)BYTE_ARRAY_00100050._176_4_)();
  if ((!(bool)in_CF) &&
     (BYTE_ARRAY_00100050[0x1e4] = (extraout_CL == -0x20) << 7, extraout_CL != -0x20)) {
    sub_0010044e();
  }
  return uVar1;
}


