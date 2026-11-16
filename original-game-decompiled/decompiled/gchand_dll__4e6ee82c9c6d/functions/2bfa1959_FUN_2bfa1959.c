
/* ==== FUN_2bfa1959 @ 2bfa1959 ==== 
 * signature: undefined __stdcall FUN_2bfa1959(void)
 * body: 2bfa1959-2bfa1987
 */

void FUN_2bfa1959(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *extraout_ECX = &PTR_FUN_2bfad4ac;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfa1992();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


