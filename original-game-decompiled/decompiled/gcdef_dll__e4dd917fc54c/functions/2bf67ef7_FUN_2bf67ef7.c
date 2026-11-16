
/* ==== FUN_2bf67ef7 @ 2bf67ef7 ==== 
 * signature: undefined4 __stdcall FUN_2bf67ef7(void)
 * body: 2bf67ef7-2bf67f48
 */

undefined4 FUN_2bf67ef7(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined ***)this = &PTR_FUN_2bf76fc4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf67f53();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


