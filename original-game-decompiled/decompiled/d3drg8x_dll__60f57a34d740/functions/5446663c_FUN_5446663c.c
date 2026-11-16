
/* ==== FUN_5446663c @ 5446663c ==== 
 * signature: float10 __stdcall FUN_5446663c(void)
 * body: 5446663c-544666d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5446663c(void)

{
  int iVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_54479128;
  iVar1 = (int)DAT_5447911c;
  DAT_54479118 = (int)DAT_5447911c;
  DAT_54479124 = (int)DAT_54479128;
  DAT_5447911c = (float)(in_ST2 * in_ST0 + (float10)_DAT_5447908c);
  DAT_54479128 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5447908c);
  _DAT_544790d0 =
       CONCAT22((short)((((int)DAT_54479128 - iVar2 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_5447911c - iVar1) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_54479044);
}


