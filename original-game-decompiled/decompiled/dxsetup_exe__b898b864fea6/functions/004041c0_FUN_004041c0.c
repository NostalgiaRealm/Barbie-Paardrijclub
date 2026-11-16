
/* ==== FUN_004041c0 @ 004041c0 ==== 
 * signature: undefined __cdecl FUN_004041c0(int param_1, int param_2)
 * body: 004041c0-004041e7
 */

void __cdecl FUN_004041c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_004040f0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


