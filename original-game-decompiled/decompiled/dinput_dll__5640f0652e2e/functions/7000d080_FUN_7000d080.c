
/* ==== FUN_7000d080 @ 7000d080 ==== 
 * signature: HKEY __stdcall FUN_7000d080(int * param_1, uint * param_2, uint param_3)
 * body: 7000d080-7000d13e
 */

HKEY FUN_7000d080(int *param_1,uint *param_2,uint param_3)

{
  HKEY pHVar1;
  
  pHVar1 = (HKEY)FUN_70007a20(param_1,0x7000c5cc);
  if ((-1 < (int)pHVar1) && (pHVar1 = (HKEY)FUN_70008430(param_2,0x468), -1 < (int)pHVar1)) {
    if (((param_3 & 2) != 0) &&
       (pHVar1 = (HKEY)FUN_70008530((LPCWSTR)(param_2 + 0x1a),0x100), (int)pHVar1 < 0)) {
      return pHVar1;
    }
    if (((param_3 & 4) != 0) &&
       (pHVar1 = (HKEY)FUN_70008530((LPCWSTR)(param_2 + 0x9a),0x100), (int)pHVar1 < 0)) {
      return pHVar1;
    }
    pHVar1 = (HKEY)FUN_70008450(param_3,0x80000007);
    if (-1 < (int)pHVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      pHVar1 = (HKEY)(-(uint)((param_1[1] & 1U) == 0) & 0x8007000c);
      if (-1 < (int)pHVar1) {
        pHVar1 = FUN_7000e5e0((int)param_2,param_3);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    }
  }
  return pHVar1;
}


