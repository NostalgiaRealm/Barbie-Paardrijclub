
/* ==== AfxWinInit @ 0042e290 ==== 
 * signature: int __stdcall AfxWinInit(HINSTANCE__ * param_1, HINSTANCE__ * param_2, char * param_3, int param_4)
 * body: 0042e290-0042e2f5
 * note: Library Function - Single Match  int __stdcall AfxWinInit(struct HINSTANCE__ *,struct HINSTANCE__ *,char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxWinInit(struct HINSTANCE__ *,struct HINSTANCE__ *,char *,int)
   
   Library: Visual Studio 1998 Release */

int AfxWinInit(HINSTANCE__ *param_1,HINSTANCE__ *param_2,char *param_3,int param_4)

{
  CWinApp *this;
  UINT UVar1;
  AFX_MODULE_STATE *pAVar2;
  
  UVar1 = SetErrorMode(0);
  SetErrorMode(UVar1 | 0x8001);
  pAVar2 = AfxGetModuleState();
  *(HINSTANCE__ **)(pAVar2 + 8) = param_1;
  *(HINSTANCE__ **)(pAVar2 + 0xc) = param_1;
  pAVar2 = AfxGetModuleState();
  this = *(CWinApp **)(pAVar2 + 4);
  if (this != (CWinApp *)0x0) {
    *(HINSTANCE__ **)(this + 0x68) = param_1;
    *(HINSTANCE__ **)(this + 0x6c) = param_2;
    *(char **)(this + 0x70) = param_3;
    *(int *)(this + 0x74) = param_4;
    CWinApp::SetCurrentHandles(this);
  }
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    AfxInitThread();
  }
  return 1;
}


