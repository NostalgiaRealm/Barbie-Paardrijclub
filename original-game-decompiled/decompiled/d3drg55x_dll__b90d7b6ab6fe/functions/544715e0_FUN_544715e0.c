
/* ==== FUN_544715e0 @ 544715e0 ==== 
 * signature: undefined4 __stdcall FUN_544715e0(void)
 * body: 544715e0-54471646
 */

undefined4 FUN_544715e0(void)

{
  undefined4 in_EAX;
  
  if ((DAT_54488f8c & 0xf) == 1) {
    FUN_5447181a(DAT_54488fa4);
  }
  else {
    FUN_5447167f(DAT_54488fa4);
    DAT_544884d8 = DAT_544884d8 + '\x01';
    DAT_544884e0 = DAT_544884e0 + '\x01';
    FUN_544717cf(DAT_54488fa4);
  }
  return in_EAX;
}


