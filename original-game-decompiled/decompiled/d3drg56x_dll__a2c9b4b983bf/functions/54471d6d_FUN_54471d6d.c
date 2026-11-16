
/* ==== FUN_54471d6d @ 54471d6d ==== 
 * signature: undefined8 __stdcall FUN_54471d6d(void)
 * body: 54471d6d-54471e99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54471d6d(void)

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
  
  _DAT_544884cc = 9999;
  uVar8 = -in_MM7_Da & (uint)_DAT_54488da8;
  uVar7 = CONCAT44(uVar8 << 0x10,uVar8 << 0x10);
  uVar4 = pmaddwd(DAT_544881d8,uVar7);
  uVar6 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881d8 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_544881d8 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_544881d8 >> 0x10) >> 1,
                                             (ushort)DAT_544881d8 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar4 + ((int)uVar6 >> 0xf);
  iVar5 = (int)((ulonglong)uVar4 >> 0x20) + (int)((longlong)uVar6 >> 0x2f);
  iVar2 = (int)((ulonglong)DAT_54488188 >> 0x20);
  if (DAT_54488f80 == 0) {
    uVar4 = CONCAT44(iVar2 + iVar5 * 0x10,(int)DAT_54488188 + iVar3 * 0x10);
  }
  else {
    uVar4 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_544881d8 >> 0x20) * 2,
                     (int)DAT_54488188 + iVar3 * -0x10 + (int)DAT_544881d8 * 2);
  }
  uVar6 = pmaddwd(DAT_544881d0,uVar7);
  uVar7 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881d0 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_544881d0 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_544881d0 >> 0x10) >> 1,
                                             (ushort)DAT_544881d0 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar6 + ((int)uVar7 >> 0xf);
  iVar5 = (int)((ulonglong)uVar6 >> 0x20) + (int)((longlong)uVar7 >> 0x2f);
  iVar2 = (int)((ulonglong)DAT_54488190 >> 0x20);
  if (DAT_54488f80 == 0) {
    uVar1 = CONCAT44(iVar2 + iVar5 * 0x10,(int)DAT_54488190 + iVar3 * 0x10);
  }
  else {
    uVar1 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_544881d0 >> 0x20) * 2,
                     (int)DAT_54488190 + iVar3 * -0x10 + (int)DAT_544881d0 * 2);
  }
  if ((DAT_54488f88 & 8) != 0) {
    DAT_54488228._0_4_ = DAT_54488218;
    _DAT_54488230 = DAT_5448821c;
    DAT_54488588._4_4_ = (uint)(uVar1 >> 0x20);
    if ((uVar1 & 0x8000000000000000) != 0) {
      DAT_54488588._4_4_ = DAT_54488588._4_4_ >> 1;
      _DAT_54488230 = DAT_5448821c >> 1;
      DAT_54488228._0_4_ = DAT_54488218 + -1;
    }
    for (; (DAT_54488588._4_4_ & 0x40000000) == 0; DAT_54488588._4_4_ = DAT_54488588._4_4_ << 1) {
      _DAT_54488230 = _DAT_54488230 << 1;
      DAT_54488228._0_4_ = (int)DAT_54488228 + 1;
    }
    DAT_54488220 = DAT_54488588._4_4_;
    DAT_54488234 = uVar4;
    uVar8 = DAT_54488588._4_4_;
    DAT_54488588 = uVar1;
    DAT_5448823c = FUN_5447193b(uVar8);
    DAT_54488234 = CONCAT44((int)((ulonglong)DAT_54488234 >> 0x20) +
                            (int)((ulonglong)DAT_54488210 >> 0x20),
                            (int)DAT_54488234 + (int)DAT_54488210);
    DAT_54488220 = DAT_54488220 + _DAT_54488230;
    if ((DAT_54488220 & 0x80000000) != 0) {
      DAT_54488220 = DAT_54488220 >> 1;
      _DAT_54488230 = _DAT_54488230 >> 1;
      DAT_54488228._0_4_ = (int)DAT_54488228 + -1;
    }
    for (; (DAT_54488220 & 0x40000000) == 0; DAT_54488220 = DAT_54488220 << 1) {
      _DAT_54488230 = _DAT_54488230 << 1;
      DAT_54488228._0_4_ = (int)DAT_54488228 + 1;
    }
    uVar6 = FUN_5447193b(DAT_54488220);
    iVar2 = (int)((ulonglong)DAT_5448823c >> 0x20);
    DAT_544881c8 = CONCAT44(((int)((ulonglong)uVar6 >> 0x20) - iVar2 >> DAT_544880d0) << 0x10,
                            ((int)uVar6 - (int)DAT_5448823c >> DAT_544880d0) << 0x10);
    uVar4 = CONCAT44(iVar2 << 0x10,(int)DAT_5448823c << 0x10);
    _DAT_544884cc = DAT_544880d8;
    DAT_5448823c = uVar6;
  }
  return uVar4;
}


