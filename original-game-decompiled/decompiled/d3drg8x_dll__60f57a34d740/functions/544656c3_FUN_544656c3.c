
/* ==== FUN_544656c3 @ 544656c3 ==== 
 * signature: undefined __fastcall FUN_544656c3(int param_1)
 * body: 544656c3-5446590e;54465c18-54465c99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544656c3(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_EAX;
  int extraout_EAX;
  int extraout_ECX;
  int unaff_EBX;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 extraout_MM1;
  undefined8 uVar9;
  undefined8 extraout_MM1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  short sVar12;
  ulonglong in_MM5;
  short sVar13;
  short sVar15;
  ulonglong in_MM6;
  undefined8 uVar14;
  undefined8 in_MM7;
  
  uVar7 = *(ulonglong *)(in_EAX + 0x10);
  uVar1 = *(ulonglong *)(unaff_EBX + 0x10);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if ((DAT_54478f70 & 0x1000) == 0) {
    in_MM6 = uVar1 ^ uVar2;
    in_MM5 = uVar7 ^ uVar2 | in_MM6;
  }
  if ((DAT_54478f70 & 0x1000) == 0) {
    DAT_54478198 = psllw((ulonglong)
                         CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar7 >> 
                                                  0x18) << 0x30) >> 0x28),(char)(uVar7 >> 0x10)) <<
                                                 0x20) >> 0x18),(char)(uVar7 >> 8)),
                                  (ushort)(byte)uVar7),7);
    uVar10 = psllw((ulonglong)
                   CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar2 >> 0x18) <<
                                                                    0x30) >> 0x28),
                                                            (char)(uVar2 >> 0x10)) << 0x20) >> 0x18)
                                     ,(char)(uVar2 >> 8)),(ushort)(byte)uVar2),7);
    uVar8 = psllw((ulonglong)
                  CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar1 >> 
                                                  0x18) << 0x30) >> 0x28),(char)(uVar1 >> 0x10)) <<
                                                 0x20) >> 0x18),
                                           CONCAT12((char)(uVar1 >> 8),(short)uVar1)) >> 0x10),
                           (short)uVar1) & 0xffff00ff00ff00ff,7);
    uVar6 = pmulhw(DAT_54478198,_DAT_54478528);
    uVar8 = pmulhw(uVar8,_DAT_54478528);
    uVar10 = pmulhw(uVar10,_DAT_54478528);
    psllw(uVar6,1);
    psllw(uVar8,1);
    uVar6 = psllw(uVar10,1);
    DAT_54478198 = FUN_5446590f();
    _DAT_544781e0 = extraout_MM1;
    if ((DAT_54478f74 & 0xf) == 3) {
      DAT_54478198 = psllw(DAT_54478198,1);
      _DAT_544781e0 = psllw(extraout_MM1,1);
      uVar6 = psllw(uVar6,1);
      in_MM5 = psllw(in_MM5,1);
      in_MM6 = psllw(in_MM6,1);
      in_MM7 = psllw(in_MM7,1);
    }
    sVar12 = (short)((ulonglong)_DAT_544781e0 >> 0x20);
    sVar15 = (short)((ulonglong)_DAT_544781e0 >> 0x10);
    sVar13 = (short)_DAT_544781e0;
    uVar8 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
    uVar10 = CONCAT26(sVar12 * (short)((ulonglong)uVar8 >> 0x30),
                      CONCAT24(sVar12 * (short)((ulonglong)uVar8 >> 0x20),
                               CONCAT22(sVar12 * (short)((ulonglong)uVar8 >> 0x10),
                                        sVar12 * (short)uVar8)));
    uVar8 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
    uVar14 = CONCAT26(sVar15 * (short)((ulonglong)uVar8 >> 0x30),
                      CONCAT24(sVar15 * (short)((ulonglong)uVar8 >> 0x20),
                               CONCAT22(sVar15 * (short)((ulonglong)uVar8 >> 0x10),
                                        sVar15 * (short)uVar8)));
    uVar8 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
    uVar8 = CONCAT26(sVar13 * (short)((ulonglong)uVar8 >> 0x30),
                     CONCAT24(sVar13 * (short)((ulonglong)uVar8 >> 0x20),
                              CONCAT22(sVar13 * (short)((ulonglong)uVar8 >> 0x10),
                                       sVar13 * (short)uVar8)));
    DAT_54478200 = uVar6;
    _DAT_544785e0 = in_MM5;
    _DAT_544785e8 = in_MM6;
    _DAT_544785f0 = in_MM7;
    _DAT_54478c68 = uVar10;
    _DAT_54478c70 = uVar14;
    _DAT_54478c78 = uVar8;
    if ((DAT_54478f70 & 3) == 0) {
      DAT_544781a0 = CONCAT26((ushort)((ulonglong)DAT_54478d80 >> 0x31),
                              CONCAT24((ushort)((ulonglong)DAT_54478d80 >> 0x20) >> 1,
                                       CONCAT22((ushort)((ulonglong)DAT_54478d80 >> 0x10) >> 1,
                                                (ushort)DAT_54478d80 >> 1)));
      _DAT_544781e8 = 0;
      _DAT_54478208 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(extraout_EAX + 0x14);
      uVar4 = *(undefined4 *)(unaff_EBX + 0x14);
      uVar5 = *(undefined4 *)(extraout_ECX + 0x14);
      uVar7 = psllw((ulonglong)
                    CONCAT52(CONCAT41((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)
                                                  uVar3 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >>
                                                  0x20),uVar3) >> 0x18),(char)((uint)uVar3 >> 8)),
                             (ushort)(byte)uVar3) & 0xffffffff00ffffff,7);
      DAT_544781a0 = (uVar7 | _DAT_544781b0) & _DAT_544781a8;
      uVar11 = psllw(((ulonglong)
                      CONCAT52(CONCAT41((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)
                                                  uVar5 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >>
                                                  0x20),uVar5) >> 0x18),(char)((uint)uVar5 >> 8)),
                               (ushort)(byte)uVar5) & 0xffffffff00ffffff | _DAT_544781b0) &
                     _DAT_544781a8,7);
      uVar9 = psllw(((ulonglong)
                     CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)(
                                                  (uint)uVar4 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >>
                                                  0x20),uVar4) >> 0x18),
                                              CONCAT12((char)((uint)uVar4 >> 8),(short)uVar4)) >>
                                    0x10),(short)uVar4) & 0xffffffff00ff00ff | _DAT_544781b0) &
                    _DAT_544781a8,7);
      uVar6 = pmulhw(DAT_544781a0,_DAT_54478528);
      uVar9 = pmulhw(uVar9,_DAT_54478528);
      uVar11 = pmulhw(uVar11,_DAT_54478528);
      psllw(uVar6,1);
      psllw(uVar9,1);
      uVar9 = psllw(uVar11,1);
      DAT_544781a0 = FUN_5446590f();
      sVar12 = (short)((ulonglong)extraout_MM1_00 >> 0x20);
      sVar15 = (short)((ulonglong)extraout_MM1_00 >> 0x10);
      sVar13 = (short)extraout_MM1_00;
      uVar6 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
      _DAT_54478c80 =
           CONCAT26(sVar12 * (short)((ulonglong)uVar6 >> 0x30),
                    CONCAT24(sVar12 * (short)((ulonglong)uVar6 >> 0x20),
                             CONCAT22(sVar12 * (short)((ulonglong)uVar6 >> 0x10),
                                      sVar12 * (short)uVar6)));
      uVar6 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
      _DAT_54478c88 =
           CONCAT26(sVar15 * (short)((ulonglong)uVar6 >> 0x30),
                    CONCAT24(sVar15 * (short)((ulonglong)uVar6 >> 0x20),
                             CONCAT22(sVar15 * (short)((ulonglong)uVar6 >> 0x10),
                                      sVar15 * (short)uVar6)));
      uVar6 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
      _DAT_54478c90 =
           CONCAT26(sVar13 * (short)((ulonglong)uVar6 >> 0x30),
                    CONCAT24(sVar13 * (short)((ulonglong)uVar6 >> 0x20),
                             CONCAT22(sVar13 * (short)((ulonglong)uVar6 >> 0x10),
                                      sVar13 * (short)uVar6)));
      _DAT_544781e8 = extraout_MM1_00;
      _DAT_54478208 = uVar9;
      _DAT_54478640 = uVar10;
      _DAT_54478648 = uVar14;
      _DAT_54478650 = uVar8;
    }
    return;
  }
  uVar6 = *(undefined8 *)(DAT_54478f90 + 0x10);
  _DAT_544781e0 = 0;
  DAT_54478200 = 0;
  DAT_54478198 = psllw((ulonglong)
                       CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                       uVar6 >> 0x18
                                                                                      ) << 0x30) >>
                                                                       0x28),
                                                                (char)((ulonglong)uVar6 >> 0x10)) <<
                                               0x20) >> 0x18),(char)((ulonglong)uVar6 >> 8)),
                                (ushort)(byte)uVar6),7);
  uVar3 = *(undefined4 *)(DAT_54478f90 + 0x14);
  _DAT_544781e8 = 0;
  _DAT_54478208 = 0;
  _DAT_544785e0 = 0;
  _DAT_544785e8 = 0;
  uVar7 = psllw((ulonglong)
                CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint
                                                  )uVar3 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >>
                                                  0x20),uVar3) >> 0x18),
                                         CONCAT12((char)((uint)uVar3 >> 8),(short)uVar3)) >> 0x10),
                         (short)uVar3) & 0xffffffff00ff00ff,7);
  _DAT_544785f0 = 0;
  DAT_544781a0 = uVar7 & _DAT_544781a8 | _DAT_544781b0;
  _DAT_54478c68 = 0;
  _DAT_54478c70 = 0;
  _DAT_54478c78 = 0;
  return;
}


