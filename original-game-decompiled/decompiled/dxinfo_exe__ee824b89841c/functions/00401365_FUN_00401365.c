
/* ==== FUN_00401365 @ 00401365 ==== 
 * signature: CDocument * __stdcall FUN_00401365(void)
 * body: 00401365-00401511
 */

CDocument * FUN_00401365(void)

{
  CDocument *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CDocument **)(unaff_EBP + -0x10) = this;
  CDocument::CDocument(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this + 0x50));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041b386((undefined4 *)(this + 0x54));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0041b386((undefined4 *)(this + 0x58));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0041b386((undefined4 *)(this + 0x5c));
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0041b386((undefined4 *)(this + 0x60));
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0041b386((undefined4 *)(this + 100));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_0041b386((undefined4 *)(this + 0x68));
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0041b386((undefined4 *)(this + 0x6c));
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0041b386((undefined4 *)(this + 0x70));
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0041b386((undefined4 *)(this + 0x74));
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0041b386((undefined4 *)(this + 0x78));
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_0041b386((undefined4 *)(this + 0x7c));
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_0041b386((undefined4 *)(this + 0x80));
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  FUN_0041b386((undefined4 *)(this + 0x84));
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  FUN_0041b386((undefined4 *)(this + 0x88));
  *(undefined1 *)(unaff_EBP + -4) = 0xf;
  FUN_0041b386((undefined4 *)(this + 0x8c));
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  *(undefined ***)this = &PTR_FUN_00430228;
  CString::operator=((CString *)(this + 0x50),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x54),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x58),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x5c),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x60),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 100),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x68),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x6c),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x74),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x78),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x88),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x7c),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x80),&DAT_0043a0a0);
  CString::operator=((CString *)(this + 0x84),&DAT_0043a0a0);
  _memset(this + 0x90,0,0x660c);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


