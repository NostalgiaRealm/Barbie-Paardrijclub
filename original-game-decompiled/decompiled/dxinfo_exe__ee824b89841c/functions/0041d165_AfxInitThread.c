
/* ==== AfxInitThread @ 0041d165 ==== 
 * signature: void __stdcall AfxInitThread(void)
 * body: 0041d165-0041d1c1
 * note: Library Function - Single Match  void __stdcall AfxInitThread(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxInitThread(void)
   
   Library: Visual Studio 1998 Release */

void AfxInitThread(void)

{
  code *pcVar1;
  AFX_MODULE_STATE *pAVar2;
  _AFX_THREAD_STATE *p_Var3;
  DWORD dwThreadId;
  HHOOK pHVar4;
  CNoTrackObject *pCVar5;
  
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    p_Var3 = AfxGetThreadState();
    dwThreadId = GetCurrentThreadId();
    pHVar4 = SetWindowsHookExA(-1,_AfxMsgFilterHook,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)(p_Var3 + 0x30) = pHVar4;
    pCVar5 = CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_004400a0,CreateObject);
    pcVar1 = *(code **)(pCVar5 + 0x14);
    if (pcVar1 != (code *)0x0) {
      pAVar2 = AfxGetModuleState();
      (*pcVar1)(*(undefined4 *)(pAVar2 + 8));
    }
    CThreadLocalObject::GetData((CThreadLocalObject *)&DAT_004400a4,CreateObject);
  }
  return;
}


