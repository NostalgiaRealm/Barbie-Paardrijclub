
/* ==== FUN_54455d80 @ 54455d80 ==== 
 * signature: int __cdecl FUN_54455d80(int param_1)
 * body: 54455d80-54455dc3
 */

int __cdecl FUN_54455d80(int param_1)

{
  if (DAT_5449bfa0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_54455900(0x15);
  }
  return param_1;
}


