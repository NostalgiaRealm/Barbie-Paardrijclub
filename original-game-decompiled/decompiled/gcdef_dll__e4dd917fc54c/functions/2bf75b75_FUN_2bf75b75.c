
/* ==== FUN_2bf75b75 @ 2bf75b75 ==== 
 * signature: undefined __stdcall FUN_2bf75b75(int param_1)
 * body: 2bf75b75-2bf75c8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75b75(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  if (DAT_2bf7da38 == 0) {
    FUN_2bf75afe();
  }
  if (DAT_2bf7da58 == 0) {
    if (param_1 == -1) {
      DVar2 = GetCurrentThreadId();
      if (DVar2 == DAT_2bf7da5c) {
        _DAT_2bf7da1c = _DAT_2bf7da1c + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
        WaitForSingleObject(DAT_2bf7da18,0xffffffff);
        _DAT_2bf7da1c = _DAT_2bf7da1c + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
        DAT_2bf7da5c = GetCurrentThreadId();
      }
    }
    else {
      DVar2 = GetCurrentThreadId();
      if (DVar2 != DAT_2bf7da5c) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
        DAT_2bf7da60 = DAT_2bf7da60 + 1;
        if (DAT_2bf7da60 == 1) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
          WaitForSingleObject(DAT_2bf7da18,0xffffffff);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
      }
      piVar1 = (int *)(&DAT_2bf7da68 + param_1 * 4);
      if (*piVar1 == 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da20);
        if (*piVar1 == 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7d8b0 + param_1 * 0x18));
          *piVar1 = *piVar1 + 1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da20);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7d8b0 + param_1 * 0x18));
    }
  }
  return;
}


