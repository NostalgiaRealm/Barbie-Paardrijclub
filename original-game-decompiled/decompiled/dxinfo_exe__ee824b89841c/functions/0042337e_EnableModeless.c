
/* ==== CWinApp::EnableModeless @ 0042337e ==== 
 * signature: void __thiscall EnableModeless(CWinApp * this, int param_1)
 * body: 0042337e-004233c0
 * note: Library Function - Single Match  public: void __thiscall CWinApp::EnableModeless(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinApp::EnableModeless(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::EnableModeless(CWinApp *this,int param_1)

{
  CWinThread *pCVar1;
  int iVar2;
  int *piVar3;
  
  pCVar1 = AfxGetThread();
  piVar3 = (int *)0x0;
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    piVar3 = (int *)(**(code **)(*(int *)pCVar1 + 0x7c))();
  }
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0xb8))();
    if ((iVar2 != 0) && ((int *)piVar3[0x1a] != (int *)0x0)) {
      (**(code **)(*(int *)piVar3[0x1a] + 0x6c))(param_1);
    }
  }
  return;
}


