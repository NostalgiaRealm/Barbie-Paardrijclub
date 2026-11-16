
/* ==== FUN_5222f920 @ 5222f920 ==== 
 * signature: undefined __cdecl FUN_5222f920(int param_1, int param_2)
 * body: 5222f920-5222f947
 */

void __cdecl FUN_5222f920(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


