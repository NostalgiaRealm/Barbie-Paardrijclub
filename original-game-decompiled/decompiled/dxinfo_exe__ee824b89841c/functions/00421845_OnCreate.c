
/* ==== CView::OnCreate @ 00421845 ==== 
 * signature: int __thiscall OnCreate(CView * this, tagCREATESTRUCTA * param_1)
 * body: 00421845-00421875
 * note: Library Function - Single Match  protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CView::OnCreate(CView *this,tagCREATESTRUCTA *param_1)

{
  CDocument *this_00;
  long lVar1;
  int iVar2;
  
  lVar1 = CWnd::Default((CWnd *)this);
  if (lVar1 == -1) {
    iVar2 = -1;
  }
  else {
    if ((*(int *)param_1 != 0) &&
       (this_00 = *(CDocument **)(*(int *)param_1 + 4), this_00 != (CDocument *)0x0)) {
      CDocument::AddView(this_00,this);
    }
    iVar2 = 0;
  }
  return iVar2;
}


