
/* ==== CScrollView::SetScaleToFitSize @ 00421f29 ==== 
 * signature: void __thiscall SetScaleToFitSize(CScrollView * this, tagSIZE param_1)
 * body: 00421f29-00421fc7
 * note: Library Function - Single Match  public: void __thiscall CScrollView::SetScaleToFitSize(struct tagSIZE)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CScrollView::SetScaleToFitSize(struct tagSIZE)
   
   Library: Visual Studio 1998 Release */

void __thiscall CScrollView::SetScaleToFitSize(CScrollView *this,tagSIZE param_1)

{
  CScrollView *pCVar1;
  ulong uVar2;
  tagRECT local_1c;
  int local_c;
  
  pCVar1 = this + 0x1c;
  *(LONG *)(this + 0x44) = param_1.cx;
  *(LONG *)(this + 0x48) = param_1.cy;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  if (*(int *)pCVar1 != 0) {
    uVar2 = CWnd::GetExStyle((CWnd *)this);
    if ((uVar2 & 0x300000) != 0) {
      CWnd::SetScrollPos((CWnd *)this,0,0,1);
      CWnd::SetScrollPos((CWnd *)this,1,0,1);
      CWnd::EnableScrollBarCtrl((CWnd *)this,3,0);
    }
  }
  GetClientRect(*(HWND *)pCVar1,&local_1c);
  local_c = local_1c.right - local_1c.left;
  *(int *)(this + 0x4c) = local_c;
  *(LONG *)(this + 0x50) = local_1c.bottom - local_1c.top;
  if (*(int *)pCVar1 != 0) {
    UpdateBars(this);
    InvalidateRect(*(HWND *)pCVar1,(RECT *)0x0,1);
  }
  return;
}


