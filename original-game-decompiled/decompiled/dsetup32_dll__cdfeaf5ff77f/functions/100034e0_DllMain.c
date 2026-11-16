
/* ==== DllMain @ 100034e0 ==== 
 * signature: undefined4 __stdcall DllMain(HMODULE param_1, int param_2)
 * body: 100034e0-10003537
 */

undefined4 DllMain(HMODULE param_1,int param_2)

{
  int iVar1;
  
                    /* 0x34e0  1  DllMain */
  iVar1 = FUN_10003538();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_10003600();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}


