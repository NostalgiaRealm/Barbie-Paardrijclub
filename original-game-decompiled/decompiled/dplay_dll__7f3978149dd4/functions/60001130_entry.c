
/* ==== entry @ 60001130 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 60001130-60001159
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  DAT_6000a380 = param_1;
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  }
  return 1;
}


