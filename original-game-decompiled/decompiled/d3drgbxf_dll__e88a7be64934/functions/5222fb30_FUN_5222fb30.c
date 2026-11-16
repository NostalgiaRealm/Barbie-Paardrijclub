
/* ==== FUN_5222fb30 @ 5222fb30 ==== 
 * signature: undefined __cdecl FUN_5222fb30(int param_1, int param_2)
 * body: 5222fb30-5222fb57
 */

void __cdecl FUN_5222fb30(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


