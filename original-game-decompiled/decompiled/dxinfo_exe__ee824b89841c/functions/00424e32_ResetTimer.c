
/* ==== CControlBar::ResetTimer @ 00424e32 ==== 
 * signature: void __thiscall ResetTimer(CControlBar * this, uint param_1, uint param_2)
 * body: 00424e32-00424e65
 * note: Library Function - Single Match  public: void __thiscall CControlBar::ResetTimer(unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::ResetTimer(unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::ResetTimer(CControlBar *this,uint param_1,uint param_2)

{
  CControlBar *pCVar1;
  
  pCVar1 = this + 0x1c;
  KillTimer(*(HWND *)pCVar1,0xe000);
  KillTimer(*(HWND *)pCVar1,0xe001);
  SetTimer(*(HWND *)pCVar1,param_1,param_2,(TIMERPROC)0x0);
  return;
}


