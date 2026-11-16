
/* ==== FUN_00408f72 @ 00408f72 ==== 
 * signature: undefined __stdcall FUN_00408f72(void)
 * body: 00408f72-00408fad
 */

void FUN_00408f72(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00431804;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00408fae();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00408fc3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


