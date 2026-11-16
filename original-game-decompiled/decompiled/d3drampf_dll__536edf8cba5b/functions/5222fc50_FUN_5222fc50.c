
/* ==== FUN_5222fc50 @ 5222fc50 ==== 
 * signature: int __cdecl FUN_5222fc50(int param_1)
 * body: 5222fc50-5222fc93
 */

int __cdecl FUN_5222fc50(int param_1)

{
  if (DAT_52237150 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5222f730(0x15);
  }
  return param_1;
}


