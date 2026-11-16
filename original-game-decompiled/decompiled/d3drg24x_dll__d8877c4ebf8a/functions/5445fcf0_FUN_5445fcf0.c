
/* ==== FUN_5445fcf0 @ 5445fcf0 ==== 
 * signature: undefined __cdecl FUN_5445fcf0(int param_1, int param_2)
 * body: 5445fcf0-5445fd17
 */

void __cdecl FUN_5445fcf0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445fc20(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


