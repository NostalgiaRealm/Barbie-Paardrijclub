
/* ==== FUN_5445f860 @ 5445f860 ==== 
 * signature: undefined __cdecl FUN_5445f860(int param_1, int param_2)
 * body: 5445f860-5445f887
 */

void __cdecl FUN_5445f860(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445f790(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


