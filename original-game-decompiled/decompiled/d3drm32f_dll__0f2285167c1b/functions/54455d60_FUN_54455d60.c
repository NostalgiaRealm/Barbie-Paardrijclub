
/* ==== FUN_54455d60 @ 54455d60 ==== 
 * signature: int __cdecl FUN_54455d60(int param_1)
 * body: 54455d60-54455da3
 */

int __cdecl FUN_54455d60(int param_1)

{
  if (DAT_5445dfa0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_544558e0(0x15);
  }
  return param_1;
}


