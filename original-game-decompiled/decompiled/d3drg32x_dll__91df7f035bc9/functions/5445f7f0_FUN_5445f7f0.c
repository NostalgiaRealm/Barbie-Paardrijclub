
/* ==== FUN_5445f7f0 @ 5445f7f0 ==== 
 * signature: undefined __cdecl FUN_5445f7f0(int param_1, int param_2)
 * body: 5445f7f0-5445f817
 */

void __cdecl FUN_5445f7f0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


