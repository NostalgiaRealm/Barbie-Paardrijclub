
/* ==== FUN_5222fba0 @ 5222fba0 ==== 
 * signature: undefined __cdecl FUN_5222fba0(int param_1, int param_2)
 * body: 5222fba0-5222fbc7
 */

void __cdecl FUN_5222fba0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5222fad0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


