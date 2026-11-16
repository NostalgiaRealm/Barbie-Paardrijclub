
/* ==== FUN_2bfd9810 @ 2bfd9810 ==== 
 * signature: undefined __cdecl FUN_2bfd9810(int param_1, int param_2)
 * body: 2bfd9810-2bfd9837
 */

void __cdecl FUN_2bfd9810(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_2bfd9740(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


