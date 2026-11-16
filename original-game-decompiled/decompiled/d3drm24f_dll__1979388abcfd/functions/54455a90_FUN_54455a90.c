
/* ==== FUN_54455a90 @ 54455a90 ==== 
 * signature: undefined __cdecl FUN_54455a90(int param_1, int param_2)
 * body: 54455a90-54455ab7
 */

void __cdecl FUN_54455a90(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_544559c0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


