
/* ==== FUN_54466353 @ 54466353 ==== 
 * signature: undefined8 __stdcall FUN_54466353(void)
 * body: 54466353-54466478
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54466353(void)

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
  
  _DAT_544784cc = 9999;
  uVar8 = -in_MM7_Da & (uint)_DAT_54478d90;
  uVar7 = CONCAT44(uVar8 << 0x10,uVar8 << 0x10);
  uVar4 = pmaddwd(DAT_544781d8,uVar7);
  uVar6 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544781d8 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_544781d8 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_544781d8 >> 0x10) >> 1,
                                             (ushort)DAT_544781d8 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar4 + ((int)uVar6 >> 0xf);
  iVar5 = (int)((ulonglong)uVar4 >> 0x20) + (int)((longlong)uVar6 >> 0x2f);
  iVar2 = (int)((ulonglong)in_MM0 >> 0x20);
  if (DAT_54478f68 == 0) {
    uVar4 = CONCAT44(iVar2 + iVar5 * 0x10,(int)in_MM0 + iVar3 * 0x10);
  }
  else {
    uVar4 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_544781d8 >> 0x20) * 2,
                     (int)in_MM0 + iVar3 * -0x10 + (int)DAT_544781d8 * 2);
  }
  uVar6 = pmaddwd(DAT_544781d0,uVar7);
  uVar7 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544781d0 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_544781d0 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_544781d0 >> 0x10) >> 1,
                                             (ushort)DAT_544781d0 >> 1))),CONCAT44(uVar8,uVar8));
  iVar3 = (int)uVar6 + ((int)uVar7 >> 0xf);
  iVar5 = (int)((ulonglong)uVar6 >> 0x20) + (int)((longlong)uVar7 >> 0x2f);
  iVar2 = (int)((ulonglong)DAT_54478190 >> 0x20);
  if (DAT_54478f68 == 0) {
    uVar1 = CONCAT44(iVar2 + iVar5 * 0x10,(int)DAT_54478190 + iVar3 * 0x10);
  }
  else {
    uVar1 = CONCAT44(iVar2 + iVar5 * -0x10 + (int)((ulonglong)DAT_544781d0 >> 0x20) * 2,
                     (int)DAT_54478190 + iVar3 * -0x10 + (int)DAT_544781d0 * 2);
  }
  if ((DAT_54478f70 & 8) != 0) {
    DAT_54478228._0_4_ = DAT_54478218;
    _DAT_54478230 = DAT_5447821c;
    DAT_54478570._4_4_ = (uint)(uVar1 >> 0x20);
    if ((uVar1 & 0x8000000000000000) != 0) {
      DAT_54478570._4_4_ = DAT_54478570._4_4_ >> 1;
      _DAT_54478230 = DAT_5447821c >> 1;
      DAT_54478228._0_4_ = DAT_54478218 + -1;
    }
    for (; (DAT_54478570._4_4_ & 0x40000000) == 0; DAT_54478570._4_4_ = DAT_54478570._4_4_ << 1) {
      _DAT_54478230 = _DAT_54478230 << 1;
      DAT_54478228._0_4_ = (int)DAT_54478228 + 1;
    }
    DAT_54478220 = DAT_54478570._4_4_;
    DAT_54478234 = uVar4;
    uVar8 = DAT_54478570._4_4_;
    DAT_54478570 = uVar1;
    DAT_5447823c = FUN_54465f1a(uVar8);
    DAT_54478234 = CONCAT44((int)((ulonglong)DAT_54478234 >> 0x20) +
                            (int)((ulonglong)DAT_54478210 >> 0x20),
                            (int)DAT_54478234 + (int)DAT_54478210);
    DAT_54478220 = DAT_54478220 + _DAT_54478230;
    if ((DAT_54478220 & 0x80000000) != 0) {
      DAT_54478220 = DAT_54478220 >> 1;
      _DAT_54478230 = _DAT_54478230 >> 1;
      DAT_54478228._0_4_ = (int)DAT_54478228 + -1;
    }
    for (; (DAT_54478220 & 0x40000000) == 0; DAT_54478220 = DAT_54478220 << 1) {
      _DAT_54478230 = _DAT_54478230 << 1;
      DAT_54478228._0_4_ = (int)DAT_54478228 + 1;
    }
    uVar6 = FUN_54465f1a(DAT_54478220);
    iVar2 = (int)((ulonglong)DAT_5447823c >> 0x20);
    DAT_544781c8 = CONCAT44(((int)((ulonglong)uVar6 >> 0x20) - iVar2 >> DAT_544780d0) << 0x10,
                            ((int)uVar6 - (int)DAT_5447823c >> DAT_544780d0) << 0x10);
    uVar4 = CONCAT44(iVar2 << 0x10,(int)DAT_5447823c << 0x10);
    _DAT_544784cc = DAT_544780d8;
    DAT_5447823c = uVar6;
  }
  return uVar4;
}


