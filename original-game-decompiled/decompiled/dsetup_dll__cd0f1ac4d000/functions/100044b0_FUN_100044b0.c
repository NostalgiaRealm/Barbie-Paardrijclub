
/* ==== FUN_100044b0 @ 100044b0 ==== 
 * signature: undefined __cdecl FUN_100044b0(int param_1, int param_2)
 * body: 100044b0-100044d7
 */

void __cdecl FUN_100044b0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_100043e0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


