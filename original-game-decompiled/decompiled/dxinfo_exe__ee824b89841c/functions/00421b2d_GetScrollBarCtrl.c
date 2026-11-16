
/* ==== CView::GetScrollBarCtrl @ 00421b2d ==== 
 * signature: CScrollBar * __thiscall GetScrollBarCtrl(CView * this, int param_1)
 * body: 00421b2d-00421ba4
 * note: Library Function - Single Match  public: virtual class CScrollBar * __thiscall CView::GetScrollBarCtrl(int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CScrollBar * __thiscall CView::GetScrollBarCtrl(int)const 
   
   Library: Visual Studio 1998 Release */

CScrollBar * __thiscall CView::GetScrollBarCtrl(CView *this,int param_1)

{
  ulong uVar1;
  CSplitterWnd *this_00;
  uint uVar2;
  uint uVar3;
  int iVar4;
  CWnd *pCVar5;
  
  uVar1 = CWnd::GetExStyle((CWnd *)this);
  if ((((-(uint)(param_1 == 0) & 0xfff00000) + 0x200000 & uVar1) == 0) &&
     (this_00 = GetParentSplitter((CWnd *)this,1), this_00 != (CSplitterWnd *)0x0)) {
    uVar2 = GetDlgCtrlID(*(HWND *)(this + 0x1c));
    uVar3 = uVar2 & 0xffff;
    if ((0xe8ff < uVar3) && (uVar3 < 0xea00)) {
      if (param_1 == 0) {
        iVar4 = (uVar2 & 0xf) + 0xea00;
      }
      else {
        iVar4 = (uVar3 - 0xe900 >> 4) + 0xea10;
      }
      pCVar5 = CWnd::GetDlgItem((CWnd *)this_00,iVar4);
      return (CScrollBar *)pCVar5;
    }
  }
  return (CScrollBar *)0x0;
}


