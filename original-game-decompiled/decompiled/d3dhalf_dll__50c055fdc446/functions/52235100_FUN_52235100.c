
/* ==== FUN_52235100 @ 52235100 ==== 
 * signature: undefined __cdecl FUN_52235100(int param_1, int param_2)
 * body: 52235100-52235127
 */

void __cdecl FUN_52235100(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_52235030(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


