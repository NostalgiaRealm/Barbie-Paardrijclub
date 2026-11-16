
/* ==== FUN_7005e800 @ 7005e800 ==== 
 * signature: undefined __cdecl FUN_7005e800(LPVOID param_1)
 * body: 7005e800-7005e823
 */

void __cdecl FUN_7005e800(LPVOID param_1)

{
  if ((*(uint *)((int)param_1 + 0xc) & 0x20) != 0) {
    FUN_7005e640(param_1,*(LPVOID *)((int)param_1 + 4));
    return;
  }
  FUN_7005e590(param_1);
  return;
}


