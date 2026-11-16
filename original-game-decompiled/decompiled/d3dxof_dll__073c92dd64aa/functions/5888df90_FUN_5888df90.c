
/* ==== FUN_5888df90 @ 5888df90 ==== 
 * signature: undefined __cdecl FUN_5888df90(int param_1, int param_2)
 * body: 5888df90-5888dfb7
 */

void __cdecl FUN_5888df90(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5888dec0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


