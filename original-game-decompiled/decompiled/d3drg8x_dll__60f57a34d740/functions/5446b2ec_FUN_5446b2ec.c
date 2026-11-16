
/* ==== FUN_5446b2ec @ 5446b2ec ==== 
 * signature: undefined8 __stdcall FUN_5446b2ec(void)
 * body: 5446b2ec-5446b386
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_5446b2ec(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  DAT_544794f4 = CONCAT44((int)((ulonglong)DAT_544794f4 >> 0x20) +
                          (int)((ulonglong)DAT_544794d0 >> 0x20),
                          (int)DAT_544794f4 + (int)DAT_544794d0);
  DAT_544794e0 = DAT_544794e0 + _DAT_544794f0;
  if ((DAT_544794e0 & 0x80000000) != 0) {
    DAT_544794e0 = DAT_544794e0 >> 1;
    _DAT_544794f0 = _DAT_544794f0 >> 1;
    DAT_544794e8._0_4_ = (int)DAT_544794e8 + -1;
  }
  for (; (DAT_544794e0 & 0x40000000) == 0; DAT_544794e0 = DAT_544794e0 << 1) {
    _DAT_544794f0 = _DAT_544794f0 << 1;
    DAT_544794e8._0_4_ = (int)DAT_544794e8 + 1;
  }
  uVar2 = FUN_5446add9(DAT_544794e0);
  uVar1 = DAT_544794fc;
  DAT_544794fc = uVar2;
  iVar3 = (int)uVar1;
  iVar4 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_54479488 = CONCAT44(((int)((ulonglong)uVar2 >> 0x20) - iVar4 >> DAT_54479390) << 0x10,
                          ((int)uVar2 - iVar3 >> DAT_54479390) << 0x10);
  _DAT_5447978c = DAT_54479398;
  return CONCAT44(iVar4 << 0x10,iVar3 << 0x10);
}


