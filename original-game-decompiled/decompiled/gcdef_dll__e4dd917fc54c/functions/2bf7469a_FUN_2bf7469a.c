
/* ==== FUN_2bf7469a @ 2bf7469a ==== 
 * signature: undefined4 __stdcall FUN_2bf7469a(void)
 * body: 2bf7469a-2bf746eb
 */

undefined4 FUN_2bf7469a(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bf746ec();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bf746fa();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74712();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


