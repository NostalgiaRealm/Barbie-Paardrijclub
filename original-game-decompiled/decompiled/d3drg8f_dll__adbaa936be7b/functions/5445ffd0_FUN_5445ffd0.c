
/* ==== FUN_5445ffd0 @ 5445ffd0 ==== 
 * signature: int __cdecl FUN_5445ffd0(int param_1)
 * body: 5445ffd0-54460013
 */

int __cdecl FUN_5445ffd0(int param_1)

{
  if (DAT_54473280 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445fab0(0x15);
  }
  return param_1;
}


