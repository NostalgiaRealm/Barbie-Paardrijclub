
/* ==== entry @ 70024290 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 70024290-7002430f
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    DAT_70026070 = DAT_70026070 + -1;
    if (DAT_70026070 == 0) {
      FUN_70024410();
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      return 1;
    }
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    DisableThreadLibraryCalls(param_1);
    if (DAT_70026070 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      iVar1 = FUN_700243e0();
      if (iVar1 == 0) {
        return 0;
      }
      DAT_7002607c = param_1;
    }
    DAT_70026070 = DAT_70026070 + 1;
  }
  return 1;
}


