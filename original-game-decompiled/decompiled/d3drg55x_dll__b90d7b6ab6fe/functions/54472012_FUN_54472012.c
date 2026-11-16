
/* ==== FUN_54472012 @ 54472012 ==== 
 * signature: float10 __stdcall FUN_54472012(void)
 * body: 54472012-5447209f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54472012(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_54489128 = (float)(in_ST2 * in_ST0 + (float10)_DAT_5448909c);
  DAT_54489134 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5448909c);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_54489054);
  DAT_5448912c = (float)((in_ST2 + (float10)_DAT_5448904c) * fVar1 + (float10)_DAT_5448909c);
  DAT_54489138 = (float)(fVar1 * (in_ST3 + (float10)_DAT_54489050) + (float10)_DAT_5448909c);
  _DAT_544890e0 =
       CONCAT22((short)((((int)DAT_54489138 - (int)DAT_54489134 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_5448912c - (int)DAT_54489128) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_54489054 + (float10)_DAT_54489054);
}


