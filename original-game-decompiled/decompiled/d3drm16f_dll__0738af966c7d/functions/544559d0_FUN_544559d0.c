
/* ==== FUN_544559d0 @ 544559d0 ==== 
 * signature: undefined __cdecl FUN_544559d0(int param_1, int param_2)
 * body: 544559d0-544559f7
 */

void __cdecl FUN_544559d0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_54455900(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


