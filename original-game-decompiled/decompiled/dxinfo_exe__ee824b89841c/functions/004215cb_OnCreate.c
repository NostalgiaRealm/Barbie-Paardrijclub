
/* ==== CFormView::OnCreate @ 004215cb ==== 
 * signature: int __thiscall OnCreate(CFormView * this, tagCREATESTRUCTA * param_1)
 * body: 004215cb-004215dc
 * note: Library Function - Single Match  protected: int __thiscall CFormView::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CFormView::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CFormView::OnCreate(CFormView *this,tagCREATESTRUCTA *param_1)

{
  int iVar1;
  
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x70);
  iVar1 = CView::OnCreate((CView *)this,param_1);
  return iVar1;
}


