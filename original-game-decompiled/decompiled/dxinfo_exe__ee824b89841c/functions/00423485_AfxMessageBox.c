
/* ==== AfxMessageBox @ 00423485 ==== 
 * signature: int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
 * body: 00423485-004234a3
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(char *param_1,uint param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  pAVar1 = AfxGetModuleState();
  iVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x94))(param_1,param_2,param_3);
  return iVar2;
}


