
/* ==== FUN_5445fa50 @ 5445fa50 ==== 
 * signature: undefined __cdecl FUN_5445fa50(int param_1, int param_2)
 * body: 5445fa50-5445fa77
 */

void __cdecl FUN_5445fa50(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445f980(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


