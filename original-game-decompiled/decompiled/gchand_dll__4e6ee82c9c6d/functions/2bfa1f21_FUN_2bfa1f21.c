
/* ==== FUN_2bfa1f21 @ 2bfa1f21 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1f21(void)
 * body: 2bfa1f21-2bfa1f72
 */

undefined4 FUN_2bfa1f21(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined ***)this = &PTR_FUN_2bfadd2c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfa1f7d();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfa68c6(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


