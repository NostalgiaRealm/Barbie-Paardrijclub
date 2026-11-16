
/* ==== _AfxMsgFilterHook @ 0041d595 ==== 
 * signature: long __stdcall _AfxMsgFilterHook(int param_1, uint param_2, long param_3)
 * body: 0041d595-0041d5ee
 * note: Library Function - Single Match  long __stdcall _AfxMsgFilterHook(int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    long __stdcall _AfxMsgFilterHook(int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long _AfxMsgFilterHook(int param_1,uint param_2,long param_3)

{
  AFX_MODULE_STATE *pAVar1;
  CWinThread *pCVar2;
  long lVar3;
  CNoTrackObject *pCVar4;
  LRESULT LVar5;
  
  pAVar1 = AfxGetModuleState();
  if ((pAVar1[0x14] == (AFX_MODULE_STATE)0x0) &&
     (((-1 < param_1 || (param_1 == 0x8001)) &&
      (pCVar2 = AfxGetThread(), pCVar2 != (CWinThread *)0x0)))) {
    lVar3 = (**(code **)(*(int *)pCVar2 + 0x78))(param_1,param_3);
    return lVar3;
  }
  pCVar4 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  LVar5 = CallNextHookEx(*(HHOOK *)(pCVar4 + 0x30),param_1,param_2,param_3);
  return LVar5;
}


