
/* ==== FUN_54460140 @ 54460140 ==== 
 * signature: int __cdecl FUN_54460140(int param_1)
 * body: 54460140-54460183
 */

int __cdecl FUN_54460140(int param_1)

{
  if (DAT_54469240 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445fc20(0x15);
  }
  return param_1;
}


