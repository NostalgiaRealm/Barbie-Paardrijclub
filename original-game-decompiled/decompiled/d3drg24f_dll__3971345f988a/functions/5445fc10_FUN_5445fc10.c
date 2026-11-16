
/* ==== FUN_5445fc10 @ 5445fc10 ==== 
 * signature: undefined __cdecl FUN_5445fc10(int param_1, int param_2)
 * body: 5445fc10-5445fc37
 */

void __cdecl FUN_5445fc10(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445fb40(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


