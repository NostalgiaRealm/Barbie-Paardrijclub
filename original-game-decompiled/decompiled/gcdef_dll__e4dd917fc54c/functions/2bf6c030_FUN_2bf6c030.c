
/* ==== FUN_2bf6c030 @ 2bf6c030 ==== 
 * signature: undefined __cdecl FUN_2bf6c030(int param_1, int param_2)
 * body: 2bf6c030-2bf6c057
 */

void __cdecl FUN_2bf6c030(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


