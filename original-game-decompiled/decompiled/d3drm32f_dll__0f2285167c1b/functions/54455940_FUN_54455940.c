
/* ==== FUN_54455940 @ 54455940 ==== 
 * signature: undefined __cdecl FUN_54455940(int param_1, int param_2)
 * body: 54455940-54455967
 */

void __cdecl FUN_54455940(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


