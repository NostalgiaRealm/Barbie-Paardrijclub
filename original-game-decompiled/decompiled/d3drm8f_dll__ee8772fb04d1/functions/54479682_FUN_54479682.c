
/* ==== FUN_54479682 @ 54479682 ==== 
 * signature: float10 __stdcall FUN_54479682(void)
 * body: 54479682-5447970f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54479682(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_544a28b8 = (float)(in_ST2 * in_ST0 + (float10)_DAT_544a282c);
  DAT_544a28c4 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544a282c);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_544a27e4);
  DAT_544a28bc = (float)((in_ST2 + (float10)_DAT_544a27dc) * fVar1 + (float10)_DAT_544a282c);
  DAT_544a28c8 = (float)(fVar1 * (in_ST3 + (float10)_DAT_544a27e0) + (float10)_DAT_544a282c);
  _DAT_544a2870 =
       CONCAT22((short)((((int)DAT_544a28c8 - (int)DAT_544a28c4 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_544a28bc - (int)DAT_544a28b8) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_544a27e4 + (float10)_DAT_544a27e4);
}


