
/* ==== FUN_5446ae51 @ 5446ae51 ==== 
 * signature: undefined __stdcall FUN_5446ae51(void)
 * body: 5446ae51-5446b084
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446ae51(void)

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
  
  if ((DAT_5447a230 & 8) != 0) {
    uVar2 = (uint)(in_MM4 >> 0x20);
    DAT_544794e8._0_4_ = DAT_544794d8;
    _DAT_544794f0 = DAT_544794dc;
    if ((in_MM4 & 0x8000000000000000) != 0) {
      uVar2 = uVar2 >> 1;
      _DAT_544794f0 = DAT_544794dc >> 1;
      DAT_544794e8._0_4_ = DAT_544794d8 + -1;
    }
    for (; iVar1 = (int)DAT_544794e8, (uVar2 & 0x40000000) == 0; uVar2 = uVar2 << 1) {
      _DAT_544794f0 = _DAT_544794f0 << 1;
      DAT_544794e8._0_4_ = (int)DAT_544794e8 + 1;
    }
    uVar9 = (undefined2)(uVar2 >> 8);
    DAT_544794e0 = uVar2 + _DAT_544794f0;
    if ((DAT_544794e0 & 0x80000000) != 0) {
      DAT_544794e0 = DAT_544794e0 >> 1;
      _DAT_544794f0 = _DAT_544794f0 >> 1;
      DAT_544794e8._0_4_ = (int)DAT_544794e8 + -1;
    }
    for (; (DAT_544794e0 & 0x40000000) == 0; DAT_544794e0 = DAT_544794e0 << 1) {
      _DAT_544794f0 = _DAT_544794f0 << 1;
      DAT_544794e8._0_4_ = (int)DAT_544794e8 + 1;
    }
    uVar15 = (undefined2)(DAT_544794e0 >> 8);
    uVar12 = CONCAT44(CONCAT22(uVar15,uVar15),CONCAT22(uVar9,uVar9)) & _DAT_54479508 ^ _DAT_54479510
    ;
    uVar7 = pmaddwd(CONCAT44(*(undefined4 *)(&DAT_54479588 + ((DAT_544794e0 & 0x3fc00000) >> 0x15)),
                             *(undefined4 *)(&DAT_54479588 + ((uVar2 & 0x3fc00000) >> 0x15))),
                    CONCAT26((short)(uVar12 >> 0x30) + (short)((ulonglong)DAT_54479528 >> 0x30),
                             CONCAT24((short)(uVar12 >> 0x20) +
                                      (short)((ulonglong)DAT_54479528 >> 0x20),
                                      CONCAT22((short)(uVar12 >> 0x10) +
                                               (short)((ulonglong)DAT_54479528 >> 0x10),
                                               (short)uVar12 + (short)DAT_54479528))));
    iVar5 = ((int)uVar7 >> 0xe) + (int)DAT_54479520;
    iVar10 = (int)((longlong)uVar7 >> 0x2e) + (int)((ulonglong)DAT_54479520 >> 0x20);
    iVar5 = CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1);
    DAT_54479830 = CONCAT26((ushort)((uint)iVar10 >> 0x11),CONCAT24((ushort)iVar10 >> 1,iVar5));
    uVar7 = pmaddwd(in_MM0,CONCAT44(iVar5 << 0x10,iVar5 << 0x10));
    uVar13 = pmaddwd(CONCAT26((ushort)((ulonglong)in_MM0 >> 0x31),
                              CONCAT24((ushort)((ulonglong)in_MM0 >> 0x20) >> 1,
                                       CONCAT22((ushort)((ulonglong)in_MM0 >> 0x10) >> 1,
                                                (ushort)in_MM0 >> 1))),CONCAT44(iVar5,iVar5));
    iVar5 = (int)in_MM0 + (int)DAT_544794d0;
    iVar10 = (int)((ulonglong)in_MM0 >> 0x20) + (int)((ulonglong)DAT_544794d0 >> 0x20);
    DAT_544794f4 = CONCAT44(iVar10,iVar5);
    iVar11 = (int)((ulonglong)DAT_54479830 >> 0x20);
    uVar3 = pmaddwd(DAT_544794f4,CONCAT44(iVar11 << 0x10,iVar11 << 0x10));
    uVar14 = pmaddwd(CONCAT26((ushort)((uint)iVar10 >> 0x11),
                              CONCAT24((ushort)iVar10 >> 1,
                                       CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1))),
                     CONCAT44(iVar11,iVar11));
    lVar8 = CONCAT44(-DAT_544794e8._4_4_,DAT_54479530 - (int)DAT_544794e8);
    uVar2 = (uint)((int)uVar3 + ((int)uVar14 >> 0xf)) >> lVar8;
    uVar4 = (uint)((int)((ulonglong)uVar3 >> 0x20) + (int)((longlong)uVar14 >> 0x2f)) >> lVar8;
    DAT_544794fc = CONCAT44(uVar4,uVar2);
    uVar9 = (undefined2)
            (uVar2 - ((uint)((int)uVar7 + ((int)uVar13 >> 0xf)) >>
                     (ulonglong)(uint)(DAT_54479530 - iVar1)) >> _DAT_544793b0);
    uVar6 = CONCAT22(uVar9,uVar9);
    _DAT_544798c0 = CONCAT44(uVar6,uVar6);
    uVar9 = (undefined2)
            (uVar4 - ((uint)((int)((ulonglong)uVar7 >> 0x20) + (int)((longlong)uVar13 >> 0x2f)) >>
                     (ulonglong)(uint)(DAT_54479530 - iVar1)) >> _DAT_544793b0);
    uVar6 = CONCAT22(uVar9,uVar9);
    _DAT_544798b8 = CONCAT44(uVar6,uVar6);
    psraw(_DAT_544798c0,2);
    psraw(_DAT_544798b8,2);
  }
  return;
}


