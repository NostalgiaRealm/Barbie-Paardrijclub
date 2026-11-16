
/* ==== FUN_2bf6d8a0 @ 2bf6d8a0 ==== 
 * signature: int __cdecl FUN_2bf6d8a0(int param_1)
 * body: 2bf6d8a0-2bf6d8e3
 */

int __cdecl FUN_2bf6d8a0(int param_1)

{
  if (DAT_2bf7b628 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_2bf6bfd0(0x15);
  }
  return param_1;
}


