
/* ==== FUN_54479f04 @ 54479f04 ==== 
 * signature: undefined4 __stdcall FUN_54479f04(void)
 * body: 54479f04-54479f6a
 */

undefined4 FUN_54479f04(void)

{
  undefined4 in_EAX;
  
  if ((DAT_5448a25c & 0xf) == 1) {
    FUN_5447a13e(DAT_5448a274);
  }
  else {
    FUN_54479fa3(DAT_5448a274);
    DAT_544897a8 = DAT_544897a8 + '\x01';
    DAT_544897b0 = DAT_544897b0 + '\x01';
    FUN_5447a0f3(DAT_5448a274);
  }
  return in_EAX;
}


