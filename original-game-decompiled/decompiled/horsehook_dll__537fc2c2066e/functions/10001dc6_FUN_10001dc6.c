
/* ==== FUN_10001dc6 @ 10001dc6 ==== 
 * signature: undefined __cdecl FUN_10001dc6(int param_1)
 * body: 10001dc6-10001e26
 */

void __cdecl FUN_10001dc6(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100050f0 + param_1;
  if ((&DAT_100050f0)[param_1] == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_10001dc6(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10001ec9(lpCriticalSection);
    }
    FUN_10001e27(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


