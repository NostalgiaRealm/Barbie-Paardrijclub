
/* ==== FUN_00408b1b @ 00408b1b ==== 
 * signature: undefined4 __stdcall FUN_00408b1b(void)
 * body: 00408b1b-00408b60
 */

undefined4 FUN_00408b1b(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00431574;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00408b6b();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


