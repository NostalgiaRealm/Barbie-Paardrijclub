
/* ==== CScrollView::CScrollView @ 00421d70 ==== 
 * signature: undefined __thiscall CScrollView(CScrollView * this)
 * body: 00421d70-00421dbf
 * note: Library Function - Single Match  protected: __thiscall CScrollView::CScrollView(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: __thiscall CScrollView::CScrollView(void)
   
   Library: Visual Studio 1998 Release */

CView * __thiscall CScrollView::CScrollView(CScrollView *this)

{
  undefined4 uVar1;
  CView *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CView **)(unaff_EBP + -0x10) = this_00;
  CView::CView(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00432a14;
  _memset(this_00 + 0x40,0,0x2c);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *unaff_FS_OFFSET = uVar1;
  return this_00;
}


