
/* ==== FUN_700335c0 @ 700335c0 ==== 
 * signature: undefined4 __cdecl FUN_700335c0(HLINEAPP * param_1)
 * body: 700335c0-70033616
 */

undefined4 __cdecl FUN_700335c0(HLINEAPP *param_1)

{
  HGLOBAL pvVar1;
  
  if (param_1 == (HLINEAPP *)0x0) {
    return 0;
  }
  if (*param_1 != 0) {
    FUN_700337b0((int)param_1);
    FUN_70033860((int)param_1);
    FUN_700336f0((int)param_1);
    lineShutdown(*param_1);
  }
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return 0;
}


