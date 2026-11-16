
/* ==== AfxWinTerm @ 0042f166 ==== 
 * signature: void __stdcall AfxWinTerm(void)
 * body: 0042f166-0042f21d
 * note: Library Function - Single Match  void __stdcall AfxWinTerm(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxWinTerm(void)
   
   Library: Visual Studio 1998 Release */

void AfxWinTerm(void)

{
  code *pcVar1;
  int *piVar2;
  AFX_MODULE_STATE *pAVar3;
  uchar *puVar4;
  AFX_MODULE_STATE *pAVar5;
  AFX_MODULE_STATE *pAVar6;
  _AFX_THREAD_STATE *p_Var7;
  int iVar8;
  
  pAVar3 = AfxGetModuleState();
  AfxLockGlobals(1);
  pAVar6 = pAVar3 + 0x34;
  while (*pAVar6 != (AFX_MODULE_STATE)0x0) {
    puVar4 = __mbschr((uchar *)pAVar6,10);
    *puVar4 = '\0';
    pAVar5 = AfxGetModuleState();
    UnregisterClassA((LPCSTR)pAVar6,*(HINSTANCE *)(pAVar5 + 8));
    pAVar6 = (AFX_MODULE_STATE *)(puVar4 + 1);
  }
  pAVar3[0x34] = (AFX_MODULE_STATE)0x0;
  AfxUnlockGlobals(1);
  pAVar6 = AfxGetModuleState();
  if ((*(int *)(pAVar6 + 4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(pAVar6 + 4) + 0x54), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,0);
  }
  p_Var7 = AfxGetThreadState();
  piVar2 = *(int **)(p_Var7 + 0xcc);
  if (piVar2 != (int *)0x0) {
    iVar8 = FUN_004096e3(piVar2);
    if (iVar8 != 0) {
      *(undefined4 *)(p_Var7 + 0xcc) = 0;
    }
  }
  pAVar6 = AfxGetModuleState();
  if (pAVar6[0x14] == (AFX_MODULE_STATE)0x0) {
    if (*(HHOOK *)(p_Var7 + 0x30) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var7 + 0x30));
      *(undefined4 *)(p_Var7 + 0x30) = 0;
    }
    if (*(HHOOK *)(p_Var7 + 0x2c) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(p_Var7 + 0x2c));
      *(undefined4 *)(p_Var7 + 0x2c) = 0;
    }
  }
  return;
}


