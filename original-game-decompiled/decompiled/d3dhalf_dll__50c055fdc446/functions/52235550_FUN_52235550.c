
/* ==== FUN_52235550 @ 52235550 ==== 
 * signature: int __cdecl FUN_52235550(int param_1)
 * body: 52235550-52235593
 */

int __cdecl FUN_52235550(int param_1)

{
  if (DAT_5223d210 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_52235030(0x15);
  }
  return param_1;
}


