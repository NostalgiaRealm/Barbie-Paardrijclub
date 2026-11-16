
/* ==== FUN_2bf6c0a0 @ 2bf6c0a0 ==== 
 * signature: undefined __cdecl FUN_2bf6c0a0(int param_1, int param_2)
 * body: 2bf6c0a0-2bf6c0c7
 */

void __cdecl FUN_2bf6c0a0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_2bf6bfd0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


