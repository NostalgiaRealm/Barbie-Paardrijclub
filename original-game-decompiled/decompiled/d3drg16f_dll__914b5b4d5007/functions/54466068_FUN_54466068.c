
/* ==== FUN_54466068 @ 54466068 ==== 
 * signature: float10 __stdcall FUN_54466068(void)
 * body: 54466068-54466105
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54466068(void)

{
  int iVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_54478388;
  iVar1 = (int)DAT_5447837c;
  DAT_54478378 = (int)DAT_5447837c;
  DAT_54478384 = (int)DAT_54478388;
  DAT_5447837c = (float)(in_ST2 * in_ST0 + (float10)_DAT_544782ec);
  DAT_54478388 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544782ec);
  _DAT_54478330 =
       CONCAT22((short)((((int)DAT_54478388 - iVar2 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_5447837c - iVar1) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_544782a4);
}


