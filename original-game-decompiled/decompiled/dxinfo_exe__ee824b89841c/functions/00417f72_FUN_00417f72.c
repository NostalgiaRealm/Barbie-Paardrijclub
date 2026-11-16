
/* ==== FUN_00417f72 @ 00417f72 ==== 
 * signature: undefined __stdcall FUN_00417f72(int param_1)
 * body: 00417f72-00417fc0
 */

void FUN_00417f72(int param_1)

{
  CNoTrackObject *pCVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (*(int *)(pCVar1 + 0x14) != param_1) {
    if (*(int *)(pCVar1 + 0x2c) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_00417ddb,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(pCVar1 + 0x2c) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        AfxThrowResourceException();
      }
    }
    *(int *)(pCVar1 + 0x14) = param_1;
  }
  return;
}


