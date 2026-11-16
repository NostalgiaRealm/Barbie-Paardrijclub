
/* ==== FUN_54470f63 @ 54470f63 ==== 
 * signature: undefined __fastcall FUN_54470f63(int param_1)
 * body: 54470f63-544711ae;544714b8-544715df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54470f63(int param_1)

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
  if ((DAT_54488f88 & 0x1000) == 0) {
    in_MM6 = uVar1 ^ uVar2;
    in_MM5 = uVar8 ^ uVar2 | in_MM6;
  }
  if ((DAT_54488f88 & 0x1000) == 0) {
    DAT_54488198 = psllw((ulonglong)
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
    uVar7 = pmulhw(DAT_54488198,_DAT_54488540);
    uVar9 = pmulhw(uVar9,_DAT_54488540);
    uVar11 = pmulhw(uVar11,_DAT_54488540);
    psllw(uVar7,1);
    psllw(uVar9,1);
    uVar7 = psllw(uVar11,1);
    DAT_54488198 = FUN_544711af();
    _DAT_544881e0 = extraout_MM1;
    if ((DAT_54488f8c & 0xf) == 3) {
      DAT_54488198 = psllw(DAT_54488198,1);
      _DAT_544881e0 = psllw(extraout_MM1,1);
      uVar7 = psllw(uVar7,1);
      in_MM5 = psllw(in_MM5,1);
      in_MM6 = psllw(in_MM6,1);
      in_MM7 = psllw(in_MM7,1);
    }
    sVar13 = (short)((ulonglong)_DAT_544881e0 >> 0x20);
    sVar16 = (short)((ulonglong)_DAT_544881e0 >> 0x10);
    sVar14 = (short)_DAT_544881e0;
    uVar9 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
    uVar11 = CONCAT26(sVar13 * (short)((ulonglong)uVar9 >> 0x30),
                      CONCAT24(sVar13 * (short)((ulonglong)uVar9 >> 0x20),
                               CONCAT22(sVar13 * (short)((ulonglong)uVar9 >> 0x10),
                                        sVar13 * (short)uVar9)));
    uVar9 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
    uVar15 = CONCAT26(sVar16 * (short)((ulonglong)uVar9 >> 0x30),
                      CONCAT24(sVar16 * (short)((ulonglong)uVar9 >> 0x20),
                               CONCAT22(sVar16 * (short)((ulonglong)uVar9 >> 0x10),
                                        sVar16 * (short)uVar9)));
    uVar9 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
    uVar9 = CONCAT26(sVar14 * (short)((ulonglong)uVar9 >> 0x30),
                     CONCAT24(sVar14 * (short)((ulonglong)uVar9 >> 0x20),
                              CONCAT22(sVar14 * (short)((ulonglong)uVar9 >> 0x10),
                                       sVar14 * (short)uVar9)));
    _DAT_54488200 = uVar7;
    _DAT_544885f8 = in_MM5;
    _DAT_54488600 = in_MM6;
    _DAT_54488608 = in_MM7;
    _DAT_54488c80 = uVar11;
    _DAT_54488c88 = uVar15;
    _DAT_54488c90 = uVar9;
    if ((DAT_54488f88 & 3) == 0) {
      DAT_544881a0 = CONCAT26((ushort)((ulonglong)DAT_54488d98 >> 0x31),
                              CONCAT24((ushort)((ulonglong)DAT_54488d98 >> 0x20) >> 1,
                                       CONCAT22((ushort)((ulonglong)DAT_54488d98 >> 0x10) >> 1,
                                                (ushort)DAT_54488d98 >> 1)));
      _DAT_544881e8 = 0;
      _DAT_54488208 = 0;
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
      DAT_544881a0 = (uVar8 | _DAT_544881b0) & _DAT_544881a8;
      uVar12 = psllw(((ulonglong)
                      CONCAT52(CONCAT41((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)
                                                  uVar4 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >>
                                                  0x20),uVar4) >> 0x18),(char)((uint)uVar4 >> 8)),
                               (ushort)(byte)uVar4) & 0xffffffff00ffffff | _DAT_544881b0) &
                     _DAT_544881a8,7);
      uVar10 = psllw(((ulonglong)
                      CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)
                                                  ((uint)uVar3 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >>
                                                  0x20),uVar3) >> 0x18),
                                               CONCAT12((char)((uint)uVar3 >> 8),(short)uVar3)) >>
                                     0x10),(short)uVar3) & 0xffffffff00ff00ff | _DAT_544881b0) &
                     _DAT_544881a8,7);
      uVar7 = pmulhw(DAT_544881a0,_DAT_54488540);
      uVar10 = pmulhw(uVar10,_DAT_54488540);
      uVar12 = pmulhw(uVar12,_DAT_54488540);
      psllw(uVar7,1);
      psllw(uVar10,1);
      uVar10 = psllw(uVar12,1);
      DAT_544881a0 = FUN_544711af();
      sVar13 = (short)((ulonglong)extraout_MM1_00 >> 0x20);
      sVar16 = (short)((ulonglong)extraout_MM1_00 >> 0x10);
      sVar14 = (short)extraout_MM1_00;
      uVar7 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
      _DAT_54488c98 =
           CONCAT26(sVar13 * (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24(sVar13 * (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22(sVar13 * (short)((ulonglong)uVar7 >> 0x10),
                                      sVar13 * (short)uVar7)));
      uVar7 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
      _DAT_54488ca0 =
           CONCAT26(sVar16 * (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24(sVar16 * (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22(sVar16 * (short)((ulonglong)uVar7 >> 0x10),
                                      sVar16 * (short)uVar7)));
      uVar7 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
      _DAT_54488ca8 =
           CONCAT26(sVar14 * (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24(sVar14 * (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22(sVar14 * (short)((ulonglong)uVar7 >> 0x10),
                                      sVar14 * (short)uVar7)));
      _DAT_544881e8 = extraout_MM1_00;
      _DAT_54488208 = uVar10;
      _DAT_54488658 = uVar11;
      _DAT_54488660 = uVar15;
      _DAT_54488668 = uVar9;
    }
    return;
  }
  uVar7 = *(undefined8 *)(DAT_54488fa8 + 0x10);
  _DAT_544881e0 = 0;
  _DAT_54488200 = 0;
  DAT_54488198 = psllw((ulonglong)
                       CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                       uVar7 >> 0x18
                                                                                      ) << 0x30) >>
                                                                       0x28),
                                                                (char)((ulonglong)uVar7 >> 0x10)) <<
                                               0x20) >> 0x18),(char)((ulonglong)uVar7 >> 8)),
                                (ushort)(byte)uVar7),7);
  uVar6 = *(undefined4 *)(DAT_54488fa8 + 0x14);
  _DAT_544881e8 = 0;
  _DAT_54488208 = 0;
  _DAT_544885f8 = 0;
  _DAT_54488600 = 0;
  uVar8 = psllw((ulonglong)
                CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint
                                                  )uVar6 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >>
                                                  0x20),uVar6) >> 0x18),
                                         CONCAT12((char)((uint)uVar6 >> 8),(short)uVar6)) >> 0x10),
                         (short)uVar6) & 0xffffffff00ff00ff,7);
  _DAT_54488608 = 0;
  DAT_544881a0 = uVar8 & _DAT_544881a8 | _DAT_544881b0;
  _DAT_54488c80 = 0;
  _DAT_54488c88 = 0;
  _DAT_54488c90 = 0;
  if ((DAT_54488f8c & 0xf) != 1) {
    if ((DAT_54488f88 & 0x20) == 0) {
      uVar8 = paddusb((ulonglong)*(uint *)(DAT_54488fa8 + 0x14),*(undefined8 *)(DAT_54488fa8 + 0x10)
                     );
      uVar5 = (ushort)(uVar8 >> 9) & (ushort)_DAT_54488500 |
              (ushort)(uVar8 >> 6) & (ushort)_DAT_54488508 |
              (ushort)(uVar8 >> 3) & (ushort)_DAT_54488510;
      uVar6 = CONCAT22(uVar5,uVar5);
      _DAT_54488cd8 = CONCAT44(uVar6,uVar6);
    }
    else {
      uVar8 = DAT_54488198 ^ _DAT_544884d8 | DAT_544881a0 ^ _DAT_544884e0;
      uVar7 = packssdw(uVar8,uVar8);
      if ((int)uVar7 != 0) {
        _DAT_544884d8 = DAT_54488198;
        _DAT_544884e0 = DAT_544881a0;
        FUN_544716f9(DAT_54488fa4);
      }
    }
  }
  return;
}


