
/* ==== FUN_5445fcb0 @ 5445fcb0 ==== 
 * signature: int __cdecl FUN_5445fcb0(int param_1)
 * body: 5445fcb0-5445fcf3
 */

int __cdecl FUN_5445fcb0(int param_1)

{
  if (DAT_54468240 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445f790(0x15);
  }
  return param_1;
}


