
/* ==== FUN_2bf70b90 @ 2bf70b90 ==== 
 * signature: undefined __stdcall FUN_2bf70b90(int param_1)
 * body: 2bf70b90-2bf70bd4
 */

void FUN_2bf70b90(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x14) != param_1) {
    if (*(int *)(p_Var1 + 0x30) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_2bf70a7a,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var1 + 0x30) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_2bf6fcf2();
      }
    }
    *(int *)(p_Var1 + 0x14) = param_1;
  }
  return;
}


