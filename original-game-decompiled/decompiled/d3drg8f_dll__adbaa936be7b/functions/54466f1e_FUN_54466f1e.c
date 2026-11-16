
/* ==== FUN_54466f1e @ 54466f1e ==== 
 * signature: float10 __stdcall FUN_54466f1e(void)
 * body: 54466f1e-54466fab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54466f1e(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_54478378 = (float)(in_ST2 * in_ST0 + (float10)_DAT_544782ec);
  DAT_54478384 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544782ec);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_544782a4);
  DAT_5447837c = (float)((in_ST2 + (float10)_DAT_5447829c) * fVar1 + (float10)_DAT_544782ec);
  DAT_54478388 = (float)(fVar1 * (in_ST3 + (float10)_DAT_544782a0) + (float10)_DAT_544782ec);
  _DAT_54478330 =
       CONCAT22((short)((((int)DAT_54478388 - (int)DAT_54478384 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_5447837c - (int)DAT_54478378) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_544782a4 + (float10)_DAT_544782a4);
}


