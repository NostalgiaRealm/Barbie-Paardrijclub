
/* ==== FUN_54455d40 @ 54455d40 ==== 
 * signature: int __cdecl FUN_54455d40(int param_1)
 * body: 54455d40-54455d83
 */

int __cdecl FUN_54455d40(int param_1)

{
  if (DAT_5449afa0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_544558c0(0x15);
  }
  return param_1;
}


