
/* ==== FUN_54479ea8 @ 54479ea8 ==== 
 * signature: undefined4 __stdcall FUN_54479ea8(void)
 * body: 54479ea8-54479f0e
 */

undefined4 FUN_54479ea8(void)

{
  undefined4 in_EAX;
  
  if ((DAT_5448a25c & 0xf) == 1) {
    FUN_5447a0e6(DAT_5448a274);
  }
  else {
    FUN_54479f47(DAT_5448a274);
    DAT_544897a8 = DAT_544897a8 + '\x01';
    DAT_544897b0 = DAT_544897b0 + '\x01';
    FUN_5447a09b(DAT_5448a274);
  }
  return in_EAX;
}


