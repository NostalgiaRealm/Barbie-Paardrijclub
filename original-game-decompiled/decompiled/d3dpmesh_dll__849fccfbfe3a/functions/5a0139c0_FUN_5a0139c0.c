
/* ==== FUN_5a0139c0 @ 5a0139c0 ==== 
 * signature: undefined __cdecl FUN_5a0139c0(int param_1, int param_2)
 * body: 5a0139c0-5a0139e7
 */

void __cdecl FUN_5a0139c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


