
/* ==== CView::OnPrepareDC @ 00421c6a ==== 
 * signature: void __thiscall OnPrepareDC(CView * this, CDC * param_1, CPrintInfo * param_2)
 * body: 00421c6a-00421c95
 * note: Library Function - Single Match  public: virtual void __thiscall CView::OnPrepareDC(class CDC *,struct CPrintInfo *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CView::OnPrepareDC(class CDC *,struct CPrintInfo *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CView::OnPrepareDC(CView *this,CDC *param_1,CPrintInfo *param_2)

{
  if (param_2 != (CPrintInfo *)0x0) {
    if ((*(short *)(*(int *)(*(int *)param_2 + 0x5c) + 0x1e) == -1) &&
       (*(int *)(param_2 + 0x14) != 1)) {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = 1;
    }
  }
  return;
}


