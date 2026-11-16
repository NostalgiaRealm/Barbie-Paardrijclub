
/* ==== FUN_00407fdd @ 00407fdd ==== 
 * signature: CDialog * __stdcall FUN_00407fdd(void)
 * body: 00407fdd-004080e7
 */

CDialog * FUN_00407fdd(void)

{
  CDialog *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CDialog **)(unaff_EBP + -0x10) = this;
  CDialog::CDialog(this,0x67,*(CWnd **)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this + 0x5c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041b386((undefined4 *)(this + 0x60));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0041b386((undefined4 *)(this + 100));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0041b386((undefined4 *)(this + 0x68));
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0041b386((undefined4 *)(this + 0x6c));
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0041b386((undefined4 *)(this + 0x70));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_0041b386((undefined4 *)(this + 0x74));
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0041b386((undefined4 *)(this + 0x78));
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0041b386((undefined4 *)(this + 0x7c));
  *(undefined1 *)(unaff_EBP + -4) = 9;
  *(undefined ***)this = &PTR_FUN_004305d8;
  CString::operator=((CString *)(this + 0x5c),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x60),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 100),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x68),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x6c),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x70),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x74),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x78),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x7c),&DAT_0043a0a0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


