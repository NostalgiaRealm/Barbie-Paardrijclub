
/* ==== CFrameWnd::OnDestroy @ 00428d12 ==== 
 * signature: void __thiscall OnDestroy(CFrameWnd * this)
 * body: 00428d12-00428d60
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::OnDestroy(CFrameWnd *this)

{
  HMENU pHVar1;
  HMENU pHVar2;
  AFX_MODULE_STATE *pAVar3;
  
  DestroyDockBars(this);
  pHVar1 = *(HMENU *)(this + 0x44);
  if (pHVar1 != (HMENU)0x0) {
    pHVar2 = GetMenu(*(HWND *)(this + 0x1c));
    if (pHVar2 != pHVar1) {
      SetMenu(*(HWND *)(this + 0x1c),*(HMENU *)(this + 0x44));
    }
  }
  pAVar3 = AfxGetModuleState();
  if (*(CFrameWnd **)(*(int *)(pAVar3 + 4) + 0x1c) == this) {
    WinHelpA(*(HWND *)(this + 0x1c),(LPCSTR)0x0,2,0);
  }
  CWnd::Default((CWnd *)this);
  return;
}


