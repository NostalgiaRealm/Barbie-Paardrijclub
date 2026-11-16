
/* ==== CFormView::OnActivateView @ 004215dd ==== 
 * signature: void __thiscall OnActivateView(CFormView * this, int param_1, CView * param_2, CView * param_3)
 * body: 004215dd-004215ff
 * note: Library Function - Single Match  protected: virtual void __thiscall CFormView::OnActivateView(int,class CView *,class CView *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual void __thiscall CFormView::OnActivateView(int,class CView *,class CView *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFormView::OnActivateView(CFormView *this,int param_1,CView *param_2,CView *param_3)

{
  int iVar1;
  
  iVar1 = SaveFocusControl(this);
  if (iVar1 == 0) {
    CView::OnActivateView((CView *)this,param_1,param_2,param_3);
  }
  return;
}


