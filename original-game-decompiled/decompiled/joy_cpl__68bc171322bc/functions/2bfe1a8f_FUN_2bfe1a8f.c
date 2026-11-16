
/* ==== FUN_2bfe1a8f @ 2bfe1a8f ==== 
 * signature: undefined __stdcall FUN_2bfe1a8f(int param_1)
 * body: 2bfe1a8f-2bfe1b1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe1a8f(int param_1)

{
  DWORD DVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_2bfe9fd8 == 0) {
    if (param_1 == -1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e18);
      _DAT_2bfe9f9c = _DAT_2bfe9f9c + -1;
      if (_DAT_2bfe9f9c == 0) {
        DAT_2bfe9fdc = 0;
        SetEvent(DAT_2bfe9f98);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfe9e18;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_2bfe9e30 + param_1 * 0x18));
      DVar1 = GetCurrentThreadId();
      if (DVar1 == DAT_2bfe9fdc) {
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
      DAT_2bfe9fe0 = DAT_2bfe9fe0 + -1;
      if (DAT_2bfe9fe0 == 0) {
        SetEvent(DAT_2bfe9f98);
      }
      lpCriticalSection = (LPCRITICAL_SECTION)&DAT_2bfe9e00;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}


