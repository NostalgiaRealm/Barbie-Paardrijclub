
/* ==== FUN_2bfe0846 @ 2bfe0846 ==== 
 * signature: undefined4 __stdcall FUN_2bfe0846(void)
 * body: 2bfe0846-2bfe0897
 */

undefined4 FUN_2bfe0846(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfe0898();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfe08a6();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe08be();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


