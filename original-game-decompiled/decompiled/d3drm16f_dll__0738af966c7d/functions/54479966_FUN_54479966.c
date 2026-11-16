
/* ==== FUN_54479966 @ 54479966 ==== 
 * signature: float10 __stdcall FUN_54479966(void)
 * body: 54479966-544799f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54479966(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_544a38b8 = (float)(in_ST2 * in_ST0 + (float10)_DAT_544a382c);
  DAT_544a38c4 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544a382c);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_544a37e4);
  DAT_544a38bc = (float)((in_ST2 + (float10)_DAT_544a37dc) * fVar1 + (float10)_DAT_544a382c);
  DAT_544a38c8 = (float)(fVar1 * (in_ST3 + (float10)_DAT_544a37e0) + (float10)_DAT_544a382c);
  _DAT_544a3870 =
       CONCAT22((short)((((int)DAT_544a38c8 - (int)DAT_544a38c4 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_544a38bc - (int)DAT_544a38b8) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_544a37e4 + (float10)_DAT_544a37e4);
}


