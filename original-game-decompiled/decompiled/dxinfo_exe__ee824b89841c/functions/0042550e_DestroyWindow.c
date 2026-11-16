
/* ==== CControlBar::DestroyWindow @ 0042550e ==== 
 * signature: int __thiscall DestroyWindow(CControlBar * this)
 * body: 0042550e-00425538
 * note: Library Function - Single Match  public: virtual int __thiscall CControlBar::DestroyWindow(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CControlBar::DestroyWindow(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CControlBar::DestroyWindow(CControlBar *this)

{
  int iVar1;
  CFrameWnd *pCVar2;
  
  if ((*(int *)(this + 0x1c) != 0) && (iVar1 = IsFloating(this), iVar1 != 0)) {
    pCVar2 = GetDockingFrame(this);
    iVar1 = (**(code **)(*(int *)pCVar2 + 0x60))();
    return iVar1;
  }
  iVar1 = CWnd::DestroyWindow((CWnd *)this);
  return iVar1;
}


