
/* ==== FUN_5667c830 @ 5667c830 ==== 
 * signature: int __cdecl FUN_5667c830(int param_1)
 * body: 5667c830-5667c873
 */

int __cdecl FUN_5667c830(int param_1)

{
  if (DAT_56685970 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5667c310(0x15);
  }
  return param_1;
}


