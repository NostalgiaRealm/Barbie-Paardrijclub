
/* ==== AfxHelpEnabled @ 00417308 ==== 
 * signature: int __stdcall AfxHelpEnabled(void)
 * body: 00417308-00417374
 * note: Library Function - Single Match  int __stdcall AfxHelpEnabled(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxHelpEnabled(void)
   
   Library: Visual Studio 1998 Release */

int AfxHelpEnabled(void)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  CWinThread *pCVar3;
  int *piVar4;
  undefined1 local_8 [8];
  
  pAVar1 = AfxGetModuleState();
  if (*(int *)(pAVar1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    pCVar3 = AfxGetThread();
    piVar4 = (int *)0x0;
    if (pCVar3 != (CWinThread *)0x0) {
      pCVar3 = AfxGetThread();
      piVar4 = (int *)(**(code **)(*(int *)pCVar3 + 0x7c))();
    }
    if ((piVar4 != (int *)0x0) &&
       (iVar2 = (**(code **)(*piVar4 + 0x14))(0xe146,0,0,local_8), iVar2 != 0)) {
      return 1;
    }
    pAVar1 = AfxGetModuleState();
    iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x14))(0xe146,0,0,local_8);
  }
  return iVar2;
}


