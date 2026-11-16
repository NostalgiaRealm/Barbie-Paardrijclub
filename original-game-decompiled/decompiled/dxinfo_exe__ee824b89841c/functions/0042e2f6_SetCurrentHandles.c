
/* ==== CWinApp::SetCurrentHandles @ 0042e2f6 ==== 
 * signature: void __thiscall SetCurrentHandles(CWinApp * this)
 * body: 0042e2f6-0042e414
 * note: Library Function - Single Match  public: void __thiscall CWinApp::SetCurrentHandles(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinApp::SetCurrentHandles(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::SetCurrentHandles(CWinApp *this)

{
  CWinApp *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  char *pcVar3;
  int iVar4;
  char local_310 [256];
  uchar local_210 [260];
  CHAR local_10c [260];
  uchar *local_8;
  
  pAVar2 = AfxGetModuleState();
  pCVar1 = this + 0x68;
  *(undefined4 *)(pAVar2 + 8) = *(undefined4 *)pCVar1;
  *(undefined4 *)(pAVar2 + 0xc) = *(undefined4 *)pCVar1;
  GetModuleFileNameA(*(HMODULE *)pCVar1,(LPSTR)local_210,0x104);
  local_8 = __mbsrchr(local_210,0x2e);
  *local_8 = '\0';
  pCVar1 = this + 0x88;
  FUN_0042e415(local_210,local_10c,0x104);
  if (*(int *)pCVar1 == 0) {
    pcVar3 = __strdup(local_10c);
    *(char **)pCVar1 = pcVar3;
  }
  if (*(int *)(this + 0x78) == 0) {
    iVar4 = AfxLoadString(0xe000,local_310,0x100);
    if (iVar4 == 0) {
      pcVar3 = *(char **)pCVar1;
    }
    else {
      pcVar3 = local_310;
    }
    pcVar3 = __strdup(pcVar3);
    *(char **)(this + 0x78) = pcVar3;
  }
  *(undefined4 *)(pAVar2 + 0x10) = *(undefined4 *)(this + 0x78);
  if (*(int *)(this + 0x8c) == 0) {
    lstrcpyA((LPSTR)local_8,".HLP");
    pcVar3 = __strdup((char *)local_210);
    *(char **)(this + 0x8c) = pcVar3;
    *local_8 = '\0';
  }
  if (*(int *)(this + 0x90) == 0) {
    lstrcatA(local_10c,".INI");
    pcVar3 = __strdup(local_10c);
    *(char **)(this + 0x90) = pcVar3;
  }
  return;
}


