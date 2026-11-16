
/* ==== FUN_2bf67d15 @ 2bf67d15 ==== 
 * signature: undefined __stdcall FUN_2bf67d15(void)
 * body: 2bf67d15-2bf67d43
 */

void FUN_2bf67d15(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7703c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67d4e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


