
/* ==== CControlBar::OnDestroy @ 004254d5 ==== 
 * signature: void __thiscall OnDestroy(CControlBar * this)
 * body: 004254d5-0042550d
 * note: Library Function - Single Match  public: void __thiscall CControlBar::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::OnDestroy(CControlBar *this)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = AfxGetThreadState();
  if (*(CControlBar **)(p_Var1 + 0x104) == this) {
    (**(code **)(*(int *)this + 0xe4))(0xffffffff);
  }
  if (*(CFrameWnd **)(this + 0x6c) != (CFrameWnd *)0x0) {
    CFrameWnd::RemoveControlBar(*(CFrameWnd **)(this + 0x6c),this);
    *(undefined4 *)(this + 0x6c) = 0;
  }
  CWnd::Default((CWnd *)this);
  return;
}


