
/* ==== FUN_54471c14 @ 54471c14 ==== 
 * signature: undefined8 __stdcall FUN_54471c14(void)
 * body: 54471c14-54471d6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54471c14(void)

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
  undefined8 in_MM4;
  
  uVar2 = DAT_5448823c;
  iVar3 = (int)DAT_54488234 + (int)DAT_54488210;
  iVar4 = (int)((ulonglong)DAT_54488234 >> 0x20) + (int)((ulonglong)DAT_54488210 >> 0x20);
  DAT_54488220 = DAT_54488220 + _DAT_54488230;
  DAT_54488234 = CONCAT44(iVar4,iVar3);
  if ((DAT_54488220 & 0x80000000) != 0) {
    DAT_54488220 = DAT_54488220 >> 1;
    _DAT_54488230 = _DAT_54488230 >> 1;
    DAT_54488228._0_4_ = (int)DAT_54488228 + -1;
  }
  for (; (DAT_54488220 & 0x40000000) == 0; DAT_54488220 = DAT_54488220 << 1) {
    _DAT_54488230 = _DAT_54488230 << 1;
    DAT_54488228._0_4_ = (int)DAT_54488228 + 1;
  }
  bVar1 = (byte)(DAT_54488220 >> 0x18);
  uVar9 = (undefined2)(DAT_54488220 >> 8);
  uVar10 = CONCAT34((int3)(CONCAT16(bVar1,(uint6)bVar1 << 0x20) >> 0x20),CONCAT22(uVar9,uVar9)) &
           _DAT_54488248 ^ _DAT_54488250;
  uVar7 = pmaddwd((ulonglong)*(uint *)(&DAT_544882c8 + ((DAT_54488220 & 0x3fc00000) >> 0x15)),
                  CONCAT26((short)(uVar10 >> 0x30) + (short)((ulonglong)DAT_54488268 >> 0x30),
                           CONCAT24((short)(uVar10 >> 0x20) +
                                    (short)((ulonglong)DAT_54488268 >> 0x20),
                                    CONCAT22((short)(uVar10 >> 0x10) +
                                             (short)((ulonglong)DAT_54488268 >> 0x10),
                                             (short)uVar10 + (short)DAT_54488268))));
  iVar5 = ((int)uVar7 >> 0xe) + (int)DAT_54488260;
  iVar5 = CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1);
  uVar7 = pmaddwd(CONCAT44(iVar4,iVar3),CONCAT44(iVar5 << 0x10,iVar5 << 0x10));
  uVar11 = pmaddwd(CONCAT26((ushort)((uint)iVar4 >> 0x11),
                            CONCAT24((ushort)iVar4 >> 1,
                                     CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1))),
                   CONCAT44(iVar5,iVar5));
  lVar8 = CONCAT44(-DAT_54488228._4_4_,DAT_54488270 - (int)DAT_54488228);
  iVar3 = (int)uVar7 + ((int)uVar11 >> 0xf) >> lVar8;
  iVar4 = (int)((ulonglong)uVar7 >> 0x20) + (int)((longlong)uVar11 >> 0x2f) >> lVar8;
  DAT_5448823c = CONCAT44(iVar4,iVar3);
  uVar9 = (undefined2)((uint)(iVar3 - (int)uVar2) >> _DAT_544880f0);
  uVar6 = CONCAT22(uVar9,uVar9);
  DAT_544885a0 = in_MM4;
  _DAT_54488618 = CONCAT44(uVar6,uVar6);
  uVar9 = (undefined2)((uint)(iVar4 - (int)((ulonglong)uVar2 >> 0x20)) >> _DAT_544880f0);
  uVar6 = CONCAT22(uVar9,uVar9);
  _DAT_54488610 = CONCAT44(uVar6,uVar6);
  psraw(_DAT_54488618,2);
  psraw(_DAT_54488610,2);
  return in_MM4;
}


