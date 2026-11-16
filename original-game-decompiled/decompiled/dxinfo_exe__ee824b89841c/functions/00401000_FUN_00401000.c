
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: CDialog * __stdcall FUN_00401000(void)
 * body: 00401000-00401059
 */

CDialog * FUN_00401000(void)

{
  CDialog *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CDialog **)(unaff_EBP + -0x10) = this;
  CDialog::CDialog(this,100,(CWnd *)0x0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this + 0x5c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this = &PTR_FUN_004300a0;
  CString::operator=((CString *)(this + 0x5c),&DAT_0043a0a0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


