
/* ==== FUN_5222f990 @ 5222f990 ==== 
 * signature: undefined __cdecl FUN_5222f990(int param_1, int param_2)
 * body: 5222f990-5222f9b7
 */

void __cdecl FUN_5222f990(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5222f8c0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


