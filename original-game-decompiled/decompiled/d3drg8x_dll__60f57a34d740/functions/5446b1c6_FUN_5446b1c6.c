
/* ==== FUN_5446b1c6 @ 5446b1c6 ==== 
 * signature: undefined8 __stdcall FUN_5446b1c6(void)
 * body: 5446b1c6-5446b2eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_5446b1c6(void)

{
  undefined8 in_MM0;
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int in_MM7_Da;
  
  _DAT_5447978c = 9999;
  uVar8 = -in_MM7_Da & (uint)_DAT_5447a050;
  uVar7 = CONCAT44(uVar8 << 0x10,uVar8 << 0x10);
  uVar4 = pmaddwd(DAT_54479498,uVar7);
  uVar6 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54479498 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_54479498 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_54479498 >> 0x10) >> 1,
                                             (ushort)DAT_54479498 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar4 + ((int)uVar6 >> 0xf);
  iVar5 = (int)((ulonglong)uVar4 >> 0x20) + (int)((longlong)uVar6 >> 0x2f);
  iVar2 = (int)((ulonglong)in_MM0 >> 0x20);
  if (DAT_5447a228 == 0) {
    uVar4 = CONCAT44(iVar2 + iVar5 * 0x10,(int)in_MM0 + iVar3 * 0x10);
  }
  else {
    uVar4 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_54479498 >> 0x20) * 2,
                     (int)in_MM0 + iVar3 * -0x10 + (int)DAT_54479498 * 2);
  }
  uVar6 = pmaddwd(DAT_54479490,uVar7);
  uVar7 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54479490 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_54479490 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_54479490 >> 0x10) >> 1,
                                             (ushort)DAT_54479490 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar6 + ((int)uVar7 >> 0xf);
  iVar5 = (int)((ulonglong)uVar6 >> 0x20) + (int)((longlong)uVar7 >> 0x2f);
  iVar2 = (int)((ulonglong)DAT_54479450 >> 0x20);
  if (DAT_5447a228 == 0) {
    uVar1 = CONCAT44(iVar2 + iVar5 * 0x10,(int)DAT_54479450 + iVar3 * 0x10);
  }
  else {
    uVar1 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_54479490 >> 0x20) * 2,
                     (int)DAT_54479450 + iVar3 * -0x10 + (int)DAT_54479490 * 2);
  }
  if ((DAT_5447a230 & 8) != 0) {
    DAT_544794e8._0_4_ = DAT_544794d8;
    _DAT_544794f0 = DAT_544794dc;
    DAT_54479830._4_4_ = (uint)(uVar1 >> 0x20);
    if ((uVar1 & 0x8000000000000000) != 0) {
      DAT_54479830._4_4_ = DAT_54479830._4_4_ >> 1;
      _DAT_544794f0 = DAT_544794dc >> 1;
      DAT_544794e8._0_4_ = DAT_544794d8 + -1;
    }
    for (; (DAT_54479830._4_4_ & 0x40000000) == 0; DAT_54479830._4_4_ = DAT_54479830._4_4_ << 1) {
      _DAT_544794f0 = _DAT_544794f0 << 1;
      DAT_544794e8._0_4_ = (int)DAT_544794e8 + 1;
    }
    DAT_544794e0 = DAT_54479830._4_4_;
    DAT_544794f4 = uVar4;
    uVar8 = DAT_54479830._4_4_;
    DAT_54479830 = uVar1;
    DAT_544794fc = FUN_5446add9(uVar8);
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
    uVar6 = FUN_5446add9(DAT_544794e0);
    iVar2 = (int)((ulonglong)DAT_544794fc >> 0x20);
    DAT_54479488 = CONCAT44(((int)((ulonglong)uVar6 >> 0x20) - iVar2 >> DAT_54479390) << 0x10,
                            ((int)uVar6 - (int)DAT_544794fc >> DAT_54479390) << 0x10);
    uVar4 = CONCAT44(iVar2 << 0x10,(int)DAT_544794fc << 0x10);
    _DAT_5447978c = DAT_54479398;
    DAT_544794fc = uVar6;
  }
  return uVar4;
}


