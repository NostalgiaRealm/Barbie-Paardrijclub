
/* ==== AfxOleSetUserCtrl @ 0042a1bb ==== 
 * signature: void __stdcall AfxOleSetUserCtrl(int param_1)
 * body: 0042a1bb-0042a1c9
 * note: Library Function - Single Match  void __stdcall AfxOleSetUserCtrl(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxOleSetUserCtrl(int)
   
   Library: Visual Studio 1998 Release */

void AfxOleSetUserCtrl(int param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  *(int *)(pAVar1 + 0x30) = param_1;
  return;
}


