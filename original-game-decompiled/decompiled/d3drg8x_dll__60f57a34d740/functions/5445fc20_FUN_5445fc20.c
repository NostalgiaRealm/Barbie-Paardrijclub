
/* ==== FUN_5445fc20 @ 5445fc20 ==== 
 * signature: undefined __cdecl FUN_5445fc20(int param_1, int param_2)
 * body: 5445fc20-5445fc47
 */

void __cdecl FUN_5445fc20(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


