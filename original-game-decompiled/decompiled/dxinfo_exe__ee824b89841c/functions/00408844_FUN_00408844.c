
/* ==== FUN_00408844 @ 00408844 ==== 
 * signature: CDialog * __stdcall FUN_00408844(void)
 * body: 00408844-00408887
 */

CDialog * FUN_00408844(void)

{
  CDialog *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CDialog **)(unaff_EBP + -0x10) = this;
  CDialog::CDialog(this,0x70,*(CWnd **)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_004308a8;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


