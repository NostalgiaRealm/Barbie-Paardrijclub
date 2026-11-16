
/* ==== FUN_5447623a @ 5447623a ==== 
 * signature: undefined __stdcall FUN_5447623a(void)
 * body: 5447623a-5447666e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447623a(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  short sVar4;
  short sVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int in_EAX;
  int unaff_EBX;
  int iVar8;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar9;
  short sVar10;
  undefined4 uVar11;
  ushort uVar14;
  undefined8 in_MM0;
  ushort uVar13;
  ushort uVar15;
  ulonglong uVar12;
  undefined8 uVar16;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  uint uVar20;
  short sVar22;
  undefined8 uVar21;
  uint uVar23;
  uint uVar24;
  short sVar25;
  undefined8 in_MM5;
  uint uVar26;
  uint uVar27;
  short sVar29;
  uint uVar28;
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
  
  iVar8 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar8;
    if (unaff_EBX >> 0xc < in_EAX >> 0xc) {
      uVar28 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar16 = CONCAT44(uVar28 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar17 = CONCAT44(uVar28 << 0x10,(uint)in_MM0 << 0x10);
      uVar19 = pmaddwd(DAT_54489498,uVar17);
      uVar21 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54489498 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_54489498 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_54489498 >> 0x10) >> 1,
                                                  (ushort)DAT_54489498 >> 1))),uVar16);
      pmaddwd(uVar17,CONCAT44(DAT_544894a0._4_4_,(undefined4)DAT_544894a0));
      pmaddwd(CONCAT26((ushort)((uint)DAT_544894a0._4_4_ >> 0x11),
                       CONCAT24((ushort)DAT_544894a0._4_4_ >> 1,
                                CONCAT22((ushort)((uint)(undefined4)DAT_544894a0 >> 0x11),
                                         (ushort)(undefined4)DAT_544894a0 >> 1))),uVar16);
      uVar17 = CONCAT44(((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar21 >> 0x2f)) * 0x10,
                        ((int)uVar19 + ((int)uVar21 >> 0xf)) * 0x10);
      uVar28 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar27 = unaff_EDI + -2 + (in_EAX >> 0xc) * 2;
      puVar9 = (ulonglong *)(uVar27 & 0xfffffff8);
      iVar8 = (int)(uVar28 - (int)puVar9) >> 3;
      DAT_54489948 = puVar9 + iVar8;
      if (((DAT_5448a258 & 8) != 0) && (iVar8 < DAT_544893b8)) {
        iVar8 = DAT_544893b8;
      }
      DAT_54489458 = in_MM6;
      FUN_5447a2c3();
      uVar13 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar14 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      sVar30 = (short)uVar17 + (short)DAT_544898e0;
      sVar10 = (short)((ulonglong)DAT_544898e0 >> 0x10);
      sVar32 = (short)((ulonglong)uVar17 >> 0x10);
      sVar31 = sVar32 + sVar10;
      sVar25 = (short)((ulonglong)DAT_544898e0 >> 0x20);
      sVar34 = (short)((ulonglong)uVar17 >> 0x20);
      sVar36 = (short)((ulonglong)uVar17 >> 0x30);
      sVar33 = sVar34 + sVar25;
      sVar4 = (short)((ulonglong)DAT_544898e0 >> 0x30);
      sVar35 = sVar36 + sVar4;
      uVar37 = (ushort)extraout_MM1 + (short)DAT_544898e8;
      sVar22 = (short)((ulonglong)DAT_544898e8 >> 0x10);
      uVar38 = uVar13 + sVar22;
      sVar29 = (short)((ulonglong)DAT_544898e8 >> 0x20);
      uVar39 = uVar14 + sVar29;
      sVar5 = (short)((ulonglong)DAT_544898e8 >> 0x30);
      uVar40 = uVar15 + sVar5;
      uVar26 = CONCAT22(uVar14 >> _DAT_544898f0,sVar34);
      uVar20 = CONCAT22((ushort)extraout_MM1 >> _DAT_544898f0,(short)uVar17) >> _DAT_544898f8;
      uVar23 = CONCAT22(uVar13 >> _DAT_544898f0,sVar32) >> _DAT_544898f8;
      uVar24 = uVar26 >> _DAT_544898f8;
      uVar26 = (uint)(CONCAT26(uVar15 >> _DAT_544898f0,CONCAT24(sVar36,uVar26)) >> 0x20) >>
               _DAT_544898f8;
      DAT_54489848 = *(ulonglong *)(&DAT_5448a0f0 + (uVar27 & 7) * 8);
      if (iVar8 != 0) {
        _DAT_54489944 = unaff_ESI + iVar8 * 8;
        DAT_54489940 = puVar9 + iVar8;
        pbVar1 = (byte *)(uVar20 + unaff_EBP);
        pbVar2 = (byte *)(uVar24 + unaff_EBP);
        pbVar3 = (byte *)(uVar23 + unaff_EBP);
        uVar27 = CONCAT22(uVar39 >> _DAT_544898f0,sVar33);
        uVar16 = CONCAT26(uVar40 + sVar5,
                          CONCAT24(uVar39 + sVar29,
                                   CONCAT22(uVar38 + sVar22,uVar37 + (short)DAT_544898e8)));
        uVar20 = CONCAT22(uVar37 >> _DAT_544898f0,sVar30) >> _DAT_544898f8;
        uVar23 = CONCAT22(uVar38 >> _DAT_544898f0,sVar31) >> _DAT_544898f8;
        uVar24 = uVar27 >> _DAT_544898f8;
        uVar27 = (uint)(CONCAT26(uVar40 >> _DAT_544898f0,CONCAT24(sVar35,uVar27)) >> 0x20) >>
                 _DAT_544898f8;
        uVar12 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54489950 + (uint)*(byte *)(uVar26 + unaff_EBP) * 4)
                                   ,(short)*(undefined4 *)(&DAT_54489950 + (uint)*pbVar2 * 4)),
                          CONCAT22((short)*(undefined4 *)(&DAT_54489950 + (uint)*pbVar3 * 4),
                                   (short)*(undefined4 *)(&DAT_54489950 + (uint)*pbVar1 * 4)));
        uVar17 = CONCAT26(sVar35 + sVar4,
                          CONCAT24(sVar33 + sVar25,
                                   CONCAT22(sVar31 + sVar10,sVar30 + (short)DAT_544898e0)));
        uVar19 = packsswb(DAT_54489848,DAT_54489848);
        if ((int)uVar19 != -1) {
          if ((int)uVar19 == 0) {
            DAT_54489940[-iVar8] = uVar12;
          }
          else {
            DAT_54489940[-iVar8] = DAT_54489940[-iVar8] & DAT_54489848 | ~DAT_54489848 & uVar12;
          }
        }
        iVar8 = -1 - iVar8;
        if (iVar8 != 0) {
          while( true ) {
            do {
              puVar9 = DAT_54489940;
              pbVar1 = (byte *)(uVar20 + unaff_EBP);
              uVar13 = (ushort)uVar16;
              uVar14 = (ushort)((ulonglong)uVar16 >> 0x10);
              uVar15 = (ushort)((ulonglong)uVar16 >> 0x20);
              uVar37 = (ushort)((ulonglong)uVar16 >> 0x30);
              uVar11 = *(undefined4 *)(&DAT_54489950 + (uint)*(byte *)(uVar24 + unaff_EBP) * 4);
              pbVar2 = (byte *)(uVar23 + unaff_EBP);
              sVar22 = (short)((ulonglong)uVar17 >> 0x10);
              sVar25 = (short)((ulonglong)uVar17 >> 0x20);
              uVar26 = CONCAT22(uVar15 >> _DAT_544898f0,sVar25);
              sVar29 = (short)((ulonglong)uVar17 >> 0x30);
              uVar16 = CONCAT26(uVar37 + (short)((ulonglong)DAT_544898e8 >> 0x30),
                                CONCAT24(uVar15 + (short)((ulonglong)DAT_544898e8 >> 0x20),
                                         CONCAT22(uVar14 + (short)((ulonglong)DAT_544898e8 >> 0x10),
                                                  uVar13 + (short)DAT_544898e8)));
              uVar20 = CONCAT22(uVar13 >> _DAT_544898f0,(short)uVar17) >> _DAT_544898f8;
              uVar23 = CONCAT22(uVar14 >> _DAT_544898f0,sVar22) >> _DAT_544898f8;
              uVar18 = CONCAT22((short)*(undefined4 *)
                                        (&DAT_54489950 + (uint)*(byte *)(uVar27 + unaff_EBP) * 4),
                                (short)uVar11);
              uVar19 = CONCAT44((int)(CONCAT26((short)((uint)*(undefined4 *)
                                                              (&DAT_54489950 +
                                                              (uint)*(byte *)(uVar27 + unaff_EBP) *
                                                              4) >> 0x10),
                                               CONCAT24((short)((uint)uVar11 >> 0x10),uVar11)) >>
                                     0x20),uVar18);
              uVar24 = uVar26 >> _DAT_544898f8;
              uVar27 = (uint)(CONCAT26(uVar37 >> _DAT_544898f0,CONCAT24(sVar29,uVar26)) >> 0x20) >>
                       _DAT_544898f8;
              sVar10 = (short)DAT_544898e0;
              uVar12 = (ulonglong)DAT_544898e0 >> 0x10;
              uVar6 = (ulonglong)DAT_544898e0 >> 0x20;
              uVar7 = (ulonglong)DAT_544898e0 >> 0x30;
              DAT_54489940[iVar8] =
                   CONCAT44(uVar18,CONCAT22((short)*(undefined4 *)
                                                    (&DAT_54489950 + (uint)*pbVar2 * 4),
                                            (short)*(undefined4 *)
                                                    (&DAT_54489950 + (uint)*pbVar1 * 4)));
              iVar8 = iVar8 + -1;
              uVar17 = CONCAT26(sVar29 + (short)uVar7,
                                CONCAT24(sVar25 + (short)uVar6,
                                         CONCAT22(sVar22 + (short)uVar12,(short)uVar17 + sVar10)));
            } while (iVar8 != 0);
            iVar8 = (int)DAT_54489948 - (int)puVar9;
            if (iVar8 == 0) break;
            iVar8 = iVar8 >> 3;
            if (iVar8 < DAT_544893b0) {
              iVar8 = DAT_544893b0;
            }
            DAT_54489940 = puVar9 + iVar8;
            iVar8 = -iVar8;
            FUN_5447a4f7();
            uVar17 = uVar19;
            uVar16 = extraout_MM1_00;
          }
        }
        DAT_54489848 = 0;
        puVar9 = DAT_54489940;
        uVar26 = uVar27;
      }
      unaff_ESI = uVar26;
      in_MM6 = DAT_54489458;
      DAT_54489848 = DAT_54489848 | *(ulonglong *)(&DAT_5448a0b0 + (uVar28 & 6) * 8);
      uVar12 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(unaff_ESI + unaff_EBP) * 4
                                         ),
                                 (short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(uVar24 + unaff_EBP) * 4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(uVar23 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54489950 + (uint)*(byte *)(uVar20 + unaff_EBP) * 4)))
      ;
      uVar17 = packsswb(DAT_54489848,DAT_54489848);
      in_MM5 = DAT_54489460;
      if ((int)uVar17 != -1) {
        if ((int)uVar17 == 0) {
          *puVar9 = uVar12;
        }
        else {
          *puVar9 = *puVar9 & DAT_54489848 | ~DAT_54489848 & uVar12;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544894c0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544894c0);
    uVar28 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    sVar10 = (~((short)in_EAX - (short)DAT_5448a098) & 0x3fffU) - (short)DAT_5448a098;
    uVar11 = CONCAT22(sVar10,sVar10);
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    in_MM0 = CONCAT44(uVar11,uVar11);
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
    iVar8 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar8 != 0);
  return;
}


