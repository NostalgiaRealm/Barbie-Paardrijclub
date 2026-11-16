
/* ==== FUN_2bf75c8e @ 2bf75c8e ==== 
 * signature: undefined __stdcall FUN_2bf75c8e(int param_1)
 * body: 2bf75c8e-2bf75d1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75c8e(int param_1)

{
  DWORD DVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_2bf7da58 == 0) {
    if (param_1 == -1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d898);
      _DAT_2bf7da1c = _DAT_2bf7da1c + -1;
      if (_DAT_2bf7da1c == 0) {
        DAT_2bf7da5c = 0;
        SetEvent(DAT_2bf7da18);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bf7d898;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bf7d8b0 + param_1 * 0x18));
      DVar1 = GetCurrentThreadId();
      if (DVar1 == DAT_2bf7da5c) {
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
      DAT_2bf7da60 = DAT_2bf7da60 + -1;
      if (DAT_2bf7da60 == 0) {
        SetEvent(DAT_2bf7da18);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bf7d880;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}


