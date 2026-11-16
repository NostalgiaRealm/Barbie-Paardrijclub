
/* ==== CControlBar::SetBarStyle @ 0042ee23 ==== 
 * signature: void __thiscall SetBarStyle(CControlBar * this, ulong param_1)
 * body: 0042ee23-0042ee50
 * note: Library Function - Single Match  public: void __thiscall CControlBar::SetBarStyle(unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::SetBarStyle(unsigned long)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::SetBarStyle(CControlBar *this,ulong param_1)

{
  ulong uVar1;
  
  CWnd::EnableToolTips((CWnd *)this,param_1 & 0x10);
  uVar1 = *(ulong *)(this + 100);
  if (param_1 != uVar1) {
    *(ulong *)(this + 100) = param_1;
    (**(code **)(*(int *)this + 0xdc))(uVar1,param_1);
  }
  return;
}


