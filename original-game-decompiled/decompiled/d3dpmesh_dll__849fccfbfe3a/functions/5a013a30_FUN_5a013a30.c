
/* ==== FUN_5a013a30 @ 5a013a30 ==== 
 * signature: undefined __cdecl FUN_5a013a30(int param_1, int param_2)
 * body: 5a013a30-5a013a57
 */

void __cdecl FUN_5a013a30(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5a013960(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


