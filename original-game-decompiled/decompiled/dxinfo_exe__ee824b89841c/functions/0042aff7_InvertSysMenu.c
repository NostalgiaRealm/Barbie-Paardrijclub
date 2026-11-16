
/* ==== CMiniFrameWnd::InvertSysMenu @ 0042aff7 ==== 
 * signature: void __thiscall InvertSysMenu(CMiniFrameWnd * this)
 * body: 0042aff7-0042b099
 * note: Library Function - Single Match  protected: void __thiscall CMiniFrameWnd::InvertSysMenu(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CMiniFrameWnd::InvertSysMenu(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMiniFrameWnd::InvertSysMenu(CMiniFrameWnd *this)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  HDC pHVar4;
  CDC *pCVar5;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  iVar1 = GetSystemMetrics(6);
  iVar2 = GetSystemMetrics(5);
  local_c = GetSystemMetrics(0x21);
  local_8 = GetSystemMetrics(0x20);
  local_1c.right = DAT_00440350 - iVar2;
  local_1c.bottom = DAT_00440354;
  local_1c.left = iVar2;
  local_1c.top = iVar1;
  uVar3 = CWnd::GetExStyle((CWnd *)this);
  if ((uVar3 & 0x40600) != 0) {
    OffsetRect(&local_1c,local_8 - iVar2,local_c - iVar1);
  }
  pHVar4 = GetWindowDC(*(HWND *)(this + 0x1c));
  pCVar5 = CDC::FromHandle(pHVar4);
  InvertRect(*(HDC *)(pCVar5 + 4),&local_1c);
  ReleaseDC(*(HWND *)(this + 0x1c),*(HDC *)(pCVar5 + 4));
  return;
}


