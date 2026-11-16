
/* ==== FUN_54479887 @ 54479887 ==== 
 * signature: undefined __fastcall FUN_54479887(int param_1)
 * body: 54479887-54479ad2;54479ddc-54479f03
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54479887(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_EAX;
  int extraout_EAX;
  int extraout_ECX;
  int unaff_EBX;
  ushort uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 extraout_MM1;
  undefined8 uVar10;
  undefined8 extraout_MM1_00;
  undefined8 uVar11;
  undefined8 uVar12;
  short sVar13;
  ulonglong in_MM5;
  short sVar14;
  short sVar16;
  ulonglong in_MM6;
  undefined8 uVar15;
  undefined8 in_MM7;
  
  uVar8 = *(ulonglong *)(in_EAX + 0x10);
  uVar1 = *(ulonglong *)(unaff_EBX + 0x10);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if ((DAT_5448a258 & 0x1000) == 0) {
    in_MM6 = uVar1 ^ uVar2;
    in_MM5 = uVar8 ^ uVar2 | in_MM6;
  }
  if ((DAT_5448a258 & 0x1000) == 0) {
    DAT_54489468 = psllw((ulonglong)
                         CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar8 >> 
                                                  0x18) << 0x30) >> 0x28),(char)(uVar8 >> 0x10)) <<
                                                 0x20) >> 0x18),(char)(uVar8 >> 8)),
                                  (ushort)(byte)uVar8),7);
    uVar11 = psllw((ulonglong)
                   CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar2 >> 0x18) <<
                                                                    0x30) >> 0x28),
                                                            (char)(uVar2 >> 0x10)) << 0x20) >> 0x18)
                                     ,(char)(uVar2 >> 8)),(ushort)(byte)uVar2),7);
    uVar9 = psllw((ulonglong)
                  CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar1 >> 
                                                  0x18) << 0x30) >> 0x28),(char)(uVar1 >> 0x10)) <<
                                                 0x20) >> 0x18),
                                           CONCAT12((char)(uVar1 >> 8),(short)uVar1)) >> 0x10),
                           (short)uVar1) & 0xffff00ff00ff00ff,7);
    uVar7 = pmulhw(DAT_54489468,_DAT_54489810);
    uVar9 = pmulhw(uVar9,_DAT_54489810);
    uVar11 = pmulhw(uVar11,_DAT_54489810);
    psllw(uVar7,1);
    psllw(uVar9,1);
    uVar7 = psllw(uVar11,1);
    DAT_54489468 = FUN_54479ad3();
    DAT_544894b0 = extraout_MM1;
    if ((DAT_5448a25c & 0xf) == 3) {
      DAT_54489468 = psllw(DAT_54489468,1);
      DAT_544894b0 = psllw(extraout_MM1,1);
      uVar7 = psllw(uVar7,1);
      in_MM5 = psllw(in_MM5,1);
      in_MM6 = psllw(in_MM6,1);
      in_MM7 = psllw(in_MM7,1);
    }
    sVar13 = (short)((ulonglong)DAT_544894b0 >> 0x20);
    sVar16 = (short)((ulonglong)DAT_544894b0 >> 0x10);
    sVar14 = (short)DAT_544894b0;
    uVar9 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
    uVar11 = CONCAT26(sVar13 * (short)((ulonglong)uVar9 >> 0x30),
                      CONCAT24(sVar13 * (short)((ulonglong)uVar9 >> 0x20),
                               CONCAT22(sVar13 * (short)((ulonglong)uVar9 >> 0x10),
                                        sVar13 * (short)uVar9)));
    uVar9 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
    uVar15 = CONCAT26(sVar16 * (short)((ulonglong)uVar9 >> 0x30),
                      CONCAT24(sVar16 * (short)((ulonglong)uVar9 >> 0x20),
                               CONCAT22(sVar16 * (short)((ulonglong)uVar9 >> 0x10),
                                        sVar16 * (short)uVar9)));
    uVar9 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
    uVar9 = CONCAT26(sVar14 * (short)((ulonglong)uVar9 >> 0x30),
                     CONCAT24(sVar14 * (short)((ulonglong)uVar9 >> 0x20),
                              CONCAT22(sVar14 * (short)((ulonglong)uVar9 >> 0x10),
                                       sVar14 * (short)uVar9)));
    DAT_544894d0 = uVar7;
    DAT_544898c8 = in_MM5;
    DAT_544898d0 = in_MM6;
    DAT_544898d8 = in_MM7;
    DAT_54489f50 = uVar11;
    DAT_54489f58 = uVar15;
    DAT_54489f60 = uVar9;
    if ((DAT_5448a258 & 3) == 0) {
      DAT_54489470 = CONCAT26((ushort)((ulonglong)DAT_5448a068 >> 0x31),
                              CONCAT24((ushort)((ulonglong)DAT_5448a068 >> 0x20) >> 1,
                                       CONCAT22((ushort)((ulonglong)DAT_5448a068 >> 0x10) >> 1,
                                                (ushort)DAT_5448a068 >> 1)));
      _DAT_544894b8 = 0;
      _DAT_544894d8 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(extraout_EAX + 0x14);
      uVar3 = *(undefined4 *)(unaff_EBX + 0x14);
      uVar4 = *(undefined4 *)(extraout_ECX + 0x14);
      uVar8 = psllw((ulonglong)
                    CONCAT52(CONCAT41((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)
                                                  uVar6 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >>
                                                  0x20),uVar6) >> 0x18),(char)((uint)uVar6 >> 8)),
                             (ushort)(byte)uVar6) & 0xffffffff00ffffff,7);
      DAT_54489470 = (uVar8 | _DAT_54489480) & _DAT_54489478;
      uVar12 = psllw(((ulonglong)
                      CONCAT52(CONCAT41((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)
                                                  uVar4 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >>
                                                  0x20),uVar4) >> 0x18),(char)((uint)uVar4 >> 8)),
                               (ushort)(byte)uVar4) & 0xffffffff00ffffff | _DAT_54489480) &
                     _DAT_54489478,7);
      uVar10 = psllw(((ulonglong)
                      CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)
                                                  ((uint)uVar3 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >>
                                                  0x20),uVar3) >> 0x18),
                                               CONCAT12((char)((uint)uVar3 >> 8),(short)uVar3)) >>
                                     0x10),(short)uVar3) & 0xffffffff00ff00ff | _DAT_54489480) &
                     _DAT_54489478,7);
      uVar7 = pmulhw(DAT_54489470,_DAT_54489810);
      uVar10 = pmulhw(uVar10,_DAT_54489810);
      uVar12 = pmulhw(uVar12,_DAT_54489810);
      psllw(uVar7,1);
      psllw(uVar10,1);
      uVar10 = psllw(uVar12,1);
      DAT_54489470 = FUN_54479ad3();
      sVar13 = (short)((ulonglong)extraout_MM1_00 >> 0x20);
      sVar16 = (short)((ulonglong)extraout_MM1_00 >> 0x10);
      sVar14 = (short)extraout_MM1_00;
      uVar7 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
      _DAT_54489f68 =
           CONCAT26(sVar13 * (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24(sVar13 * (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22(sVar13 * (short)((ulonglong)uVar7 >> 0x10),
                                      sVar13 * (short)uVar7)));
      uVar7 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
      _DAT_54489f70 =
           CONCAT26(sVar16 * (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24(sVar16 * (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22(sVar16 * (short)((ulonglong)uVar7 >> 0x10),
                                      sVar16 * (short)uVar7)));
      uVar7 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
      _DAT_54489f78 =
           CONCAT26(sVar14 * (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24(sVar14 * (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22(sVar14 * (short)((ulonglong)uVar7 >> 0x10),
                                      sVar14 * (short)uVar7)));
      _DAT_544894b8 = extraout_MM1_00;
      _DAT_544894d8 = uVar10;
      _DAT_54489928 = uVar11;
      _DAT_54489930 = uVar15;
      _DAT_54489938 = uVar9;
    }
    return;
  }
  uVar7 = *(undefined8 *)(DAT_5448a278 + 0x10);
  DAT_544894b0 = 0;
  DAT_544894d0 = 0;
  DAT_54489468 = psllw((ulonglong)
                       CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                       uVar7 >> 0x18
                                                                                      ) << 0x30) >>
                                                                       0x28),
                                                                (char)((ulonglong)uVar7 >> 0x10)) <<
                                               0x20) >> 0x18),(char)((ulonglong)uVar7 >> 8)),
                                (ushort)(byte)uVar7),7);
  uVar6 = *(undefined4 *)(DAT_5448a278 + 0x14);
  _DAT_544894b8 = 0;
  _DAT_544894d8 = 0;
  DAT_544898c8 = 0;
  DAT_544898d0 = 0;
  uVar8 = psllw((ulonglong)
                CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint
                                                  )uVar6 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >>
                                                  0x20),uVar6) >> 0x18),
                                         CONCAT12((char)((uint)uVar6 >> 8),(short)uVar6)) >> 0x10),
                         (short)uVar6) & 0xffffffff00ff00ff,7);
  DAT_544898d8 = 0;
  DAT_54489470 = uVar8 & _DAT_54489478 | _DAT_54489480;
  DAT_54489f50 = 0;
  DAT_54489f58 = 0;
  DAT_54489f60 = 0;
  if ((DAT_5448a25c & 0xf) != 1) {
    if ((DAT_5448a258 & 0x20) == 0) {
      uVar8 = paddusb((ulonglong)*(uint *)(DAT_5448a278 + 0x14),*(undefined8 *)(DAT_5448a278 + 0x10)
                     );
      uVar5 = (ushort)(uVar8 >> 9) & (ushort)_DAT_544897d0 |
              (ushort)(uVar8 >> 6) & (ushort)_DAT_544897d8 |
              (ushort)(uVar8 >> 3) & (ushort)_DAT_544897e0;
      uVar6 = CONCAT22(uVar5,uVar5);
      DAT_54489fa8 = CONCAT44(uVar6,uVar6);
    }
    else {
      uVar8 = DAT_54489468 ^ _DAT_544897a8 | DAT_54489470 ^ _DAT_544897b0;
      uVar7 = packssdw(uVar8,uVar8);
      if ((int)uVar7 != 0) {
        _DAT_544897a8 = DAT_54489468;
        _DAT_544897b0 = DAT_54489470;
        FUN_5447a01d(DAT_5448a274);
      }
    }
  }
  return;
}


