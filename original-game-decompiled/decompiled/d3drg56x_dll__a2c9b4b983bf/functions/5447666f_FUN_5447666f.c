
/* ==== FUN_5447666f @ 5447666f ==== 
 * signature: undefined __stdcall FUN_5447666f(void)
 * body: 5447666f-54476aa3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447666f(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int in_EAX;
  int unaff_EBX;
  int iVar9;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar10;
  short sVar11;
  undefined4 uVar12;
  ushort uVar15;
  undefined8 in_MM0;
  ushort uVar14;
  ushort uVar16;
  ulonglong uVar13;
  undefined8 uVar17;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  uint uVar21;
  short sVar23;
  undefined8 uVar22;
  uint uVar24;
  uint uVar25;
  short sVar26;
  undefined8 in_MM5;
  uint uVar27;
  uint uVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar33;
  undefined8 in_MM6;
  short sVar35;
  ushort uVar37;
  ushort uVar38;
  ushort uVar39;
  ushort uVar40;
  short sVar32;
  short sVar34;
  short sVar36;
  
  iVar9 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar9;
    if (in_EAX >> 0xc < unaff_EBX >> 0xc) {
      uVar28 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar17 = CONCAT44(uVar28 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar18 = CONCAT44(uVar28 << 0x10,(uint)in_MM0 << 0x10);
      uVar20 = pmaddwd(DAT_54489498,uVar18);
      uVar22 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54489498 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_54489498 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_54489498 >> 0x10) >> 1,
                                                  (ushort)DAT_54489498 >> 1))),uVar17);
      pmaddwd(uVar18,CONCAT44(DAT_544894a0._4_4_,(undefined4)DAT_544894a0));
      pmaddwd(CONCAT26((ushort)((uint)DAT_544894a0._4_4_ >> 0x11),
                       CONCAT24((ushort)DAT_544894a0._4_4_ >> 1,
                                CONCAT22((ushort)((uint)(undefined4)DAT_544894a0 >> 0x11),
                                         (ushort)(undefined4)DAT_544894a0 >> 1))),uVar17);
      uVar18 = CONCAT44(((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar22 >> 0x2f)) * 0x10,
                        ((int)uVar20 + ((int)uVar22 >> 0xf)) * 0x10);
      uVar4 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar28 = unaff_EDI + (in_EAX >> 0xc) * 2;
      puVar10 = (ulonglong *)(uVar28 & 0xfffffff8);
      iVar9 = (int)(uVar4 - (int)puVar10) >> 3;
      DAT_54489948 = puVar10 + iVar9;
      if (((DAT_5448a258 & 8) != 0) && (DAT_544893b8 < iVar9)) {
        iVar9 = DAT_544893b8;
      }
      DAT_54489458 = in_MM6;
      FUN_5447a2c3();
      uVar14 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      sVar30 = (short)uVar18 + (short)DAT_544898e0;
      sVar11 = (short)((ulonglong)DAT_544898e0 >> 0x10);
      sVar32 = (short)((ulonglong)uVar18 >> 0x10);
      sVar31 = sVar32 + sVar11;
      sVar26 = (short)((ulonglong)DAT_544898e0 >> 0x20);
      sVar34 = (short)((ulonglong)uVar18 >> 0x20);
      sVar36 = (short)((ulonglong)uVar18 >> 0x30);
      sVar33 = sVar34 + sVar26;
      sVar5 = (short)((ulonglong)DAT_544898e0 >> 0x30);
      sVar35 = sVar36 + sVar5;
      uVar37 = (ushort)extraout_MM1 + (short)DAT_544898e8;
      sVar23 = (short)((ulonglong)DAT_544898e8 >> 0x10);
      uVar38 = uVar14 + sVar23;
      sVar29 = (short)((ulonglong)DAT_544898e8 >> 0x20);
      uVar39 = uVar15 + sVar29;
      sVar6 = (short)((ulonglong)DAT_544898e8 >> 0x30);
      uVar40 = uVar16 + sVar6;
      uVar27 = CONCAT22(uVar15 >> _DAT_544898f0,sVar34);
      uVar21 = CONCAT22((ushort)extraout_MM1 >> _DAT_544898f0,(short)uVar18) >> _DAT_544898f8;
      uVar24 = CONCAT22(uVar14 >> _DAT_544898f0,sVar32) >> _DAT_544898f8;
      uVar25 = uVar27 >> _DAT_544898f8;
      uVar27 = (uint)(CONCAT26(uVar16 >> _DAT_544898f0,CONCAT24(sVar36,uVar27)) >> 0x20) >>
               _DAT_544898f8;
      DAT_54489848 = *(ulonglong *)(&DAT_5448a0b0 + (uVar28 & 7) * 8);
      if (iVar9 != 0) {
        _DAT_54489944 = unaff_ESI + iVar9 * 8;
        DAT_54489940 = puVar10 + iVar9;
        pbVar1 = (byte *)(uVar21 + unaff_EBP);
        pbVar2 = (byte *)(uVar25 + unaff_EBP);
        pbVar3 = (byte *)(uVar24 + unaff_EBP);
        uVar28 = CONCAT22(uVar39 >> _DAT_544898f0,sVar33);
        uVar17 = CONCAT26(uVar40 + sVar6,
                          CONCAT24(uVar39 + sVar29,
                                   CONCAT22(uVar38 + sVar23,uVar37 + (short)DAT_544898e8)));
        uVar21 = CONCAT22(uVar37 >> _DAT_544898f0,sVar30) >> _DAT_544898f8;
        uVar24 = CONCAT22(uVar38 >> _DAT_544898f0,sVar31) >> _DAT_544898f8;
        uVar25 = uVar28 >> _DAT_544898f8;
        uVar28 = (uint)(CONCAT26(uVar40 >> _DAT_544898f0,CONCAT24(sVar35,uVar28)) >> 0x20) >>
                 _DAT_544898f8;
        uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54489950 + (uint)*(byte *)(uVar27 + unaff_EBP) * 4)
                                   ,(short)*(undefined4 *)(&DAT_54489950 + (uint)*pbVar2 * 4)),
                          CONCAT22((short)*(undefined4 *)(&DAT_54489950 + (uint)*pbVar3 * 4),
                                   (short)*(undefined4 *)(&DAT_54489950 + (uint)*pbVar1 * 4)));
        uVar18 = CONCAT26(sVar35 + sVar5,
                          CONCAT24(sVar33 + sVar26,
                                   CONCAT22(sVar31 + sVar11,sVar30 + (short)DAT_544898e0)));
        uVar20 = packsswb(DAT_54489848,DAT_54489848);
        if ((int)uVar20 != -1) {
          if ((int)uVar20 == 0) {
            DAT_54489940[-iVar9] = uVar13;
          }
          else {
            DAT_54489940[-iVar9] = DAT_54489940[-iVar9] & DAT_54489848 | ~DAT_54489848 & uVar13;
          }
        }
        iVar9 = 1 - iVar9;
        if (iVar9 != 0) {
          while( true ) {
            do {
              puVar10 = DAT_54489940;
              pbVar1 = (byte *)(uVar21 + unaff_EBP);
              uVar14 = (ushort)uVar17;
              uVar15 = (ushort)((ulonglong)uVar17 >> 0x10);
              uVar16 = (ushort)((ulonglong)uVar17 >> 0x20);
              uVar37 = (ushort)((ulonglong)uVar17 >> 0x30);
              uVar12 = *(undefined4 *)(&DAT_54489950 + (uint)*(byte *)(uVar25 + unaff_EBP) * 4);
              pbVar2 = (byte *)(uVar24 + unaff_EBP);
              sVar23 = (short)((ulonglong)uVar18 >> 0x10);
              sVar26 = (short)((ulonglong)uVar18 >> 0x20);
              uVar27 = CONCAT22(uVar16 >> _DAT_544898f0,sVar26);
              sVar29 = (short)((ulonglong)uVar18 >> 0x30);
              uVar17 = CONCAT26(uVar37 + (short)((ulonglong)DAT_544898e8 >> 0x30),
                                CONCAT24(uVar16 + (short)((ulonglong)DAT_544898e8 >> 0x20),
                                         CONCAT22(uVar15 + (short)((ulonglong)DAT_544898e8 >> 0x10),
                                                  uVar14 + (short)DAT_544898e8)));
              uVar21 = CONCAT22(uVar14 >> _DAT_544898f0,(short)uVar18) >> _DAT_544898f8;
              uVar24 = CONCAT22(uVar15 >> _DAT_544898f0,sVar23) >> _DAT_544898f8;
              uVar19 = CONCAT22((short)*(undefined4 *)
                                        (&DAT_54489950 + (uint)*(byte *)(uVar28 + unaff_EBP) * 4),
                                (short)uVar12);
              uVar20 = CONCAT44((int)(CONCAT26((short)((uint)*(undefined4 *)
                                                              (&DAT_54489950 +
                                                              (uint)*(byte *)(uVar28 + unaff_EBP) *
                                                              4) >> 0x10),
                                               CONCAT24((short)((uint)uVar12 >> 0x10),uVar12)) >>
                                     0x20),uVar19);
              uVar25 = uVar27 >> _DAT_544898f8;
              uVar28 = (uint)(CONCAT26(uVar37 >> _DAT_544898f0,CONCAT24(sVar29,uVar27)) >> 0x20) >>
                       _DAT_544898f8;
              sVar11 = (short)DAT_544898e0;
              uVar13 = (ulonglong)DAT_544898e0 >> 0x10;
              uVar7 = (ulonglong)DAT_544898e0 >> 0x20;
              uVar8 = (ulonglong)DAT_544898e0 >> 0x30;
              DAT_54489940[iVar9] =
                   CONCAT44(uVar19,CONCAT22((short)*(undefined4 *)
                                                    (&DAT_54489950 + (uint)*pbVar2 * 4),
                                            (short)*(undefined4 *)
                                                    (&DAT_54489950 + (uint)*pbVar1 * 4)));
              iVar9 = iVar9 + 1;
              uVar18 = CONCAT26(sVar29 + (short)uVar8,
                                CONCAT24(sVar26 + (short)uVar7,
                                         CONCAT22(sVar23 + (short)uVar13,(short)uVar18 + sVar11)));
            } while (iVar9 != 0);
            iVar9 = (int)DAT_54489948 - (int)puVar10;
            if (iVar9 == 0) break;
            iVar9 = iVar9 >> 3;
            if (DAT_544893b0 < iVar9) {
              iVar9 = DAT_544893b0;
            }
            DAT_54489940 = puVar10 + iVar9;
            iVar9 = -iVar9;
            FUN_5447a4f7();
            uVar18 = uVar20;
            uVar17 = extraout_MM1_00;
          }
        }
        DAT_54489848 = 0;
        puVar10 = DAT_54489940;
        uVar27 = uVar28;
      }
      unaff_ESI = uVar27;
      in_MM6 = DAT_54489458;
      DAT_54489848 = DAT_54489848 | *(ulonglong *)(&DAT_5448a0f0 + (uVar4 & 6) * 8);
      uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(unaff_ESI + unaff_EBP) * 4
                                         ),
                                 (short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(uVar25 + unaff_EBP) * 4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(uVar24 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(uVar21 + unaff_EBP) * 4)))
      ;
      uVar18 = packsswb(DAT_54489848,DAT_54489848);
      in_MM5 = DAT_54489460;
      if ((int)uVar18 != -1) {
        if ((int)uVar18 == 0) {
          *puVar10 = uVar13;
        }
        else {
          *puVar10 = *puVar10 & DAT_54489848 | ~DAT_54489848 & uVar13;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544894c0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544894c0);
    uVar28 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    sVar11 = ((ushort)in_EAX & (ushort)_DAT_5448a090) - (-(ushort)in_EAX & 0xfff);
    uVar12 = CONCAT22(sVar11,sVar11);
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    in_MM0 = CONCAT44(uVar12,uVar12);
    if ((DAT_5448a258 & 8) != 0) {
      if ((uVar28 & 0x80000000) != 0) {
        uVar28 = uVar28 >> 1;
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ >> 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ >> 1;
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar28 & 0x40000000) == 0; uVar28 = uVar28 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
    }
    DAT_54489460 = CONCAT44(uVar28,(int)in_MM5 + (int)DAT_544894c8);
    iVar9 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar9 != 0);
  return;
}


