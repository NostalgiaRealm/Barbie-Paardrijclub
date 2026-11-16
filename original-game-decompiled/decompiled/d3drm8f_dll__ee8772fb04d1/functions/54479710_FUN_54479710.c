
/* ==== FUN_54479710 @ 54479710 ==== 
 * signature: float10 __stdcall FUN_54479710(void)
 * body: 54479710-544797ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54479710(void)

{
  int iVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_544a28c8;
  iVar1 = (int)DAT_544a28bc;
  DAT_544a28b8 = (int)DAT_544a28bc;
  DAT_544a28c4 = (int)DAT_544a28c8;
  DAT_544a28bc = (float)(in_ST2 * in_ST0 + (float10)_DAT_544a282c);
  DAT_544a28c8 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544a282c);
  _DAT_544a2870 =
       CONCAT22((short)((((int)DAT_544a28c8 - iVar2 & 0xffff0U) << 0xc) >> 0x10),
                (short)((uint)((int)DAT_544a28bc - iVar1) >> 4));
  return (float10)1 / (in_ST1 + (float10)_DAT_544a27e4);
}


