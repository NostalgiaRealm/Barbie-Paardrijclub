
/* ==== FUN_52235090 @ 52235090 ==== 
 * signature: undefined __cdecl FUN_52235090(int param_1, int param_2)
 * body: 52235090-522350b7
 */

void __cdecl FUN_52235090(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


