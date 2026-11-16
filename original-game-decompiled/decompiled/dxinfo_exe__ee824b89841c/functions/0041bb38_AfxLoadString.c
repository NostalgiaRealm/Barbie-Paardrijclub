
/* ==== AfxLoadString @ 0041bb38 ==== 
 * signature: int __stdcall AfxLoadString(uint param_1, char * param_2, uint param_3)
 * body: 0041bb38-0041bb5e
 * note: Library Function - Single Match  int __stdcall AfxLoadString(unsigned int,char *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxLoadString(unsigned int,char *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxLoadString(uint param_1,char *param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  char *lpBuffer;
  
  lpBuffer = param_2;
  pAVar1 = AfxGetModuleState();
  iVar2 = LoadStringA(*(HINSTANCE *)(pAVar1 + 0xc),param_1,lpBuffer,param_3);
  if (iVar2 == 0) {
    *param_2 = '\0';
  }
  return iVar2;
}


