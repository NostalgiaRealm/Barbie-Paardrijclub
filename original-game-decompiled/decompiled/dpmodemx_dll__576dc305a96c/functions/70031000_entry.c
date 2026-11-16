
/* ==== entry @ 70031000 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 70031000-7003104e
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_70036000 = DAT_70036000 + -1;
    return 1;
  }
  if (param_2 != 1) {
    return 1;
  }
  DisableThreadLibraryCalls(param_1);
  if (DAT_70036000 == 0) {
    DAT_70036004 = param_1;
  }
  DAT_70036000 = DAT_70036000 + 1;
  return 1;
}


