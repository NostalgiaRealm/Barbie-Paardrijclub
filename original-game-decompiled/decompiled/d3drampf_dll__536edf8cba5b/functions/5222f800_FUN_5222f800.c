
/* ==== FUN_5222f800 @ 5222f800 ==== 
 * signature: undefined __cdecl FUN_5222f800(int param_1, int param_2)
 * body: 5222f800-5222f827
 */

void __cdecl FUN_5222f800(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5222f730(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


