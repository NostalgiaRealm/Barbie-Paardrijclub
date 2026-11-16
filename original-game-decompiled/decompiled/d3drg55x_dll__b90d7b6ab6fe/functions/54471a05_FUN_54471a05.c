
/* ==== FUN_54471a05 @ 54471a05 ==== 
 * signature: undefined __stdcall FUN_54471a05(void)
 * body: 54471a05-54471c57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54471a05(void)

{
  int iVar1;
  uint uVar2;
  undefined8 in_MM0;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar9;
  undefined8 uVar7;
  int iVar10;
  int iVar11;
  longlong lVar8;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined2 uVar15;
  ulonglong in_MM4;
  
  if ((DAT_54488f88 & 8) != 0) {
    uVar2 = (uint)(in_MM4 >> 0x20);
    DAT_54488228._0_4_ = DAT_54488218;
    _DAT_54488230 = DAT_5448821c;
    if ((in_MM4 & 0x8000000000000000) != 0) {
      uVar2 = uVar2 >> 1;
      _DAT_54488230 = DAT_5448821c >> 1;
      DAT_54488228._0_4_ = DAT_54488218 + -1;
    }
    for (; iVar1 = (int)DAT_54488228, (uVar2 & 0x40000000) == 0; uVar2 = uVar2 << 1) {
      _DAT_54488230 = _DAT_54488230 << 1;
      DAT_54488228._0_4_ = (int)DAT_54488228 + 1;
    }
    uVar9 = (undefined2)(uVar2 >> 8);
    DAT_54488220 = uVar2 + _DAT_54488230;
    if ((DAT_54488220 & 0x80000000) != 0) {
      DAT_54488220 = DAT_54488220 >> 1;
      _DAT_54488230 = _DAT_54488230 >> 1;
      DAT_54488228._0_4_ = (int)DAT_54488228 + -1;
    }
    for (; (DAT_54488220 & 0x40000000) == 0; DAT_54488220 = DAT_54488220 << 1) {
      _DAT_54488230 = _DAT_54488230 << 1;
      DAT_54488228._0_4_ = (int)DAT_54488228 + 1;
    }
    uVar15 = (undefined2)(DAT_54488220 >> 8);
    uVar12 = CONCAT44(CONCAT22(uVar15,uVar15),CONCAT22(uVar9,uVar9)) & _DAT_54488248 ^ _DAT_54488250
    ;
    uVar7 = pmaddwd(CONCAT44(*(undefined4 *)(&DAT_544882c8 + ((DAT_54488220 & 0x3fc00000) >> 0x15)),
                             *(undefined4 *)(&DAT_544882c8 + ((uVar2 & 0x3fc00000) >> 0x15))),
                    CONCAT26((short)(uVar12 >> 0x30) + (short)((ulonglong)DAT_54488268 >> 0x30),
                             CONCAT24((short)(uVar12 >> 0x20) +
                                      (short)((ulonglong)DAT_54488268 >> 0x20),
                                      CONCAT22((short)(uVar12 >> 0x10) +
                                               (short)((ulonglong)DAT_54488268 >> 0x10),
                                               (short)uVar12 + (short)DAT_54488268))));
    iVar5 = ((int)uVar7 >> 0xe) + (int)DAT_54488260;
    iVar10 = (int)((longlong)uVar7 >> 0x2e) + (int)((ulonglong)DAT_54488260 >> 0x20);
    iVar5 = CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1);
    DAT_54488588 = CONCAT26((ushort)((uint)iVar10 >> 0x11),CONCAT24((ushort)iVar10 >> 1,iVar5));
    uVar7 = pmaddwd(in_MM0,CONCAT44(iVar5 << 0x10,iVar5 << 0x10));
    uVar13 = pmaddwd(CONCAT26((ushort)((ulonglong)in_MM0 >> 0x31),
                              CONCAT24((ushort)((ulonglong)in_MM0 >> 0x20) >> 1,
                                       CONCAT22((ushort)((ulonglong)in_MM0 >> 0x10) >> 1,
                                                (ushort)in_MM0 >> 1))),CONCAT44(iVar5,iVar5));
    iVar5 = (int)in_MM0 + (int)DAT_54488210;
    iVar10 = (int)((ulonglong)in_MM0 >> 0x20) + (int)((ulonglong)DAT_54488210 >> 0x20);
    DAT_54488234 = CONCAT44(iVar10,iVar5);
    iVar11 = (int)((ulonglong)DAT_54488588 >> 0x20);
    uVar3 = pmaddwd(DAT_54488234,CONCAT44(iVar11 << 0x10,iVar11 << 0x10));
    uVar14 = pmaddwd(CONCAT26((ushort)((uint)iVar10 >> 0x11),
                              CONCAT24((ushort)iVar10 >> 1,
                                       CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1))),
                     CONCAT44(iVar11,iVar11));
    lVar8 = CONCAT44(-DAT_54488228._4_4_,DAT_54488270 - (int)DAT_54488228);
    uVar2 = (uint)((int)uVar3 + ((int)uVar14 >> 0xf)) >> lVar8;
    uVar4 = (uint)((int)((ulonglong)uVar3 >> 0x20) + (int)((longlong)uVar14 >> 0x2f)) >> lVar8;
    DAT_5448823c = CONCAT44(uVar4,uVar2);
    uVar9 = (undefined2)
            (uVar2 - ((uint)((int)uVar7 + ((int)uVar13 >> 0xf)) >>
                     (ulonglong)(uint)(DAT_54488270 - iVar1)) >> _DAT_544880f0);
    uVar6 = CONCAT22(uVar9,uVar9);
    _DAT_54488618 = CONCAT44(uVar6,uVar6);
    uVar9 = (undefined2)
            (uVar4 - ((uint)((int)((ulonglong)uVar7 >> 0x20) + (int)((longlong)uVar13 >> 0x2f)) >>
                     (ulonglong)(uint)(DAT_54488270 - iVar1)) >> _DAT_544880f0);
    uVar6 = CONCAT22(uVar9,uVar9);
    _DAT_54488610 = CONCAT44(uVar6,uVar6);
    psraw(_DAT_54488618,2);
    psraw(_DAT_54488610,2);
    DAT_544885a0 = in_MM4;
  }
  return;
}


