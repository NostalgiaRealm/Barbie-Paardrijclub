
/* ==== FUN_5888df20 @ 5888df20 ==== 
 * signature: undefined __cdecl FUN_5888df20(int param_1, int param_2)
 * body: 5888df20-5888df47
 */

void __cdecl FUN_5888df20(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5888de40(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


