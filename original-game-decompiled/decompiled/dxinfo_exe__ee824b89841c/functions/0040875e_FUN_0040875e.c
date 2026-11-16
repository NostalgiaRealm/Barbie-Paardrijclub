
/* ==== FUN_0040875e @ 0040875e ==== 
 * signature: undefined __stdcall FUN_0040875e(void)
 * body: 0040875e-00408798
 */

void FUN_0040875e(void)

{
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this = &PTR_FUN_00431544;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004087a3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


