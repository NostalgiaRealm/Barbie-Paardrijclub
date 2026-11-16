
/* ==== CFormView::CFormView @ 0042142d ==== 
 * signature: undefined __thiscall CFormView(CFormView * this, uint param_1)
 * body: 0042142d-00421476
 * note: Library Function - Single Match  protected: __thiscall CFormView::CFormView(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: __thiscall CFormView::CFormView(unsigned int)
   
   Library: Visual Studio 1998 Release */

CScrollView * __thiscall CFormView::CFormView(CFormView *this,uint param_1)

{
  ushort uVar1;
  CScrollView *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CScrollView **)(unaff_EBP + -0x10) = this_00;
  CScrollView::CScrollView(this_00);
  uVar1 = *(ushort *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_004325ac;
  *(uint *)(this_00 + 0x6c) = (uint)uVar1;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


