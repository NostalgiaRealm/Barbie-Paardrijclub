
/* ==== entry @ 011043d0 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 011043d0-011043e9
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}


