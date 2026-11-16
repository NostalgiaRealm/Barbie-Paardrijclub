
/* ==== FUN_1000cdc0 @ 1000cdc0 ==== 
 * signature: undefined4 __stdcall FUN_1000cdc0(HMODULE param_1, int param_2)
 * body: 1000cdc0-1000cde2
 */

undefined4 FUN_1000cdc0(HMODULE param_1,int param_2)

{
  if ((param_2 == 1) && (DAT_100160b8 == 0)) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}


