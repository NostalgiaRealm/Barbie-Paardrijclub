
/* ==== FUN_2bfab931 @ 2bfab931 ==== 
 * signature: undefined __stdcall FUN_2bfab931(int param_1)
 * body: 2bfab931-2bfaba49
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfab931(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  if (DAT_2bfb1d78 == 0) {
    FUN_2bfab8ba();
  }
  if (DAT_2bfb1d98 == 0) {
    if (param_1 == -1) {
      DVar2 = GetCurrentThreadId();
      if (DVar2 == DAT_2bfb1d9c) {
        _DAT_2bfb1d5c = _DAT_2bfb1d5c + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
        WaitForSingleObject(DAT_2bfb1d58,0xffffffff);
        _DAT_2bfb1d5c = _DAT_2bfb1d5c + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
        DAT_2bfb1d9c = GetCurrentThreadId();
      }
    }
    else {
      DVar2 = GetCurrentThreadId();
      if (DVar2 != DAT_2bfb1d9c) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
        DAT_2bfb1da0 = DAT_2bfb1da0 + 1;
        if (DAT_2bfb1da0 == 1) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
          WaitForSingleObject(DAT_2bfb1d58,0xffffffff);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
      }
      piVar1 = (int *)(&DAT_2bfb1da8 + param_1 * 4);
      if (*piVar1 == 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d60);
        if (*piVar1 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1bf0 + param_1 * 0x18));
          *piVar1 = *piVar1 + 1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d60);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1bf0 + param_1 * 0x18));
    }
  }
  return;
}


