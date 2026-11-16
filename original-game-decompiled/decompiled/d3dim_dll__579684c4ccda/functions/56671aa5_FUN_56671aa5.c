
/* ==== FUN_56671aa5 @ 56671aa5 ==== 
 * signature: undefined4 __stdcall FUN_56671aa5(void)
 * body: 56671aa5-56671ad2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56671aa5(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(iVar1 + -8) = 0x56671ab1;
  FUN_5666e290(*(int *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


