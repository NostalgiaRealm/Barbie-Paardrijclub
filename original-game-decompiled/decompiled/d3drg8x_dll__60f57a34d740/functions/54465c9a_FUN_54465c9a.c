
/* ==== FUN_54465c9a @ 54465c9a ==== 
 * signature: undefined4 __stdcall FUN_54465c9a(void)
 * body: 54465c9a-54465d00
 */

undefined4 FUN_54465c9a(void)

{
  undefined4 in_EAX;
  
  if ((DAT_54478f74 & 0xf) == 1) {
    FUN_54465db5(DAT_54478f8c);
  }
  else {
    FUN_54465d39(DAT_54478f8c);
    DAT_544784d8 = DAT_544784d8 + '\x01';
    DAT_544784e0 = DAT_544784e0 + '\x01';
    FUN_54465db4();
  }
  return in_EAX;
}


