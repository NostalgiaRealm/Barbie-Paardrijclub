
/* ==== FUN_5445fb80 @ 5445fb80 ==== 
 * signature: undefined __cdecl FUN_5445fb80(int param_1, int param_2)
 * body: 5445fb80-5445fba7
 */

void __cdecl FUN_5445fb80(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445fab0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


