
/* ==== FUN_2bfaba4a @ 2bfaba4a ==== 
 * signature: undefined __stdcall FUN_2bfaba4a(int param_1)
 * body: 2bfaba4a-2bfabad6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaba4a(int param_1)

{
  DWORD DVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_2bfb1d98 == 0) {
    if (param_1 == -1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bd8);
      _DAT_2bfb1d5c = _DAT_2bfb1d5c + -1;
      if (_DAT_2bfb1d5c == 0) {
        DAT_2bfb1d9c = 0;
        SetEvent(DAT_2bfb1d58);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfb1bd8;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfb1bf0 + param_1 * 0x18));
      DVar1 = GetCurrentThreadId();
      if (DVar1 == DAT_2bfb1d9c) {
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
      DAT_2bfb1da0 = DAT_2bfb1da0 + -1;
      if (DAT_2bfb1da0 == 0) {
        SetEvent(DAT_2bfb1d58);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfb1bc0;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}


