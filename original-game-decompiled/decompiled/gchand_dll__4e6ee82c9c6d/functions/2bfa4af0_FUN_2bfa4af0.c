
/* ==== FUN_2bfa4af0 @ 2bfa4af0 ==== 
 * signature: undefined __cdecl FUN_2bfa4af0(int param_1, int param_2)
 * body: 2bfa4af0-2bfa4b17
 */

void __cdecl FUN_2bfa4af0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_2bfa4a20(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


