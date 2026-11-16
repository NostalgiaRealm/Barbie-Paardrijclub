
/* ==== CView::OnDestroy @ 00421876 ==== 
 * signature: void __thiscall OnDestroy(CView * this)
 * body: 00421876-004218a4
 * note: Library Function - Single Match  protected: void __thiscall CView::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CView::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CView::OnDestroy(CView *this)

{
  CFrameWnd *this_00;
  CView *pCVar1;
  
  this_00 = CWnd::GetParentFrame((CWnd *)this);
  if (this_00 != (CFrameWnd *)0x0) {
    pCVar1 = (CView *)FUN_004292b7((int)this_00);
    if (pCVar1 == this) {
      FUN_004292be(this_00,(int *)0x0,1);
    }
  }
  CWnd::Default((CWnd *)this);
  return;
}


