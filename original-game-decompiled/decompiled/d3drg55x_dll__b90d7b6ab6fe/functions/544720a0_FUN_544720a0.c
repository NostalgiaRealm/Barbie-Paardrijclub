
/* ==== FUN_544720a0 @ 544720a0 ==== 
 * signature: float10 __stdcall FUN_544720a0(void)
 * body: 544720a0-5447213d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_544720a0(void)

{
  int iVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_54489138;
  iVar1 = (int)DAT_5448912c;
  DAT_54489128 = (int)DAT_5448912c;
  DAT_54489134 = (int)DAT_54489138;
  DAT_5448912c = (float)(in_ST2 * in_ST0 + (float10)_DAT_5448909c);
  DAT_54489138 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5448909c);
  _DAT_544890e0 =
       CONCAT22((short)((((int)DAT_54489138 - iVar2 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_5448912c - iVar1) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_54489054);
}


