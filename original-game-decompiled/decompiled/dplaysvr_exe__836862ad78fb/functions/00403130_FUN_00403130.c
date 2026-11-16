
/* ==== FUN_00403130 @ 00403130 ==== 
 * signature: undefined __cdecl FUN_00403130(int param_1, int param_2)
 * body: 00403130-00403157
 */

void __cdecl FUN_00403130(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00403060(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


