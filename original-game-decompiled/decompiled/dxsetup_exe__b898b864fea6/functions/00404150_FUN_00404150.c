
/* ==== FUN_00404150 @ 00404150 ==== 
 * signature: undefined __cdecl FUN_00404150(int param_1, int param_2)
 * body: 00404150-00404177
 */

void __cdecl FUN_00404150(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


