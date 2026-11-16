
/* ==== FUN_5446ab59 @ 5446ab59 ==== 
 * signature: undefined4 __stdcall FUN_5446ab59(void)
 * body: 5446ab59-5446abbf
 */

undefined4 FUN_5446ab59(void)

{
  undefined4 in_EAX;
  
  if ((DAT_5447a234 & 0xf) == 1) {
    FUN_5446ac74(DAT_5447a24c);
  }
  else {
    FUN_5446abf8(DAT_5447a24c);
    DAT_54479798 = DAT_54479798 + '\x01';
    DAT_544797a0 = DAT_544797a0 + '\x01';
    FUN_5446ac73();
  }
  return in_EAX;
}


