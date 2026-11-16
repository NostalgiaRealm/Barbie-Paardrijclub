
/* ==== FUN_2bfe1976 @ 2bfe1976 ==== 
 * signature: undefined __stdcall FUN_2bfe1976(int param_1)
 * body: 2bfe1976-2bfe1a8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe1976(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  if (DAT_2bfe9fb8 == 0) {
    FUN_2bfe18ff();
  }
  if (DAT_2bfe9fd8 == 0) {
    if (param_1 == -1) {
      DVar2 = GetCurrentThreadId();
      if (DVar2 == DAT_2bfe9fdc) {
        _DAT_2bfe9f9c = _DAT_2bfe9f9c + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
        WaitForSingleObject(DAT_2bfe9f98,0xffffffff);
        _DAT_2bfe9f9c = _DAT_2bfe9f9c + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
        DAT_2bfe9fdc = GetCurrentThreadId();
      }
    }
    else {
      DVar2 = GetCurrentThreadId();
      if (DVar2 != DAT_2bfe9fdc) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
        DAT_2bfe9fe0 = DAT_2bfe9fe0 + 1;
        if (DAT_2bfe9fe0 == 1) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
          WaitForSingleObject(DAT_2bfe9f98,0xffffffff);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
      }
      piVar1 = (int *)(&DAT_2bfe9fe8 + param_1 * 4);
      if (*piVar1 == 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fa0);
        if (*piVar1 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe9e30 + param_1 * 0x18));
          *piVar1 = *piVar1 + 1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fa0);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe9e30 + param_1 * 0x18));
    }
  }
  return;
}


