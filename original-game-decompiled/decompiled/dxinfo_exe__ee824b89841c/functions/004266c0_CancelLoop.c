
/* ==== CDockContext::CancelLoop @ 004266c0 ==== 
 * signature: void __thiscall CancelLoop(CDockContext * this)
 * body: 004266c0-00426706
 * note: Library Function - Single Match  public: void __thiscall CDockContext::CancelLoop(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::CancelLoop(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::CancelLoop(CDockContext *this)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  DrawFocusRect(this,1);
  ReleaseCapture();
  pHVar2 = GetDesktopWindow();
  pCVar3 = CWnd::FromHandle(pHVar2);
  LockWindowUpdate((HWND)0x0);
  iVar1 = *(int *)(this + 0x84);
  if (iVar1 != 0) {
    ReleaseDC(*(HWND *)(pCVar3 + 0x1c),*(HDC *)(iVar1 + 4));
    *(int *)(this + 0x84) = 0;
  }
  return;
}


