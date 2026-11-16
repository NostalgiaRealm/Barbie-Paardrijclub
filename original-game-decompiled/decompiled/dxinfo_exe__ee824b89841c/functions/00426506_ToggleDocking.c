
/* ==== CDockContext::ToggleDocking @ 00426506 ==== 
 * signature: void __thiscall ToggleDocking(CDockContext * this)
 * body: 00426506-004265f5
 * note: Library Function - Single Match  public: virtual void __thiscall CDockContext::ToggleDocking(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDockContext::ToggleDocking(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::ToggleDocking(CDockContext *this)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  CControlBar *pCVar4;
  undefined1 local_14 [12];
  LONG local_8;
  
  iVar1 = CControlBar::IsFloating(*(CControlBar **)(this + 0x68));
  if (iVar1 == 0) {
    local_8 = *(LONG *)(this + 0xac);
    local_14._8_4_ = *(undefined4 *)(this + 0xa8);
    if (((int)local_14._8_4_ < 0) || (local_8 < 0)) {
      local_8 = *(LONG *)(this + 0x98);
      local_14._8_4_ = *(undefined4 *)(this + 0x94);
      pHVar2 = GetParent(*(HWND *)(*(int *)(this + 0x68) + 0x1c));
      pCVar3 = CWnd::FromHandle(pHVar2);
      ClientToScreen(*(HWND *)(pCVar3 + 0x1c),(LPPOINT)(local_14 + 8));
    }
    CFrameWnd::FloatControlBar
              (*(CFrameWnd **)(this + 0x6c),*(undefined4 *)(this + 0x68),local_14._8_4_,local_8,
               *(undefined4 *)(this + 0xa4));
  }
  else if ((*(byte *)(*(int *)(this + 0x68) + 0x69) & 0xf0) != 0) {
    local_14._0_4_ = *(undefined4 *)(this + 0x94);
    local_14._4_4_ = *(undefined4 *)(this + 0x98);
    local_14._8_4_ = *(undefined4 *)(this + 0x9c);
    local_8 = *(LONG *)(this + 0xa0);
    pCVar4 = (CControlBar *)0x0;
    if (*(uint *)(this + 0x90) != 0) {
      pCVar4 = CFrameWnd::GetControlBar(*(CFrameWnd **)(this + 0x6c),*(uint *)(this + 0x90));
      ClientToScreen(*(HWND *)(pCVar4 + 0x1c),(LPPOINT)local_14);
      ClientToScreen(*(HWND *)(pCVar4 + 0x1c),(LPPOINT)(local_14 + 8));
    }
    CFrameWnd::ReDockControlBar
              (*(CFrameWnd **)(this + 0x6c),*(CControlBar **)(this + 0x68),(CDockBar *)pCVar4,
               (tagRECT *)local_14);
    (**(code **)(**(int **)(this + 0x6c) + 0xd0))(1);
  }
  return;
}


