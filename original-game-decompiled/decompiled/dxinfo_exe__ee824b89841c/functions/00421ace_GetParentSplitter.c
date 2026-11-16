
/* ==== CView::GetParentSplitter @ 00421ace ==== 
 * signature: CSplitterWnd * __stdcall GetParentSplitter(CWnd * param_1, int param_2)
 * body: 00421ace-00421b2c
 * note: Library Function - Single Match  public: static class CSplitterWnd * __stdcall CView::GetParentSplitter(class CWnd const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CSplitterWnd * __stdcall CView::GetParentSplitter(class CWnd const *,int)
   
   Library: Visual Studio 1998 Release */

CSplitterWnd * CView::GetParentSplitter(CWnd *param_1,int param_2)

{
  HWND pHVar1;
  CSplitterWnd *this;
  int iVar2;
  BOOL BVar3;
  
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
  this = (CSplitterWnd *)CWnd::FromHandle(pHVar1);
  iVar2 = FUN_0041d840(this,0x432838);
  if (iVar2 == 0) {
    this = (CSplitterWnd *)0x0;
  }
  else if (param_2 == 0) {
    do {
      pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
      param_1 = CWnd::FromHandle(pHVar1);
      if (param_1 == (CWnd *)0x0) {
        return this;
      }
      BVar3 = IsIconic(*(HWND *)(param_1 + 0x1c));
    } while (BVar3 == 0);
    this = (CSplitterWnd *)0x0;
  }
  return this;
}


