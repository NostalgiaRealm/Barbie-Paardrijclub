
/* ==== entry @ 719527f6 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 719527f6-71952815
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
    DAT_71953058 = param_1;
  }
  return 1;
}


