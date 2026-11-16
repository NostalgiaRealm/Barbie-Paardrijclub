
/* ==== FUN_54455a20 @ 54455a20 ==== 
 * signature: undefined __cdecl FUN_54455a20(int param_1, int param_2)
 * body: 54455a20-54455a47
 */

void __cdecl FUN_54455a20(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


