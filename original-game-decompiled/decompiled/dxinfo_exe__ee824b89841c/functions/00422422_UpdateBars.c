
/* ==== CScrollView::UpdateBars @ 00422422 ==== 
 * signature: void __thiscall UpdateBars(CScrollView * this)
 * body: 00422422-004225a3
 * note: Library Function - Single Match  protected: void __thiscall CScrollView::UpdateBars(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CScrollView::UpdateBars(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CScrollView::UpdateBars(CScrollView *this)

{
  tagPOINT tVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  LRESULT LVar4;
  int iVar5;
  int iVar6;
  tagRECT local_68;
  tagSCROLLINFO local_58;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  LONG local_2c;
  LONG local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  UINT local_c;
  UINT local_8;
  
  if (*(int *)(this + 0x68) != 0) {
    return;
  }
  iVar6 = 1;
  *(undefined4 *)(this + 0x68) = 1;
  pHVar2 = GetParent(*(HWND *)(this + 0x1c));
  pCVar3 = CWnd::FromHandle(pHVar2);
  if ((pCVar3 != (CWnd *)0x0) &&
     (LVar4 = SendMessageA(*(HWND *)(pCVar3 + 0x1c),0x368,0,(LPARAM)&local_3c), LVar4 != 0)) {
    iVar6 = 0;
  }
  if (iVar6 == 0) {
    GetScrollBarSizes(this,(CSize *)&local_1c);
    local_c = local_34 - local_3c;
    local_8 = local_30 - local_38;
  }
  else {
    iVar5 = FUN_004222dc(this,(int *)&local_c,(CSize *)&local_1c);
    if (iVar5 == 0) {
      GetClientRect(*(HWND *)(this + 0x1c),&local_68);
      if ((0 < local_68.right) && (0 < local_68.bottom)) {
        CWnd::EnableScrollBarCtrl((CWnd *)this,3,0);
      }
      goto LAB_00422596;
    }
  }
  GetScrollBarState(this,local_c,local_8,&local_14,&local_24,&local_2c,iVar6);
  if (local_14 != 0) {
    local_8 = local_8 - local_18;
  }
  if (local_10 != 0) {
    local_c = local_c - local_1c;
  }
  tVar1.y = local_28;
  tVar1.x = local_2c;
  ScrollToDevicePosition(this,tVar1);
  local_58.nMin = 0;
  local_58.fMask = 3;
  CWnd::EnableScrollBarCtrl((CWnd *)this,0,local_14);
  if (local_14 != 0) {
    local_58.nPage = local_c;
    local_58.nMax = *(int *)(this + 0x4c) + -1;
    iVar6 = CWnd::SetScrollInfo((CWnd *)this,0,&local_58,1);
    if (iVar6 == 0) {
      CWnd::SetScrollRange((CWnd *)this,0,0,local_24,1);
    }
  }
  CWnd::EnableScrollBarCtrl((CWnd *)this,1,local_10);
  if (local_10 != 0) {
    local_58.nPage = local_8;
    local_58.nMax = *(int *)(this + 0x50) + -1;
    iVar6 = CWnd::SetScrollInfo((CWnd *)this,1,&local_58,1);
    if (iVar6 == 0) {
      CWnd::SetScrollRange((CWnd *)this,1,0,local_20,1);
    }
  }
LAB_00422596:
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


