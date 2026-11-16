
/* ==== FUN_544665ae @ 544665ae ==== 
 * signature: float10 __stdcall FUN_544665ae(void)
 * body: 544665ae-5446663b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_544665ae(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_54479118 = (float)(in_ST2 * in_ST0 + (float10)_DAT_5447908c);
  DAT_54479124 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5447908c);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_54479044);
  DAT_5447911c = (float)((in_ST2 + (float10)_DAT_5447903c) * fVar1 + (float10)_DAT_5447908c);
  DAT_54479128 = (float)(fVar1 * (in_ST3 + (float10)_DAT_54479040) + (float10)_DAT_5447908c);
  _DAT_544790d0 =
       CONCAT22((short)((((int)DAT_54479128 - (int)DAT_54479124 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_5447911c - (int)DAT_54479118) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_54479044 + (float10)_DAT_54479044);
}


