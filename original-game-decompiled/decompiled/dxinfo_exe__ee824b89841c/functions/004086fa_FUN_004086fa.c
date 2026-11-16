
/* ==== FUN_004086fa @ 004086fa ==== 
 * signature: undefined4 __stdcall FUN_004086fa(void)
 * body: 004086fa-0040874b
 */

undefined4 FUN_004086fa(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this = &PTR_FUN_00431544;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00408756();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


