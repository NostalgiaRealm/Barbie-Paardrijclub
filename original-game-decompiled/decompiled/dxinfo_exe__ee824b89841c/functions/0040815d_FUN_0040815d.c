
/* ==== FUN_0040815d @ 0040815d ==== 
 * signature: undefined4 __stdcall FUN_0040815d(void)
 * body: 0040815d-004081f0
 */

undefined4 FUN_0040815d(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 8;
  FUN_004081f1();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_004081fc();
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_00408207();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_00408212();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0040821d();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00408228();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00408233();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040823e();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00408249();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040825e();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


