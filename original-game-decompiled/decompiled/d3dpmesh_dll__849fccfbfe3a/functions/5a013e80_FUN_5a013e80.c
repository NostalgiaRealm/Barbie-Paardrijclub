
/* ==== FUN_5a013e80 @ 5a013e80 ==== 
 * signature: int __cdecl FUN_5a013e80(int param_1)
 * body: 5a013e80-5a013ec3
 */

int __cdecl FUN_5a013e80(int param_1)

{
  if (DAT_5a018bd0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5a013960(0x15);
  }
  return param_1;
}


