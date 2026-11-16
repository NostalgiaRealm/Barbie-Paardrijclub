
/* ==== CWinApp::WinHelpA @ 0041cf6d ==== 
 * signature: void __thiscall WinHelpA(CWinApp * this, ulong param_1, uint param_2)
 * body: 0041cf6d-0041cfb8
 * note: Library Function - Single Match  public: virtual void __thiscall CWinApp::WinHelpA(unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWinApp::WinHelpA(unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::WinHelpA(CWinApp *this,ulong param_1,uint param_2)

{
  CWinThread *pCVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  pCVar1 = AfxGetThread();
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    piVar2 = (int *)(**(code **)(*(int *)pCVar1 + 0x7c))();
  }
  *(undefined4 *)(this + 0x84) = 0;
  PostMessageA((HWND)piVar2[7],0x36a,0,0);
  (**(code **)(*piVar2 + 0x74))(param_1,param_2);
  return;
}


