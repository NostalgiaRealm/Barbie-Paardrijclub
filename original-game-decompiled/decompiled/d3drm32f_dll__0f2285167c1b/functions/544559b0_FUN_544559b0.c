
/* ==== FUN_544559b0 @ 544559b0 ==== 
 * signature: undefined __cdecl FUN_544559b0(int param_1, int param_2)
 * body: 544559b0-544559d7
 */

void __cdecl FUN_544559b0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_544558e0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


