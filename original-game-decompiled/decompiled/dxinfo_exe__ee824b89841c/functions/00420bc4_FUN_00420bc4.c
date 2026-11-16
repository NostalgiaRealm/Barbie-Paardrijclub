
/* ==== FUN_00420bc4 @ 00420bc4 ==== 
 * signature: undefined4 __stdcall FUN_00420bc4(void)
 * body: 00420bc4-00420be0
 */

undefined4 FUN_00420bc4(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00420be1();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00420c06();
  uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


