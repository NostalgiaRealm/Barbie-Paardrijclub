
/* ==== FUN_54471598 @ 54471598 ==== 
 * signature: undefined4 __stdcall FUN_54471598(void)
 * body: 54471598-544715fe
 */

undefined4 FUN_54471598(void)

{
  undefined4 in_EAX;
  
  if ((DAT_54488f8c & 0xf) == 1) {
    FUN_544717d6(DAT_54488fa4);
  }
  else {
    FUN_54471637(DAT_54488fa4);
    DAT_544884d8 = DAT_544884d8 + '\x01';
    DAT_544884e0 = DAT_544884e0 + '\x01';
    FUN_5447178b(DAT_54488fa4);
  }
  return in_EAX;
}


