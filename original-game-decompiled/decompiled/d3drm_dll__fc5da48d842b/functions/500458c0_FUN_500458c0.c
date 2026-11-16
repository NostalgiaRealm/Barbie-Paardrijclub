
/* ==== FUN_500458c0 @ 500458c0 ==== 
 * signature: int __cdecl FUN_500458c0(int param_1)
 * body: 500458c0-50045903
 */

int __cdecl FUN_500458c0(int param_1)

{
  if (DAT_50050dd8 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_500434e0(0x15);
  }
  return param_1;
}


