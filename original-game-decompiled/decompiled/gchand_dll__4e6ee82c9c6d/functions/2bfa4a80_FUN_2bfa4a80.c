
/* ==== FUN_2bfa4a80 @ 2bfa4a80 ==== 
 * signature: undefined __cdecl FUN_2bfa4a80(int param_1, int param_2)
 * body: 2bfa4a80-2bfa4aa7
 */

void __cdecl FUN_2bfa4a80(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


