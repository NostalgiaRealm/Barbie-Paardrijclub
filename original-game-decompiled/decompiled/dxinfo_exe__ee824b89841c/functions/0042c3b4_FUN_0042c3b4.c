
/* ==== FUN_0042c3b4 @ 0042c3b4 ==== 
 * signature: undefined __stdcall FUN_0042c3b4(void)
 * body: 0042c3b4-0042c3dc
 */

void FUN_0042c3b4(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042c3e7();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


