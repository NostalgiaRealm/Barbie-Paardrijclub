
/* ==== FUN_5446b085 @ 5446b085 ==== 
 * signature: undefined __stdcall FUN_5446b085(void)
 * body: 5446b085-5446b1be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446b085(void)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar9;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar2 = DAT_544794fc;
  iVar3 = (int)DAT_544794f4 + (int)DAT_544794d0;
  iVar4 = (int)((ulonglong)DAT_544794f4 >> 0x20) + (int)((ulonglong)DAT_544794d0 >> 0x20);
  DAT_544794e0 = DAT_544794e0 + _DAT_544794f0;
  DAT_544794f4 = CONCAT44(iVar4,iVar3);
  if ((DAT_544794e0 & 0x80000000) != 0) {
    DAT_544794e0 = DAT_544794e0 >> 1;
    _DAT_544794f0 = _DAT_544794f0 >> 1;
    DAT_544794e8._0_4_ = (int)DAT_544794e8 + -1;
  }
  for (; (DAT_544794e0 & 0x40000000) == 0; DAT_544794e0 = DAT_544794e0 << 1) {
    _DAT_544794f0 = _DAT_544794f0 << 1;
    DAT_544794e8._0_4_ = (int)DAT_544794e8 + 1;
  }
  bVar1 = (byte)(DAT_544794e0 >> 0x18);
  uVar9 = (undefined2)(DAT_544794e0 >> 8);
  uVar10 = CONCAT34((int3)(CONCAT16(bVar1,(uint6)bVar1 << 0x20) >> 0x20),CONCAT22(uVar9,uVar9)) &
           _DAT_54479508 ^ _DAT_54479510;
  uVar7 = pmaddwd((ulonglong)*(uint *)(&DAT_54479588 + ((DAT_544794e0 & 0x3fc00000) >> 0x15)),
                  CONCAT26((short)(uVar10 >> 0x30) + (short)((ulonglong)DAT_54479528 >> 0x30),
                           CONCAT24((short)(uVar10 >> 0x20) +
                                    (short)((ulonglong)DAT_54479528 >> 0x20),
                                    CONCAT22((short)(uVar10 >> 0x10) +
                                             (short)((ulonglong)DAT_54479528 >> 0x10),
                                             (short)uVar10 + (short)DAT_54479528))));
  iVar5 = ((int)uVar7 >> 0xe) + (int)DAT_54479520;
  iVar5 = CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1);
  uVar7 = pmaddwd(CONCAT44(iVar4,iVar3),CONCAT44(iVar5 << 0x10,iVar5 << 0x10));
  uVar11 = pmaddwd(CONCAT26((ushort)((uint)iVar4 >> 0x11),
                            CONCAT24((ushort)iVar4 >> 1,
                                     CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1))),
                   CONCAT44(iVar5,iVar5));
  lVar8 = CONCAT44(-DAT_544794e8._4_4_,DAT_54479530 - (int)DAT_544794e8);
  iVar3 = (int)uVar7 + ((int)uVar11 >> 0xf) >> lVar8;
  iVar4 = (int)((ulonglong)uVar7 >> 0x20) + (int)((longlong)uVar11 >> 0x2f) >> lVar8;
  DAT_544794fc = CONCAT44(iVar4,iVar3);
  uVar9 = (undefined2)((uint)(iVar3 - (int)uVar2) >> _DAT_544793b0);
  uVar6 = CONCAT22(uVar9,uVar9);
  _DAT_544798c0 = CONCAT44(uVar6,uVar6);
  uVar9 = (undefined2)((uint)(iVar4 - (int)((ulonglong)uVar2 >> 0x20)) >> _DAT_544793b0);
  uVar6 = CONCAT22(uVar9,uVar9);
  _DAT_544798b8 = CONCAT44(uVar6,uVar6);
  psraw(_DAT_544798c0,2);
  psraw(_DAT_544798b8,2);
  return;
}


