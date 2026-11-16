
/* ==== FUN_54460060 @ 54460060 ==== 
 * signature: int __cdecl FUN_54460060(int param_1)
 * body: 54460060-544600a3
 */

int __cdecl FUN_54460060(int param_1)

{
  if (DAT_54468240 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445fb40(0x15);
  }
  return param_1;
}


