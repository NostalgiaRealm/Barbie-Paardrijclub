
/* ==== FUN_544600e0 @ 544600e0 ==== 
 * signature: int __cdecl FUN_544600e0(int param_1)
 * body: 544600e0-54460123
 */

int __cdecl FUN_544600e0(int param_1)

{
  if (DAT_54473280 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445fbc0(0x15);
  }
  return param_1;
}


