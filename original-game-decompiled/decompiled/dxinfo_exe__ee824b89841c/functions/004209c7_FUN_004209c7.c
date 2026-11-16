
/* ==== FUN_004209c7 @ 004209c7 ==== 
 * signature: undefined4 __stdcall FUN_004209c7(void)
 * body: 004209c7-004209e3
 */

undefined4 FUN_004209c7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004209e4();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00420a09();
  uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


