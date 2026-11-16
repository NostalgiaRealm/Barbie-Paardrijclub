
/* ==== FUN_5667c3e0 @ 5667c3e0 ==== 
 * signature: undefined __cdecl FUN_5667c3e0(int param_1, int param_2)
 * body: 5667c3e0-5667c407
 */

void __cdecl FUN_5667c3e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5667c310(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


