
/* ==== CDockContext::InitLoop @ 004265f6 ==== 
 * signature: void __thiscall InitLoop(CDockContext * this)
 * body: 004265f6-004266bf
 * note: Library Function - Single Match  public: void __thiscall CDockContext::InitLoop(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::InitLoop(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::InitLoop(CDockContext *this)

{
  int iVar1;
  BOOL BVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  HDC pHVar5;
  CDC *pCVar6;
  DWORD flags;
  tagMSG local_20;
  
  iVar1 = PeekMessageA(&local_20,(HWND)0x0,0xf,0xf,0);
  while( true ) {
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x70) = *(undefined4 *)(*(int *)(this + 0x68) + 0x68);
      *(uint *)(this + 0x78) = *(uint *)(*(int *)(this + 0x68) + 100) & 0xf000;
      SetRectEmpty((LPRECT)(this + 0xc));
      *(undefined4 *)(this + 0x20) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x24) = 0;
      *(undefined4 *)(this + 0x7c) = 0;
      *(undefined4 *)(this + 0x80) = 0;
      pHVar3 = GetDesktopWindow();
      pCVar4 = CWnd::FromHandle(pHVar3);
      BVar2 = LockWindowUpdate(*(HWND *)(pCVar4 + 0x1c));
      if (BVar2 == 0) {
        flags = 3;
      }
      else {
        flags = 0x403;
      }
      pHVar5 = GetDCEx(*(HWND *)(pCVar4 + 0x1c),(HRGN)0x0,flags);
      pCVar6 = CDC::FromHandle(pHVar5);
      *(CDC **)(this + 0x84) = pCVar6;
      return;
    }
    BVar2 = GetMessageA(&local_20,(HWND)0x0,0xf,0xf);
    if (BVar2 == 0) break;
    DispatchMessageA(&local_20);
    iVar1 = PeekMessageA(&local_20,(HWND)0x0,0xf,0xf,0);
  }
  return;
}


