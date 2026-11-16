
/* ==== FUN_2bfd6631 @ 2bfd6631 ==== 
 * signature: undefined4 __stdcall FUN_2bfd6631(void)
 * body: 2bfd6631-2bfd6682
 */

undefined4 FUN_2bfd6631(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined ***)this = &PTR_FUN_2bfe2b1c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd668d();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


