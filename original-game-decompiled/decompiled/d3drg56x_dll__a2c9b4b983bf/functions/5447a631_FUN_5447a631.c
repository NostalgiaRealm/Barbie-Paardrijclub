
/* ==== FUN_5447a631 @ 5447a631 ==== 
 * signature: undefined8 __stdcall FUN_5447a631(void)
 * body: 5447a631-5447a75d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_5447a631(void)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int in_MM7_Da;
  
  _DAT_5448979c = 9999;
  uVar8 = -in_MM7_Da & (uint)_DAT_5448a078;
  uVar7 = CONCAT44(uVar8 << 0x10,uVar8 << 0x10);
  uVar4 = pmaddwd(DAT_544894a8,uVar7);
  uVar6 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544894a8 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_544894a8 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_544894a8 >> 0x10) >> 1,
                                             (ushort)DAT_544894a8 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar4 + ((int)uVar6 >> 0xf);
  iVar5 = (int)((ulonglong)uVar4 >> 0x20) + (int)((longlong)uVar6 >> 0x2f);
  iVar2 = (int)((ulonglong)DAT_54489458 >> 0x20);
  if (DAT_5448a250 == 0) {
    uVar4 = CONCAT44(iVar2 + iVar5 * 0x10,(int)DAT_54489458 + iVar3 * 0x10);
  }
  else {
    uVar4 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_544894a8 >> 0x20) * 2,
                     (int)DAT_54489458 + iVar3 * -0x10 + (int)DAT_544894a8 * 2);
  }
  uVar6 = pmaddwd(DAT_544894a0,uVar7);
  uVar7 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544894a0 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_544894a0 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_544894a0 >> 0x10) >> 1,
                                             (ushort)DAT_544894a0 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar6 + ((int)uVar7 >> 0xf);
  iVar5 = (int)((ulonglong)uVar6 >> 0x20) + (int)((longlong)uVar7 >> 0x2f);
  iVar2 = (int)((ulonglong)DAT_54489460 >> 0x20);
  if (DAT_5448a250 == 0) {
    uVar1 = CONCAT44(iVar2 + iVar5 * 0x10,(int)DAT_54489460 + iVar3 * 0x10);
  }
  else {
    uVar1 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_544894a0 >> 0x20) * 2,
                     (int)DAT_54489460 + iVar3 * -0x10 + (int)DAT_544894a0 * 2);
  }
  if ((DAT_5448a258 & 8) != 0) {
    DAT_544894f8._0_4_ = DAT_544894e8;
    _DAT_54489500 = DAT_544894ec;
    DAT_54489858._4_4_ = (uint)(uVar1 >> 0x20);
    if ((uVar1 & 0x8000000000000000) != 0) {
      DAT_54489858._4_4_ = DAT_54489858._4_4_ >> 1;
      _DAT_54489500 = DAT_544894ec >> 1;
      DAT_544894f8._0_4_ = DAT_544894e8 + -1;
    }
    for (; (DAT_54489858._4_4_ & 0x40000000) == 0; DAT_54489858._4_4_ = DAT_54489858._4_4_ << 1) {
      _DAT_54489500 = _DAT_54489500 << 1;
      DAT_544894f8._0_4_ = (int)DAT_544894f8 + 1;
    }
    DAT_544894f0 = DAT_54489858._4_4_;
    DAT_54489504 = uVar4;
    uVar8 = DAT_54489858._4_4_;
    DAT_54489858 = uVar1;
    DAT_5448950c = FUN_5447a24b(uVar8);
    DAT_54489504 = CONCAT44((int)((ulonglong)DAT_54489504 >> 0x20) +
                            (int)((ulonglong)DAT_544894e0 >> 0x20),
                            (int)DAT_54489504 + (int)DAT_544894e0);
    DAT_544894f0 = DAT_544894f0 + _DAT_54489500;
    if ((DAT_544894f0 & 0x80000000) != 0) {
      DAT_544894f0 = DAT_544894f0 >> 1;
      _DAT_54489500 = _DAT_54489500 >> 1;
      DAT_544894f8._0_4_ = (int)DAT_544894f8 + -1;
    }
    for (; (DAT_544894f0 & 0x40000000) == 0; DAT_544894f0 = DAT_544894f0 << 1) {
      _DAT_54489500 = _DAT_54489500 << 1;
      DAT_544894f8._0_4_ = (int)DAT_544894f8 + 1;
    }
    uVar6 = FUN_5447a24b(DAT_544894f0);
    iVar2 = (int)((ulonglong)DAT_5448950c >> 0x20);
    DAT_54489498 = CONCAT44(((int)((ulonglong)uVar6 >> 0x20) - iVar2 >> DAT_544893a0) << 0x10,
                            ((int)uVar6 - (int)DAT_5448950c >> DAT_544893a0) << 0x10);
    uVar4 = CONCAT44(iVar2 << 0x10,(int)DAT_5448950c << 0x10);
    _DAT_5448979c = DAT_544893a8;
    DAT_5448950c = uVar6;
  }
  return uVar4;
}


