
/* ==== FUN_5447765c @ 5447765c ==== 
 * signature: undefined __stdcall FUN_5447765c(void)
 * body: 5447765c-54477be1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447765c(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  int in_EAX;
  undefined4 extraout_EDX;
  undefined3 uVar7;
  int unaff_EBX;
  int iVar8;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar9;
  undefined4 uVar10;
  undefined8 in_MM0;
  ulonglong uVar11;
  undefined8 uVar12;
  short sVar13;
  short sVar15;
  uint uVar14;
  short sVar17;
  undefined8 extraout_MM1;
  short sVar19;
  undefined8 extraout_MM1_00;
  ushort uVar23;
  undefined8 in_MM2;
  undefined8 uVar21;
  ulonglong uVar22;
  ushort uVar24;
  ushort uVar26;
  ushort uVar27;
  undefined8 uVar25;
  ushort uVar29;
  undefined8 uVar31;
  undefined8 uVar32;
  short sVar33;
  undefined8 in_MM5;
  uint uVar34;
  undefined8 in_MM6;
  short sVar35;
  short sVar36;
  short sVar37;
  undefined8 in_MM7;
  short sVar16;
  short sVar18;
  short sVar20;
  ushort uVar28;
  ushort uVar30;
  
  iVar8 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar8;
    if (in_EAX >> 0xc < unaff_EBX >> 0xc) {
      uVar31 = pmulhw(DAT_544894b0,in_MM2);
      uVar34 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar12 = CONCAT44(uVar34 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar21 = CONCAT44(uVar34 << 0x10,(uint)in_MM0 << 0x10);
      uVar32 = psllw(uVar31,4);
      uVar31 = pmaddwd(DAT_54489498,uVar21);
      uVar25 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54489498 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_54489498 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_54489498 >> 0x10) >> 1,
                                                  (ushort)DAT_54489498 >> 1))),uVar12);
      sVar35 = (short)in_MM7 - (short)uVar32;
      sVar36 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar32 >> 0x10);
      sVar37 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar32 >> 0x20);
      pmaddwd(uVar21,CONCAT44(DAT_544894a0._4_4_,(undefined4)DAT_544894a0));
      pmaddwd(CONCAT26((ushort)((uint)DAT_544894a0._4_4_ >> 0x11),
                       CONCAT24((ushort)DAT_544894a0._4_4_ >> 1,
                                CONCAT22((ushort)((uint)(undefined4)DAT_544894a0 >> 0x11),
                                         (ushort)(undefined4)DAT_544894a0 >> 1))),uVar12);
      uVar21 = CONCAT44(((int)((ulonglong)uVar31 >> 0x20) + (int)((longlong)uVar25 >> 0x2f)) * 0x10,
                        ((int)uVar31 + ((int)uVar25 >> 0xf)) * 0x10);
      uVar12 = CONCAT26(sVar37 + (short)((ulonglong)DAT_54489f50 >> 0x30),
                        CONCAT24(sVar37 + (short)((ulonglong)DAT_54489f50 >> 0x20),
                                 CONCAT22(sVar37 + (short)((ulonglong)DAT_54489f50 >> 0x10),
                                          sVar37 + (short)DAT_54489f50)));
      uVar25 = CONCAT26(sVar35 + (short)((ulonglong)DAT_54489f60 >> 0x30),
                        CONCAT24(sVar35 + (short)((ulonglong)DAT_54489f60 >> 0x20),
                                 CONCAT22(sVar35 + (short)((ulonglong)DAT_54489f60 >> 0x10),
                                          sVar35 + (short)DAT_54489f60)));
      uVar31 = CONCAT26(sVar36 + (short)((ulonglong)DAT_54489f58 >> 0x30),
                        CONCAT24(sVar36 + (short)((ulonglong)DAT_54489f58 >> 0x20),
                                 CONCAT22(sVar36 + (short)((ulonglong)DAT_54489f58 >> 0x10),
                                          sVar36 + (short)DAT_54489f58)));
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar34 = unaff_EDI + (in_EAX >> 0xc) * 2;
      puVar9 = (ulonglong *)(uVar34 & 0xfffffff8);
      iVar8 = (int)(uVar1 - (int)puVar9) >> 3;
      DAT_54489948 = puVar9 + iVar8;
      if (((DAT_5448a258 & 8) != 0) && (DAT_544893b8 < iVar8)) {
        iVar8 = DAT_544893b8;
      }
      DAT_54489458 = in_MM6;
      DAT_54489468 = in_MM7;
      FUN_5447a31b();
      uVar24 = (ushort)extraout_MM1 + (short)DAT_544898e8;
      sVar35 = (short)((ulonglong)DAT_544898e8 >> 0x10);
      uVar23 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar26 = uVar23 + sVar35;
      sVar37 = (short)((ulonglong)DAT_544898e8 >> 0x20);
      uVar28 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar30 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      uVar27 = uVar28 + sVar37;
      sVar5 = (short)((ulonglong)DAT_544898e8 >> 0x30);
      uVar29 = uVar30 + sVar5;
      DAT_544898a8 = CONCAT26(uVar29,CONCAT24(uVar27,CONCAT22(uVar26,uVar24)));
      sVar13 = (short)uVar21 + (short)DAT_544898e0;
      sVar36 = (short)((ulonglong)DAT_544898e0 >> 0x10);
      sVar16 = (short)((ulonglong)uVar21 >> 0x10);
      sVar15 = sVar16 + sVar36;
      sVar33 = (short)((ulonglong)DAT_544898e0 >> 0x20);
      sVar18 = (short)((ulonglong)uVar21 >> 0x20);
      sVar20 = (short)((ulonglong)uVar21 >> 0x30);
      sVar17 = sVar18 + sVar33;
      sVar6 = (short)((ulonglong)DAT_544898e0 >> 0x30);
      sVar19 = sVar20 + sVar6;
      DAT_544898b0 = CONCAT26(sVar19,CONCAT24(sVar17,CONCAT22(sVar15,sVar13)));
      uVar14 = CONCAT22(uVar28 >> _DAT_544898f0,sVar18);
      uVar7 = (undefined3)((uint)extraout_EDX >> 8);
      uVar21 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54489950 +
                                         CONCAT31(uVar7,*(undefined1 *)
                                                         (((uint)(CONCAT26(uVar30 >> _DAT_544898f0,
                                                                           CONCAT24(sVar20,uVar14))
                                                                 >> 0x20) >> _DAT_544898f8) +
                                                         unaff_EBP)) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54489950 +
                                         CONCAT31(uVar7,*(undefined1 *)
                                                         ((uVar14 >> _DAT_544898f8) + unaff_EBP)) *
                                         4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54489950 +
                                         (uint)*(byte *)((CONCAT22(uVar23 >> _DAT_544898f0,sVar16)
                                                         >> _DAT_544898f8) + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54489950 +
                                         (uint)*(byte *)((CONCAT22((ushort)extraout_MM1 >>
                                                                   _DAT_544898f0,(short)uVar21) >>
                                                         _DAT_544898f8) + unaff_EBP) * 4)));
      DAT_54489848 = *(ulonglong *)(&DAT_5448a0b0 + (uVar34 & 7) * 8);
      if (iVar8 != 0) {
        _DAT_54489944 = unaff_ESI + iVar8 * 8;
        DAT_54489940 = puVar9 + iVar8;
        DAT_544898b0 = CONCAT26(sVar19 + sVar6,
                                CONCAT24(sVar17 + sVar33,
                                         CONCAT22(sVar15 + sVar36,sVar13 + (short)DAT_544898e0)));
        uVar34 = CONCAT22(uVar27 >> _DAT_544898f0,sVar17);
        unaff_ESI = (uint)(CONCAT26(uVar29 >> _DAT_544898f0,CONCAT24(sVar19,uVar34)) >> 0x20) >>
                    _DAT_544898f8;
        uVar32 = pmulhw(uVar21,uVar12);
        uVar11 = psllw(uVar32,1);
        DAT_544898a8 = CONCAT26(uVar29 + sVar5,
                                CONCAT24(uVar27 + sVar37,
                                         CONCAT22(uVar26 + sVar35,uVar24 + (short)DAT_544898e8)));
        uVar21 = psllw(uVar21,4);
        uVar32 = psllw(uVar21,6);
        uVar32 = pmulhw(uVar32,uVar25);
        uVar21 = pmulhw(uVar21,uVar31);
        uVar11 = uVar11 & _DAT_544897d0 |
                 CONCAT26((ushort)((ulonglong)uVar32 >> 0x39),
                          CONCAT24((ushort)((ulonglong)uVar32 >> 0x20) >> 9,
                                   CONCAT22((ushort)((ulonglong)uVar32 >> 0x10) >> 9,
                                            (ushort)uVar32 >> 9))) |
                 CONCAT26((ushort)((ulonglong)uVar21 >> 0x34),
                          CONCAT24((ushort)((ulonglong)uVar21 >> 0x20) >> 4,
                                   CONCAT22((ushort)((ulonglong)uVar21 >> 0x10) >> 4,
                                            (ushort)uVar21 >> 4))) & _DAT_544897d8;
        uVar12 = CONCAT26((short)((ulonglong)uVar12 >> 0x30) +
                          (short)((ulonglong)DAT_544898c8 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar12 >> 0x20) +
                                   (short)((ulonglong)DAT_544898c8 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar12 >> 0x10) +
                                            (short)((ulonglong)DAT_544898c8 >> 0x10),
                                            (short)uVar12 + (short)DAT_544898c8)));
        uVar25 = CONCAT26((short)((ulonglong)uVar25 >> 0x30) +
                          (short)((ulonglong)DAT_544898d8 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar25 >> 0x20) +
                                   (short)((ulonglong)DAT_544898d8 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar25 >> 0x10) +
                                            (short)((ulonglong)DAT_544898d8 >> 0x10),
                                            (short)uVar25 + (short)DAT_544898d8)));
        uVar31 = CONCAT26((short)((ulonglong)uVar31 >> 0x30) +
                          (short)((ulonglong)DAT_544898d0 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar31 >> 0x20) +
                                   (short)((ulonglong)DAT_544898d0 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar31 >> 0x10) +
                                            (short)((ulonglong)DAT_544898d0 >> 0x10),
                                            (short)uVar31 + (short)DAT_544898d0)));
        uVar21 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)(unaff_ESI + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)((uVar34 >> _DAT_544898f8) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)((CONCAT22(uVar26 >> _DAT_544898f0,sVar15)
                                                           >> _DAT_544898f8) + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)((CONCAT22(uVar24 >> _DAT_544898f0,sVar13)
                                                           >> _DAT_544898f8) + unaff_EBP) * 4)));
        uVar32 = packsswb(DAT_54489848,DAT_54489848);
        if ((int)uVar32 != -1) {
          if ((int)uVar32 == 0) {
            DAT_54489940[-iVar8] = uVar11;
          }
          else {
            DAT_54489940[-iVar8] = DAT_54489940[-iVar8] & DAT_54489848 | ~DAT_54489848 & uVar11;
          }
        }
        iVar8 = 1 - iVar8;
        if (iVar8 != 0) {
          while( true ) {
            do {
              puVar9 = DAT_54489940;
              uVar24 = (ushort)DAT_544898a8;
              uVar26 = (ushort)((ulonglong)DAT_544898a8 >> 0x10);
              uVar23 = (ushort)((ulonglong)DAT_544898a8 >> 0x20);
              uVar27 = (ushort)((ulonglong)DAT_544898a8 >> 0x30);
              sVar36 = (short)(DAT_544898b0 >> 0x10);
              sVar35 = (short)DAT_544898b0;
              sVar37 = (short)(DAT_544898b0 >> 0x20);
              sVar33 = (short)(DAT_544898b0 >> 0x30);
              DAT_544898b0 = CONCAT26(sVar33 + (short)((ulonglong)DAT_544898e0 >> 0x30),
                                      CONCAT24(sVar37 + (short)((ulonglong)DAT_544898e0 >> 0x20),
                                               CONCAT22(sVar36 + (short)((ulonglong)DAT_544898e0 >>
                                                                        0x10),
                                                        sVar35 + (short)DAT_544898e0)));
              uVar34 = CONCAT22(uVar23 >> _DAT_544898f0,sVar37);
              unaff_ESI = (uint)(CONCAT26(uVar27 >> _DAT_544898f0,CONCAT24(sVar33,uVar34)) >> 0x20)
                          >> _DAT_544898f8;
              uVar32 = pmulhw(uVar21,uVar12);
              uVar11 = psllw(uVar32,1);
              DAT_544898a8 = CONCAT26(uVar27 + (short)((ulonglong)DAT_544898e8 >> 0x30),
                                      CONCAT24(uVar23 + (short)((ulonglong)DAT_544898e8 >> 0x20),
                                               CONCAT22(uVar26 + (short)((ulonglong)DAT_544898e8 >>
                                                                        0x10),
                                                        uVar24 + (short)DAT_544898e8)));
              uVar21 = psllw(uVar21,4);
              uVar32 = psllw(uVar21,6);
              uVar32 = pmulhw(uVar32,uVar25);
              uVar21 = pmulhw(uVar21,uVar31);
              uVar10 = *(undefined4 *)
                        (&DAT_54489950 +
                        (uint)*(byte *)((CONCAT22(uVar24 >> _DAT_544898f0,sVar35) >> _DAT_544898f8)
                                       + unaff_EBP) * 4);
              bVar2 = *(byte *)((CONCAT22(uVar26 >> _DAT_544898f0,sVar36) >> _DAT_544898f8) +
                               unaff_EBP);
              uVar4 = *(undefined4 *)
                       (&DAT_54489950 + (uint)*(byte *)((uVar34 >> _DAT_544898f8) + unaff_EBP) * 4);
              uVar22 = CONCAT26((ushort)((ulonglong)uVar21 >> 0x34),
                                CONCAT24((ushort)((ulonglong)uVar21 >> 0x20) >> 4,
                                         CONCAT22((ushort)((ulonglong)uVar21 >> 0x10) >> 4,
                                                  (ushort)uVar21 >> 4))) & _DAT_544897d8;
              bVar3 = *(byte *)(unaff_ESI + unaff_EBP);
              uVar12 = CONCAT26((short)((ulonglong)uVar12 >> 0x30) +
                                (short)((ulonglong)DAT_544898c8 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar12 >> 0x20) +
                                         (short)((ulonglong)DAT_544898c8 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar12 >> 0x10) +
                                                  (short)((ulonglong)DAT_544898c8 >> 0x10),
                                                  (short)uVar12 + (short)DAT_544898c8)));
              DAT_54489940[iVar8] =
                   uVar11 & _DAT_544897d0 |
                   CONCAT26((ushort)((ulonglong)uVar32 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar32 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar32 >> 0x10) >> 9,
                                              (ushort)uVar32 >> 9))) | uVar22;
              uVar25 = CONCAT26((short)((ulonglong)uVar25 >> 0x30) +
                                (short)((ulonglong)DAT_544898d8 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar25 >> 0x20) +
                                         (short)((ulonglong)DAT_544898d8 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar25 >> 0x10) +
                                                  (short)((ulonglong)DAT_544898d8 >> 0x10),
                                                  (short)uVar25 + (short)DAT_544898d8)));
              uVar31 = CONCAT26((short)((ulonglong)uVar31 >> 0x30) +
                                (short)((ulonglong)DAT_544898d0 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar31 >> 0x20) +
                                         (short)((ulonglong)DAT_544898d0 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar31 >> 0x10) +
                                                  (short)((ulonglong)DAT_544898d0 >> 0x10),
                                                  (short)uVar31 + (short)DAT_544898d0)));
              uVar21 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54489950 + (uint)bVar3 * 4),
                                         (short)uVar4),
                                CONCAT22((short)*(undefined4 *)(&DAT_54489950 + (uint)bVar2 * 4),
                                         (short)uVar10));
              iVar8 = iVar8 + 1;
            } while (iVar8 != 0);
            iVar8 = (int)DAT_54489948 - (int)puVar9;
            if (iVar8 == 0) break;
            iVar8 = iVar8 >> 3;
            if (DAT_544893b0 < iVar8) {
              iVar8 = DAT_544893b0;
            }
            DAT_54489940 = puVar9 + iVar8;
            iVar8 = -iVar8;
            FUN_5447a54f();
            DAT_544898a8 = extraout_MM1_00;
            DAT_544898b0 = uVar22;
          }
        }
        DAT_54489848 = 0;
        puVar9 = DAT_54489940;
      }
      in_MM7 = DAT_54489468;
      in_MM6 = DAT_54489458;
      DAT_54489848 = DAT_54489848 | *(ulonglong *)(&DAT_5448a0f0 + (uVar1 & 6) * 8);
      uVar32 = pmulhw(uVar21,uVar12);
      uVar12 = psllw(uVar21,10);
      uVar21 = psllw(uVar21,4);
      uVar31 = pmulhw(uVar21,uVar31);
      uVar21 = pmulhw(uVar12,uVar25);
      uVar11 = psllw(uVar32,1);
      uVar11 = CONCAT26((ushort)((ulonglong)uVar21 >> 0x39),
                        CONCAT24((ushort)((ulonglong)uVar21 >> 0x20) >> 9,
                                 CONCAT22((ushort)((ulonglong)uVar21 >> 0x10) >> 9,
                                          (ushort)uVar21 >> 9))) |
               uVar11 & _DAT_544897d0 |
               CONCAT26((ushort)((ulonglong)uVar31 >> 0x34),
                        CONCAT24((ushort)((ulonglong)uVar31 >> 0x20) >> 4,
                                 CONCAT22((ushort)((ulonglong)uVar31 >> 0x10) >> 4,
                                          (ushort)uVar31 >> 4))) & _DAT_544897d8;
      uVar21 = packsswb(DAT_54489848,DAT_54489848);
      in_MM5 = DAT_54489460;
      if ((int)uVar21 != -1) {
        if ((int)uVar21 == 0) {
          *puVar9 = uVar11;
        }
        else {
          *puVar9 = *puVar9 & DAT_54489848 | ~DAT_54489848 & uVar11;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544894c0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544894c0);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)DAT_544894d0 >> 0x30),
                      CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                               (short)((ulonglong)DAT_544894d0 >> 0x20),
                               CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                        (short)((ulonglong)DAT_544894d0 >> 0x10),
                                        (short)in_MM7 + (short)DAT_544894d0)));
    uVar34 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    uVar24 = (ushort)in_EAX & (ushort)_DAT_5448a090;
    sVar35 = uVar24 - (-(ushort)in_EAX & 0xfff);
    uVar10 = CONCAT22(sVar35,sVar35);
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    in_MM0 = CONCAT44(uVar10,uVar10);
    if ((DAT_5448a258 & 8) != 0) {
      if ((uVar34 & 0x80000000) != 0) {
        uVar34 = uVar34 >> 1;
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ >> 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ >> 1;
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar34 & 0x40000000) == 0; uVar34 = uVar34 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
    }
    DAT_54489460 = CONCAT44(uVar34,(int)in_MM5 + (int)DAT_544894c8);
    in_MM2 = CONCAT44(CONCAT22(uVar24,uVar24),CONCAT22(uVar24,uVar24));
    iVar8 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar8 != 0);
  return;
}


