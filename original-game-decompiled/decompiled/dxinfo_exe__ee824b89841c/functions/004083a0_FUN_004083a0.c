
/* ==== FUN_004083a0 @ 004083a0 ==== 
 * signature: CFormView * __stdcall FUN_004083a0(void)
 * body: 004083a0-0040845c
 */

CFormView * FUN_004083a0(void)

{
  CFormView *this;
  HFONT pHVar1;
  CFormView *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CFormView **)(unaff_EBP + -0x10) = this_00;
  CFormView::CFormView(this_00,0x3fd);
  this = this_00 + 0x80;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this_00 + 0x7c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined ***)this = &PTR_FUN_0043114c;
  *(undefined4 *)(this_00 + 0x84) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined ***)this = &PTR_FUN_00431544;
  *(undefined ***)this_00 = &PTR_FUN_00430760;
  *(undefined ***)this = &PTR_FUN_00430870;
  CString::operator=((CString *)(this_00 + 0x7c),&DAT_0043a0a0);
  pHVar1 = CreateFontA(0xe,7,0,0,500,0,0,0,0x80,6,2,0,0x31,(LPCSTR)0x0);
  Attach(this,pHVar1);
  CString::LoadStringA((CString *)(this_00 + 0x7c),0xe003);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


