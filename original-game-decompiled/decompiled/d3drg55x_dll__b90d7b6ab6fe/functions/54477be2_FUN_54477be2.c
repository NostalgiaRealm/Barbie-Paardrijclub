
/* ==== FUN_54477be2 @ 54477be2 ==== 
 * signature: undefined __stdcall FUN_54477be2(void)
 * body: 54477be2-54478918
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54477be2(void)

{
  short sVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar3;
  undefined4 uVar4;
  undefined8 in_MM0;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 extraout_MM1;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 extraout_MM1_00;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar17;
  ushort uVar19;
  ushort uVar22;
  ulonglong in_MM2;
  ushort uVar18;
  ushort uVar20;
  ushort uVar23;
  ushort uVar24;
  undefined8 uVar14;
  short sVar21;
  short sVar25;
  ulonglong uVar15;
  ulonglong uVar16;
  ushort uVar26;
  short sVar27;
  short sVar31;
  uint uVar28;
  uint uVar29;
  short sVar32;
  short sVar33;
  undefined8 uVar30;
  short sVar34;
  short sVar36;
  short sVar40;
  short sVar41;
  short sVar42;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  undefined8 in_MM5;
  short sVar54;
  ulonglong uVar47;
  short sVar55;
  short sVar56;
  uint uVar53;
  short sVar57;
  undefined8 in_MM6;
  undefined8 uVar58;
  short sVar59;
  short sVar61;
  short sVar62;
  undefined8 in_MM7;
  ulonglong uVar60;
  ushort uVar63;
  short sVar35;
  
  iVar2 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar2;
    if (unaff_EBX >> 0xc < in_EAX >> 0xc) {
      uVar37 = pmulhw(DAT_544894b0,in_MM2);
      uVar53 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar10 = CONCAT44(uVar53 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar5 = CONCAT44(uVar53 << 0x10,(uint)in_MM0 << 0x10);
      uVar38 = psllw(uVar37,4);
      uVar37 = pmaddwd(DAT_54489498,uVar5);
      uVar30 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54489498 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_54489498 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_54489498 >> 0x10) >> 1,
                                                  (ushort)DAT_54489498 >> 1))),uVar10);
      sVar59 = (short)in_MM7 - (short)uVar38;
      sVar61 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar38 >> 0x10);
      sVar62 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar38 >> 0x20);
      pmaddwd(uVar5,CONCAT44(DAT_544894a0._4_4_,(undefined4)DAT_544894a0));
      pmaddwd(CONCAT26((ushort)((uint)DAT_544894a0._4_4_ >> 0x11),
                       CONCAT24((ushort)DAT_544894a0._4_4_ >> 1,
                                CONCAT22((ushort)((uint)(undefined4)DAT_544894a0 >> 0x11),
                                         (ushort)(undefined4)DAT_544894a0 >> 1))),uVar10);
      uVar5 = CONCAT44(((int)((ulonglong)uVar37 >> 0x20) + (int)((longlong)uVar30 >> 0x2f)) * 0x10,
                       ((int)uVar37 + ((int)uVar30 >> 0xf)) * 0x10);
      uVar10 = CONCAT26(sVar62 + (short)((ulonglong)DAT_54489f50 >> 0x30),
                        CONCAT24(sVar62 + (short)((ulonglong)DAT_54489f50 >> 0x20),
                                 CONCAT22(sVar62 + (short)((ulonglong)DAT_54489f50 >> 0x10),
                                          sVar62 + (short)DAT_54489f50)));
      uVar30 = CONCAT26(sVar59 + (short)((ulonglong)DAT_54489f60 >> 0x30),
                        CONCAT24(sVar59 + (short)((ulonglong)DAT_54489f60 >> 0x20),
                                 CONCAT22(sVar59 + (short)((ulonglong)DAT_54489f60 >> 0x10),
                                          sVar59 + (short)DAT_54489f60)));
      uVar37 = CONCAT26(sVar61 + (short)((ulonglong)DAT_54489f58 >> 0x30),
                        CONCAT24(sVar61 + (short)((ulonglong)DAT_54489f58 >> 0x20),
                                 CONCAT22(sVar61 + (short)((ulonglong)DAT_54489f58 >> 0x10),
                                          sVar61 + (short)DAT_54489f58)));
      uVar53 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar8 = unaff_EDI + -2 + (in_EAX >> 0xc) * 2;
      puVar3 = (ulonglong *)(uVar8 & 0xfffffff8);
      iVar2 = (int)(uVar53 - (int)puVar3) >> 3;
      DAT_54489948 = puVar3 + iVar2;
      if (((DAT_5448a258 & 8) != 0) && (iVar2 < DAT_544893b8)) {
        iVar2 = DAT_544893b8;
      }
      DAT_54489458 = in_MM6;
      DAT_54489468 = in_MM7;
      FUN_5447a31b();
      uVar13 = (ushort)extraout_MM1;
      uVar11 = uVar13 + (short)DAT_544898e8;
      sVar62 = (short)((ulonglong)DAT_544898e8 >> 0x10);
      uVar22 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar17 = uVar22 + sVar62;
      sVar55 = (short)((ulonglong)DAT_544898e8 >> 0x20);
      uVar26 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar63 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      uVar19 = uVar26 + sVar55;
      sVar46 = (short)((ulonglong)DAT_544898e8 >> 0x30);
      uVar23 = uVar63 + sVar46;
      DAT_544898a8 = CONCAT26(uVar23,CONCAT24(uVar19,CONCAT22(uVar17,uVar11)));
      sVar61 = (short)uVar5;
      sVar27 = sVar61 + (short)DAT_544898e0;
      sVar49 = (short)((ulonglong)DAT_544898e0 >> 0x10);
      sVar44 = (short)((ulonglong)uVar5 >> 0x10);
      sVar31 = sVar44 + sVar49;
      sVar32 = (short)((ulonglong)DAT_544898e0 >> 0x20);
      sVar51 = (short)((ulonglong)uVar5 >> 0x20);
      sVar35 = (short)((ulonglong)uVar5 >> 0x30);
      sVar33 = sVar51 + sVar32;
      sVar50 = (short)((ulonglong)DAT_544898e0 >> 0x30);
      sVar34 = sVar35 + sVar50;
      DAT_544898b0 = CONCAT26(sVar34,CONCAT24(sVar33,CONCAT22(sVar31,sVar27)));
      uVar7 = CONCAT22(uVar26 >> _DAT_544898f0,sVar51);
      sVar59 = (short)DAT_54489318;
      sVar45 = sVar61 + sVar59;
      sVar42 = (short)((ulonglong)DAT_54489318 >> 0x10);
      sVar48 = sVar44 + sVar42;
      sVar52 = (short)((ulonglong)DAT_54489318 >> 0x20);
      sVar51 = sVar51 + sVar52;
      sVar56 = (short)((ulonglong)DAT_54489318 >> 0x30);
      sVar54 = sVar35 + sVar56;
      sVar40 = (short)*(undefined4 *)
                       (&DAT_54489950 +
                       (uint)*(byte *)((CONCAT22(uVar22 >> _DAT_544898f0,sVar44) >> _DAT_544898f8) +
                                      unaff_EBP) * 4);
      sVar36 = (short)*(undefined4 *)
                       (&DAT_54489950 +
                       (uint)*(byte *)((CONCAT22(uVar13 >> _DAT_544898f0,sVar61) >> _DAT_544898f8) +
                                      unaff_EBP) * 4);
      sVar43 = (short)*(undefined4 *)
                       (&DAT_54489950 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar63 >> _DAT_544898f0,
                                                        CONCAT24(sVar35,uVar7)) >> 0x20) >>
                                       _DAT_544898f8) + unaff_EBP) * 4);
      sVar41 = (short)*(undefined4 *)
                       (&DAT_54489950 + (uint)*(byte *)((uVar7 >> _DAT_544898f8) + unaff_EBP) * 4);
      sVar61 = (short)DAT_54489320;
      sVar44 = (short)((ulonglong)DAT_54489320 >> 0x10);
      sVar35 = (short)((ulonglong)DAT_54489320 >> 0x20);
      sVar1 = (short)((ulonglong)DAT_54489320 >> 0x30);
      DAT_54489330 = CONCAT44(CONCAT22(sVar43,sVar41),CONCAT22(sVar40,sVar36));
      uVar28 = CONCAT22(uVar26 >> _DAT_544898f0,sVar51);
      uVar12 = (ushort)(uVar13 + sVar61) >> _DAT_544898f0;
      uVar18 = (ushort)(uVar22 + sVar44) >> _DAT_544898f0;
      uVar20 = (ushort)(uVar26 + sVar35) >> _DAT_544898f0;
      uVar24 = (ushort)(uVar63 + sVar1) >> _DAT_544898f0;
      uVar7 = CONCAT22(uVar20,sVar51);
      uVar4 = CONCAT22(sVar48 - sVar42,sVar45 - sVar59);
      uVar5 = CONCAT26(sVar54 - sVar56,CONCAT24(sVar51 - sVar52,uVar4));
      DAT_54489338 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)(((uint)(CONCAT26(uVar63 >> 
                                                  _DAT_544898f0,CONCAT24(sVar54,uVar28)) >> 0x20) >>
                                                  _DAT_544898f8) + unaff_EBP) * 4),
                                       (short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)((uVar28 >> _DAT_544898f8) + unaff_EBP
                                                              ) * 4)),
                              CONCAT22((short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)((CONCAT22(uVar22 >> _DAT_544898f0,
                                                                         sVar48) >> _DAT_544898f8) +
                                                              unaff_EBP) * 4),
                                       (short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)((CONCAT22(uVar13 >> _DAT_544898f0,
                                                                         sVar45) >> _DAT_544898f8) +
                                                              unaff_EBP) * 4)));
      uVar14 = CONCAT26((uVar63 + sVar1) - sVar1,
                        CONCAT24((uVar26 + sVar35) - sVar35,
                                 CONCAT22((uVar22 + sVar44) - sVar44,(uVar13 + sVar61) - sVar61)));
      uVar29 = CONCAT22(uVar20,sVar51 - sVar52);
      DAT_54489340 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)(((uint)(CONCAT26(uVar24,CONCAT24(
                                                  sVar54,uVar7)) >> 0x20) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4),
                                       (short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)((uVar7 >> _DAT_544898f8) + unaff_EBP)
                                               * 4)),
                              CONCAT22((short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)((CONCAT22(uVar18,sVar48) >>
                                                               _DAT_544898f8) + unaff_EBP) * 4),
                                       (short)*(undefined4 *)
                                               (&DAT_54489950 +
                                               (uint)*(byte *)((CONCAT22(uVar12,sVar45) >>
                                                               _DAT_544898f8) + unaff_EBP) * 4)));
      sVar51 = (short)*(undefined4 *)
                       (&DAT_54489950 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(sVar48 - sVar42,uVar4)) >>
                                              0x20) >> _DAT_544898f8) + unaff_EBP) * 4);
      sVar57 = (short)*(undefined4 *)
                       (&DAT_54489950 +
                       (uint)*(byte *)((CONCAT22(uVar12,sVar45 - sVar59) >> _DAT_544898f8) +
                                      unaff_EBP) * 4);
      sVar21 = (short)*(undefined4 *)
                       (&DAT_54489950 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar24,CONCAT24(sVar54 - sVar56,uVar29)) >>
                                              0x20) >> _DAT_544898f8) + unaff_EBP) * 4);
      sVar25 = (short)*(undefined4 *)
                       (&DAT_54489950 + (uint)*(byte *)((uVar29 >> _DAT_544898f8) + unaff_EBP) * 4);
      uVar38 = CONCAT44(CONCAT22(sVar21,sVar25),CONCAT22(sVar51,sVar57));
      DAT_54489848 = *(ulonglong *)(&DAT_5448a0f0 + (uVar8 & 7) * 8);
      DAT_54489348 = uVar10;
      DAT_54489350 = uVar37;
      DAT_54489358 = uVar30;
      if (iVar2 != 0) {
        _DAT_54489944 = unaff_ESI + iVar2 * 8;
        DAT_54489940 = puVar3 + iVar2;
        uVar47 = psllw(uVar5,_DAT_54489360);
        uVar47 = uVar47 & DAT_5448a020;
        uVar39 = pmulhw(CONCAT26((short)*(undefined4 *)
                                         (&DAT_54489950 +
                                         (uint)*(byte *)(((uint)(CONCAT26(uVar63 >> _DAT_544898f0,
                                                                          CONCAT24(sVar54,uVar28))
                                                                >> 0x20) >> _DAT_544898f8) +
                                                        unaff_EBP) * 4) - sVar43,
                                 CONCAT24((short)*(undefined4 *)
                                                  (&DAT_54489950 +
                                                  (uint)*(byte *)((uVar28 >> _DAT_544898f8) +
                                                                 unaff_EBP) * 4) - sVar41,
                                          CONCAT22((short)*(undefined4 *)
                                                           (&DAT_54489950 +
                                                           (uint)*(byte *)((CONCAT22(uVar22 >> 
                                                  _DAT_544898f0,sVar48) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4) - sVar40,
                                                  (short)*(undefined4 *)
                                                          (&DAT_54489950 +
                                                          (uint)*(byte *)((CONCAT22(uVar13 >> 
                                                  _DAT_544898f0,sVar45) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4) - sVar36))),uVar47);
        uVar60 = psllw(uVar14,_DAT_54489368);
        uVar5 = pmulhw(CONCAT26((short)*(undefined4 *)
                                        (&DAT_54489950 +
                                        (uint)*(byte *)(((uint)(CONCAT26(uVar24,CONCAT24(sVar54,
                                                  uVar7)) >> 0x20) >> _DAT_544898f8) + unaff_EBP) *
                                        4) - sVar21,
                                CONCAT24((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((uVar7 >> _DAT_544898f8) +
                                                                unaff_EBP) * 4) - sVar25,
                                         CONCAT22((short)*(undefined4 *)
                                                          (&DAT_54489950 +
                                                          (uint)*(byte *)((CONCAT22(uVar18,sVar48)
                                                                          >> _DAT_544898f8) +
                                                                         unaff_EBP) * 4) - sVar51,
                                                  (short)*(undefined4 *)
                                                          (&DAT_54489950 +
                                                          (uint)*(byte *)((CONCAT22(uVar12,sVar45)
                                                                          >> _DAT_544898f8) +
                                                                         unaff_EBP) * 4) - sVar57)))
                       ,uVar47);
        sVar36 = (short)uVar39 * 2 + sVar36;
        sVar40 = (short)((ulonglong)uVar39 >> 0x10) * 2 + sVar40;
        sVar41 = (short)((ulonglong)uVar39 >> 0x20) * 2 + sVar41;
        sVar43 = (short)((ulonglong)uVar39 >> 0x30) * 2 + sVar43;
        uVar39 = psllw(DAT_54489330,4);
        uVar14 = psllw(DAT_54489338,4);
        uVar60 = uVar60 & DAT_5448a020;
        uVar58 = psllw(uVar38,4);
        uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar21) - sVar43,
                                CONCAT24(((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar25) - sVar41,
                                         CONCAT22(((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar51) -
                                                  sVar40,((short)uVar5 * 2 + sVar57) - sVar36))),
                       uVar60);
        sVar51 = (short)((ulonglong)uVar39 >> 0x10);
        sVar21 = (short)((ulonglong)uVar39 >> 0x20);
        sVar25 = (short)((ulonglong)uVar39 >> 0x30);
        uVar38 = psllw(DAT_54489340,4);
        uVar14 = pmulhw(CONCAT26((short)((ulonglong)uVar14 >> 0x30) - sVar25,
                                 CONCAT24((short)((ulonglong)uVar14 >> 0x20) - sVar21,
                                          CONCAT22((short)((ulonglong)uVar14 >> 0x10) - sVar51,
                                                   (short)uVar14 - (short)uVar39))),uVar47);
        sVar45 = (short)((ulonglong)uVar58 >> 0x10);
        sVar48 = (short)((ulonglong)uVar58 >> 0x20);
        sVar54 = (short)((ulonglong)uVar58 >> 0x30);
        uVar38 = pmulhw(CONCAT26((short)((ulonglong)uVar38 >> 0x30) - sVar54,
                                 CONCAT24((short)((ulonglong)uVar38 >> 0x20) - sVar48,
                                          CONCAT22((short)((ulonglong)uVar38 >> 0x10) - sVar45,
                                                   (short)uVar38 - (short)uVar58))),uVar47);
        uVar6 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar43,
                         CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar41,
                                  CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar40,
                                           (short)uVar5 * 2 + sVar36)));
        sVar40 = (short)uVar14 * 2 + (short)uVar39;
        sVar51 = (short)((ulonglong)uVar14 >> 0x10) * 2 + sVar51;
        sVar21 = (short)((ulonglong)uVar14 >> 0x20) * 2 + sVar21;
        sVar25 = (short)((ulonglong)uVar14 >> 0x30) * 2 + sVar25;
        uVar14 = psllw(uVar39,6);
        uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar38 >> 0x30) * 2 + sVar54) - sVar25,
                                CONCAT24(((short)((ulonglong)uVar38 >> 0x20) * 2 + sVar48) - sVar21,
                                         CONCAT22(((short)((ulonglong)uVar38 >> 0x10) * 2 + sVar45)
                                                  - sVar51,((short)uVar38 * 2 + (short)uVar58) -
                                                           sVar40))),uVar60);
        uVar38 = psllw(DAT_54489338,10);
        uVar39 = psllw(uVar58,6);
        sVar43 = (short)((ulonglong)uVar14 >> 0x10);
        sVar36 = (short)((ulonglong)uVar14 >> 0x20);
        sVar41 = (short)((ulonglong)uVar14 >> 0x30);
        uVar38 = pmulhw(CONCAT26((short)((ulonglong)uVar38 >> 0x30) - sVar41,
                                 CONCAT24((short)((ulonglong)uVar38 >> 0x20) - sVar36,
                                          CONCAT22((short)((ulonglong)uVar38 >> 0x10) - sVar43,
                                                   (short)uVar38 - (short)uVar14))),uVar47);
        uVar9 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar25,
                         CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar21,
                                  CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar51,
                                           (short)uVar5 * 2 + sVar40)));
        uVar5 = psllw(DAT_54489340,10);
        sVar51 = (short)((ulonglong)uVar39 >> 0x10);
        sVar21 = (short)((ulonglong)uVar39 >> 0x20);
        sVar25 = (short)((ulonglong)uVar39 >> 0x30);
        uVar5 = pmulhw(CONCAT26((short)((ulonglong)uVar5 >> 0x30) - sVar25,
                                CONCAT24((short)((ulonglong)uVar5 >> 0x20) - sVar21,
                                         CONCAT22((short)((ulonglong)uVar5 >> 0x10) - sVar51,
                                                  (short)uVar5 - (short)uVar39))),uVar47);
        sVar40 = (short)uVar38 * 2 + (short)uVar14;
        sVar43 = (short)((ulonglong)uVar38 >> 0x10) * 2 + sVar43;
        sVar36 = (short)((ulonglong)uVar38 >> 0x20) * 2 + sVar36;
        sVar41 = (short)((ulonglong)uVar38 >> 0x30) * 2 + sVar41;
        uVar47 = psraw(uVar6,0xf);
        uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar25) - sVar41,
                                CONCAT24(((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar21) - sVar36,
                                         CONCAT22(((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar51) -
                                                  sVar43,((short)uVar5 * 2 + (short)uVar39) - sVar40
                                                 ))),uVar60);
        uVar60 = psraw(uVar9,0xf);
        uVar15 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar41,
                          CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar36,
                                   CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar43,
                                            (short)uVar5 * 2 + sVar40)));
        uVar16 = psraw(uVar15,0xf);
        uVar5 = pmulhw(~uVar47 & uVar6,uVar10);
        uVar38 = pmulhw(~uVar16 & uVar15,uVar30);
        DAT_54489348 = CONCAT26((short)((ulonglong)uVar10 >> 0x30) +
                                (short)((ulonglong)DAT_544898c8 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar10 >> 0x20) +
                                         (short)((ulonglong)DAT_544898c8 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar10 >> 0x10) +
                                                  (short)((ulonglong)DAT_544898c8 >> 0x10),
                                                  (short)uVar10 + (short)DAT_544898c8)));
        uVar10 = pmulhw(~uVar60 & uVar9,uVar37);
        DAT_54489358 = CONCAT26((short)((ulonglong)uVar30 >> 0x30) +
                                (short)((ulonglong)DAT_544898d8 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar30 >> 0x20) +
                                         (short)((ulonglong)DAT_544898d8 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar30 >> 0x10) +
                                                  (short)((ulonglong)DAT_544898d8 >> 0x10),
                                                  (short)uVar30 + (short)DAT_544898d8)));
        uVar6 = psllw(uVar5,1);
        DAT_54489350 = CONCAT26((short)((ulonglong)uVar37 >> 0x30) +
                                (short)((ulonglong)DAT_544898d0 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar37 >> 0x20) +
                                         (short)((ulonglong)DAT_544898d0 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar37 >> 0x10) +
                                                  (short)((ulonglong)DAT_544898d0 >> 0x10),
                                                  (short)uVar37 + (short)DAT_544898d0)));
        uVar6 = uVar6 & _DAT_544897d0 |
                CONCAT26((ushort)((ulonglong)uVar38 >> 0x39),
                         CONCAT24((ushort)((ulonglong)uVar38 >> 0x20) >> 9,
                                  CONCAT22((ushort)((ulonglong)uVar38 >> 0x10) >> 9,
                                           (ushort)uVar38 >> 9))) |
                CONCAT26((ushort)((ulonglong)uVar10 >> 0x34),
                         CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 4,
                                  CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 4,
                                           (ushort)uVar10 >> 4))) & _DAT_544897d8;
        DAT_544898a8 = CONCAT26(uVar23 + sVar46,
                                CONCAT24(uVar19 + sVar55,
                                         CONCAT22(uVar17 + sVar62,uVar11 + (short)DAT_544898e8)));
        DAT_544898b0 = CONCAT26(sVar34 + sVar50,
                                CONCAT24(sVar33 + sVar32,
                                         CONCAT22(sVar31 + sVar49,sVar27 + (short)DAT_544898e0)));
        uVar8 = CONCAT22(uVar19 >> _DAT_544898f0,sVar33);
        sVar62 = sVar27 + sVar59;
        sVar49 = sVar31 + sVar42;
        sVar33 = sVar33 + sVar52;
        sVar55 = sVar34 + sVar56;
        DAT_54489330 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar23 >> 
                                                  _DAT_544898f0,CONCAT24(sVar34,uVar8)) >> 0x20) >>
                                                  _DAT_544898f8) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((uVar8 >> _DAT_544898f8) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar17 >> _DAT_544898f0,
                                                                           sVar31) >> _DAT_544898f8)
                                                                + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_544898f0,
                                                                           sVar27) >> _DAT_544898f8)
                                                                + unaff_EBP) * 4)));
        uVar7 = CONCAT22(uVar19 >> _DAT_544898f0,sVar33);
        uVar13 = (ushort)(uVar11 + sVar61) >> _DAT_544898f0;
        uVar12 = (ushort)(uVar17 + sVar44) >> _DAT_544898f0;
        uVar22 = (ushort)(uVar19 + sVar35) >> _DAT_544898f0;
        uVar18 = (ushort)(uVar23 + sVar1) >> _DAT_544898f0;
        uVar8 = CONCAT22(uVar22,sVar33);
        uVar4 = CONCAT22(sVar49 - sVar42,sVar62 - sVar59);
        uVar5 = CONCAT26(sVar55 - sVar56,CONCAT24(sVar33 - sVar52,uVar4));
        DAT_54489338 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar23 >> 
                                                  _DAT_544898f0,CONCAT24(sVar55,uVar7)) >> 0x20) >>
                                                  _DAT_544898f8) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((uVar7 >> _DAT_544898f8) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar17 >> _DAT_544898f0,
                                                                           sVar49) >> _DAT_544898f8)
                                                                + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_544898f0,
                                                                           sVar62) >> _DAT_544898f8)
                                                                + unaff_EBP) * 4)));
        uVar14 = CONCAT26((uVar23 + sVar1) - sVar1,
                          CONCAT24((uVar19 + sVar35) - sVar35,
                                   CONCAT22((uVar17 + sVar44) - sVar44,(uVar11 + sVar61) - sVar61)))
        ;
        uVar7 = CONCAT22(uVar22,sVar33 - sVar52);
        DAT_54489340 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(
                                                  sVar55,uVar8)) >> 0x20) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((uVar8 >> _DAT_544898f8) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar12,sVar49) >>
                                                                 _DAT_544898f8) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar13,sVar62) >>
                                                                 _DAT_544898f8) + unaff_EBP) * 4)));
        unaff_ESI = (uint)(CONCAT26(uVar18,CONCAT24(sVar55 - sVar56,uVar7)) >> 0x20) >>
                    _DAT_544898f8;
        uVar38 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)(unaff_ESI + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)((uVar7 >> _DAT_544898f8) + unaff_EBP) * 4
                                           )),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar12,CONCAT24(sVar49 -
                                                                                            sVar42,
                                                  uVar4)) >> 0x20) >> _DAT_544898f8) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54489950 +
                                           (uint)*(byte *)((CONCAT22(uVar13,sVar62 - sVar59) >>
                                                           _DAT_544898f8) + unaff_EBP) * 4)));
        uVar10 = packsswb(DAT_54489848,DAT_54489848);
        if ((int)uVar10 != -1) {
          if ((int)uVar10 == 0) {
            DAT_54489940[-iVar2] = uVar6;
          }
          else {
            DAT_54489940[-iVar2] = DAT_54489940[-iVar2] & DAT_54489848 | ~DAT_54489848 & uVar6;
          }
        }
        iVar2 = -1 - iVar2;
        if (iVar2 != 0) {
          while( true ) {
            do {
              uVar47 = psllw(uVar5,_DAT_54489360);
              uVar47 = uVar47 & DAT_5448a020;
              sVar59 = (short)((ulonglong)DAT_54489330 >> 0x10);
              sVar42 = (short)((ulonglong)DAT_54489330 >> 0x20);
              sVar44 = (short)((ulonglong)DAT_54489330 >> 0x30);
              uVar10 = pmulhw(CONCAT26((short)((ulonglong)DAT_54489338 >> 0x30) - sVar44,
                                       CONCAT24((short)((ulonglong)DAT_54489338 >> 0x20) - sVar42,
                                                CONCAT22((short)((ulonglong)DAT_54489338 >> 0x10) -
                                                         sVar59,(short)DAT_54489338 -
                                                                (short)DAT_54489330))),uVar47);
              sVar61 = (short)((ulonglong)uVar38 >> 0x10);
              sVar62 = (short)((ulonglong)uVar38 >> 0x20);
              sVar49 = (short)((ulonglong)uVar38 >> 0x30);
              uVar60 = psllw(uVar14,_DAT_54489368);
              uVar5 = pmulhw(CONCAT26((short)((ulonglong)DAT_54489340 >> 0x30) - sVar49,
                                      CONCAT24((short)((ulonglong)DAT_54489340 >> 0x20) - sVar62,
                                               CONCAT22((short)((ulonglong)DAT_54489340 >> 0x10) -
                                                        sVar61,(short)DAT_54489340 - (short)uVar38))
                                     ),uVar47);
              sVar55 = (short)uVar10 * 2 + (short)DAT_54489330;
              sVar59 = (short)((ulonglong)uVar10 >> 0x10) * 2 + sVar59;
              sVar42 = (short)((ulonglong)uVar10 >> 0x20) * 2 + sVar42;
              sVar44 = (short)((ulonglong)uVar10 >> 0x30) * 2 + sVar44;
              uVar30 = psllw(DAT_54489330,4);
              uVar37 = psllw(DAT_54489338,4);
              uVar60 = uVar60 & DAT_5448a020;
              uVar14 = psllw(uVar38,4);
              uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar49) - sVar44,
                                      CONCAT24(((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar62) -
                                               sVar42,CONCAT22(((short)((ulonglong)uVar5 >> 0x10) *
                                                                2 + sVar61) - sVar59,
                                                               ((short)uVar5 * 2 + (short)uVar38) -
                                                               sVar55))),uVar60);
              sVar61 = (short)((ulonglong)uVar30 >> 0x10);
              sVar62 = (short)((ulonglong)uVar30 >> 0x20);
              sVar49 = (short)((ulonglong)uVar30 >> 0x30);
              uVar10 = psllw(DAT_54489340,4);
              uVar37 = pmulhw(CONCAT26((short)((ulonglong)uVar37 >> 0x30) - sVar49,
                                       CONCAT24((short)((ulonglong)uVar37 >> 0x20) - sVar62,
                                                CONCAT22((short)((ulonglong)uVar37 >> 0x10) - sVar61
                                                         ,(short)uVar37 - (short)uVar30))),uVar47);
              sVar32 = (short)((ulonglong)uVar14 >> 0x10);
              sVar52 = (short)((ulonglong)uVar14 >> 0x20);
              sVar35 = (short)((ulonglong)uVar14 >> 0x30);
              uVar10 = pmulhw(CONCAT26((short)((ulonglong)uVar10 >> 0x30) - sVar35,
                                       CONCAT24((short)((ulonglong)uVar10 >> 0x20) - sVar52,
                                                CONCAT22((short)((ulonglong)uVar10 >> 0x10) - sVar32
                                                         ,(short)uVar10 - (short)uVar14))),uVar47);
              uVar6 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar44,
                               CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar42,
                                        CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar59,
                                                 (short)uVar5 * 2 + sVar55)));
              sVar59 = (short)uVar37 * 2 + (short)uVar30;
              sVar61 = (short)((ulonglong)uVar37 >> 0x10) * 2 + sVar61;
              sVar62 = (short)((ulonglong)uVar37 >> 0x20) * 2 + sVar62;
              sVar49 = (short)((ulonglong)uVar37 >> 0x30) * 2 + sVar49;
              uVar37 = psllw(uVar30,6);
              uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar10 >> 0x30) * 2 + sVar35) - sVar49,
                                      CONCAT24(((short)((ulonglong)uVar10 >> 0x20) * 2 + sVar52) -
                                               sVar62,CONCAT22(((short)((ulonglong)uVar10 >> 0x10) *
                                                                2 + sVar32) - sVar61,
                                                               ((short)uVar10 * 2 + (short)uVar14) -
                                                               sVar59))),uVar60);
              uVar10 = psllw(DAT_54489338,10);
              uVar30 = psllw(uVar14,6);
              sVar42 = (short)((ulonglong)uVar37 >> 0x10);
              sVar44 = (short)((ulonglong)uVar37 >> 0x20);
              sVar55 = (short)((ulonglong)uVar37 >> 0x30);
              uVar10 = pmulhw(CONCAT26((short)((ulonglong)uVar10 >> 0x30) - sVar55,
                                       CONCAT24((short)((ulonglong)uVar10 >> 0x20) - sVar44,
                                                CONCAT22((short)((ulonglong)uVar10 >> 0x10) - sVar42
                                                         ,(short)uVar10 - (short)uVar37))),uVar47);
              uVar9 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar49,
                               CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar62,
                                        CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar61,
                                                 (short)uVar5 * 2 + sVar59)));
              uVar5 = psllw(DAT_54489340,10);
              sVar61 = (short)((ulonglong)uVar30 >> 0x10);
              sVar62 = (short)((ulonglong)uVar30 >> 0x20);
              sVar49 = (short)((ulonglong)uVar30 >> 0x30);
              uVar5 = pmulhw(CONCAT26((short)((ulonglong)uVar5 >> 0x30) - sVar49,
                                      CONCAT24((short)((ulonglong)uVar5 >> 0x20) - sVar62,
                                               CONCAT22((short)((ulonglong)uVar5 >> 0x10) - sVar61,
                                                        (short)uVar5 - (short)uVar30))),uVar47);
              sVar59 = (short)uVar10 * 2 + (short)uVar37;
              sVar42 = (short)((ulonglong)uVar10 >> 0x10) * 2 + sVar42;
              sVar44 = (short)((ulonglong)uVar10 >> 0x20) * 2 + sVar44;
              sVar55 = (short)((ulonglong)uVar10 >> 0x30) * 2 + sVar55;
              uVar47 = psraw(uVar6,0xf);
              uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar49) - sVar55,
                                      CONCAT24(((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar62) -
                                               sVar44,CONCAT22(((short)((ulonglong)uVar5 >> 0x10) *
                                                                2 + sVar61) - sVar42,
                                                               ((short)uVar5 * 2 + (short)uVar30) -
                                                               sVar59))),uVar60);
              uVar60 = psraw(uVar9,0xf);
              uVar15 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar55,
                                CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar44,
                                         CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar42,
                                                  (short)uVar5 * 2 + sVar59)));
              uVar16 = psraw(uVar15,0xf);
              uVar5 = pmulhw(~uVar47 & uVar6,DAT_54489348);
              uVar37 = pmulhw(~uVar16 & uVar15,DAT_54489358);
              DAT_54489348 = CONCAT26((short)((ulonglong)DAT_54489348 >> 0x30) +
                                      (short)((ulonglong)DAT_544898c8 >> 0x30),
                                      CONCAT24((short)((ulonglong)DAT_54489348 >> 0x20) +
                                               (short)((ulonglong)DAT_544898c8 >> 0x20),
                                               CONCAT22((short)((ulonglong)DAT_54489348 >> 0x10) +
                                                        (short)((ulonglong)DAT_544898c8 >> 0x10),
                                                        (short)DAT_54489348 + (short)DAT_544898c8)))
              ;
              uVar10 = pmulhw(~uVar60 & uVar9,DAT_54489350);
              DAT_54489358 = CONCAT26((short)((ulonglong)DAT_54489358 >> 0x30) +
                                      (short)((ulonglong)DAT_544898d8 >> 0x30),
                                      CONCAT24((short)((ulonglong)DAT_54489358 >> 0x20) +
                                               (short)((ulonglong)DAT_544898d8 >> 0x20),
                                               CONCAT22((short)((ulonglong)DAT_54489358 >> 0x10) +
                                                        (short)((ulonglong)DAT_544898d8 >> 0x10),
                                                        (short)DAT_54489358 + (short)DAT_544898d8)))
              ;
              uVar6 = psllw(uVar5,1);
              DAT_54489350 = CONCAT26((short)((ulonglong)DAT_54489350 >> 0x30) +
                                      (short)((ulonglong)DAT_544898d0 >> 0x30),
                                      CONCAT24((short)((ulonglong)DAT_54489350 >> 0x20) +
                                               (short)((ulonglong)DAT_544898d0 >> 0x20),
                                               CONCAT22((short)((ulonglong)DAT_54489350 >> 0x10) +
                                                        (short)((ulonglong)DAT_544898d0 >> 0x10),
                                                        (short)DAT_54489350 + (short)DAT_544898d0)))
              ;
              DAT_54489370 = uVar6 & _DAT_544897d0 |
                             CONCAT26((ushort)((ulonglong)uVar37 >> 0x39),
                                      CONCAT24((ushort)((ulonglong)uVar37 >> 0x20) >> 9,
                                               CONCAT22((ushort)((ulonglong)uVar37 >> 0x10) >> 9,
                                                        (ushort)uVar37 >> 9))) |
                             CONCAT26((ushort)((ulonglong)uVar10 >> 0x34),
                                      CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 4,
                                               CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 4,
                                                        (ushort)uVar10 >> 4))) & _DAT_544897d8;
              DAT_54489940[iVar2] = DAT_54489370;
              uVar11 = (ushort)DAT_544898a8;
              uVar12 = (ushort)((ulonglong)DAT_544898a8 >> 0x10);
              uVar13 = (ushort)((ulonglong)DAT_544898a8 >> 0x20);
              uVar18 = (ushort)((ulonglong)DAT_544898a8 >> 0x30);
              DAT_544898a8 = CONCAT26(uVar18 + (short)((ulonglong)DAT_544898e8 >> 0x30),
                                      CONCAT24(uVar13 + (short)((ulonglong)DAT_544898e8 >> 0x20),
                                               CONCAT22(uVar12 + (short)((ulonglong)DAT_544898e8 >>
                                                                        0x10),
                                                        uVar11 + (short)DAT_544898e8)));
              sVar55 = (short)DAT_544898b0;
              sVar32 = (short)((ulonglong)DAT_544898b0 >> 0x10);
              sVar52 = (short)((ulonglong)DAT_544898b0 >> 0x20);
              sVar35 = (short)((ulonglong)DAT_544898b0 >> 0x30);
              DAT_544898b0 = CONCAT26(sVar35 + (short)((ulonglong)DAT_544898e0 >> 0x30),
                                      CONCAT24(sVar52 + (short)((ulonglong)DAT_544898e0 >> 0x20),
                                               CONCAT22(sVar32 + (short)((ulonglong)DAT_544898e0 >>
                                                                        0x10),
                                                        sVar55 + (short)DAT_544898e0)));
              uVar8 = CONCAT22(uVar13 >> _DAT_544898f0,sVar52);
              sVar46 = sVar55 + (short)DAT_54489318;
              sVar59 = (short)((ulonglong)DAT_54489318 >> 0x10);
              sVar50 = sVar32 + sVar59;
              sVar62 = (short)((ulonglong)DAT_54489318 >> 0x20);
              sVar52 = sVar52 + sVar62;
              sVar42 = (short)((ulonglong)DAT_54489318 >> 0x30);
              sVar56 = sVar35 + sVar42;
              uVar19 = uVar11 + (short)DAT_54489320;
              sVar61 = (short)((ulonglong)DAT_54489320 >> 0x10);
              uVar20 = uVar12 + sVar61;
              sVar49 = (short)((ulonglong)DAT_54489320 >> 0x20);
              uVar23 = uVar13 + sVar49;
              sVar44 = (short)((ulonglong)DAT_54489320 >> 0x30);
              uVar63 = uVar18 + sVar44;
              DAT_54489330 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> 
                                                  _DAT_544898f0,CONCAT24(sVar35,uVar8)) >> 0x20) >>
                                                  _DAT_544898f8) + unaff_EBP) * 4),
                                               (short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((uVar8 >> _DAT_544898f8) +
                                                                      unaff_EBP) * 4)),
                                      CONCAT22((short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar12 >> 
                                                  _DAT_544898f0,sVar32) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4),
                                               (short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar11 >> 
                                                  _DAT_544898f0,sVar55) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4)));
              uVar8 = CONCAT22(uVar13 >> _DAT_544898f0,sVar52);
              uVar13 = uVar19 >> _DAT_544898f0;
              uVar22 = uVar20 >> _DAT_544898f0;
              uVar17 = uVar23 >> _DAT_544898f0;
              uVar26 = uVar63 >> _DAT_544898f0;
              uVar10 = CONCAT26(uVar26,CONCAT24(uVar17,CONCAT22(uVar22,uVar13)));
              sVar55 = sVar46 - (short)DAT_54489318;
              sVar59 = sVar50 - sVar59;
              uVar4 = CONCAT22(sVar59,sVar55);
              sVar62 = sVar52 - sVar62;
              sVar42 = sVar56 - sVar42;
              uVar5 = CONCAT26(sVar42,CONCAT24(sVar62,uVar4));
              DAT_54489338 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> 
                                                  _DAT_544898f0,CONCAT24(sVar56,uVar8)) >> 0x20) >>
                                                  _DAT_544898f8) + unaff_EBP) * 4),
                                               (short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((uVar8 >> _DAT_544898f8) +
                                                                      unaff_EBP) * 4)),
                                      CONCAT22((short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar12 >> 
                                                  _DAT_544898f0,sVar50) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4),
                                               (short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar11 >> 
                                                  _DAT_544898f0,sVar46) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4)));
              uVar14 = CONCAT26(uVar63 - sVar44,
                                CONCAT24(uVar23 - sVar49,
                                         CONCAT22(uVar20 - sVar61,uVar19 - (short)DAT_54489320)));
              uVar8 = CONCAT22(uVar17,sVar62);
              DAT_54489340 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)(((uint)(CONCAT26(uVar26,
                                                  CONCAT24(sVar56,CONCAT22(uVar17,sVar52))) >> 0x20)
                                                  >> _DAT_544898f8) + unaff_EBP) * 4),
                                               (short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar17,sVar52) >>
                                                                       _DAT_544898f8) + unaff_EBP) *
                                                       4)),
                                      CONCAT22((short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar22,sVar50) >>
                                                                       _DAT_544898f8) + unaff_EBP) *
                                                       4),
                                               (short)*(undefined4 *)
                                                       (&DAT_54489950 +
                                                       (uint)*(byte *)((CONCAT22(uVar13,sVar46) >>
                                                                       _DAT_544898f8) + unaff_EBP) *
                                                       4)));
              unaff_ESI = (uint)(CONCAT26(uVar26,CONCAT24(sVar42,uVar8)) >> 0x20) >> _DAT_544898f8;
              uVar38 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)(unaff_ESI + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((uVar8 >> _DAT_544898f8) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar22,CONCAT24(
                                                  sVar59,uVar4)) >> 0x20) >> _DAT_544898f8) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54489950 +
                                                 (uint)*(byte *)((CONCAT22(uVar13,sVar55) >>
                                                                 _DAT_544898f8) + unaff_EBP) * 4)));
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            if ((int)DAT_54489948 - (int)DAT_54489940 == 0) break;
            iVar2 = (int)DAT_54489948 - (int)DAT_54489940 >> 3;
            if (iVar2 < DAT_544893b0) {
              iVar2 = DAT_544893b0;
            }
            DAT_54489940 = DAT_54489940 + iVar2;
            iVar2 = -iVar2;
            FUN_5447a54f();
            DAT_544898a8 = extraout_MM1_00;
            DAT_544898b0 = uVar10;
          }
        }
        DAT_54489848 = 0;
        puVar3 = DAT_54489940;
      }
      in_MM7 = DAT_54489468;
      in_MM6 = DAT_54489458;
      DAT_54489848 = DAT_54489848 | *(ulonglong *)(&DAT_5448a0b0 + (uVar53 & 6) * 8);
      uVar47 = psllw(uVar5,_DAT_54489360);
      uVar47 = uVar47 & DAT_5448a020;
      sVar59 = (short)((ulonglong)DAT_54489330 >> 0x10);
      sVar42 = (short)((ulonglong)DAT_54489330 >> 0x20);
      sVar44 = (short)((ulonglong)DAT_54489330 >> 0x30);
      uVar10 = pmulhw(CONCAT26((short)((ulonglong)DAT_54489338 >> 0x30) - sVar44,
                               CONCAT24((short)((ulonglong)DAT_54489338 >> 0x20) - sVar42,
                                        CONCAT22((short)((ulonglong)DAT_54489338 >> 0x10) - sVar59,
                                                 (short)DAT_54489338 - (short)DAT_54489330))),uVar47
                     );
      sVar61 = (short)((ulonglong)uVar38 >> 0x10);
      sVar62 = (short)((ulonglong)uVar38 >> 0x20);
      sVar49 = (short)((ulonglong)uVar38 >> 0x30);
      uVar60 = psllw(uVar14,_DAT_54489368);
      uVar5 = pmulhw(CONCAT26((short)((ulonglong)DAT_54489340 >> 0x30) - sVar49,
                              CONCAT24((short)((ulonglong)DAT_54489340 >> 0x20) - sVar62,
                                       CONCAT22((short)((ulonglong)DAT_54489340 >> 0x10) - sVar61,
                                                (short)DAT_54489340 - (short)uVar38))),uVar47);
      sVar55 = (short)uVar10 * 2 + (short)DAT_54489330;
      sVar59 = (short)((ulonglong)uVar10 >> 0x10) * 2 + sVar59;
      sVar42 = (short)((ulonglong)uVar10 >> 0x20) * 2 + sVar42;
      sVar44 = (short)((ulonglong)uVar10 >> 0x30) * 2 + sVar44;
      uVar30 = psllw(DAT_54489330,4);
      uVar37 = psllw(DAT_54489338,4);
      uVar60 = uVar60 & DAT_5448a020;
      uVar14 = psllw(uVar38,4);
      uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar49) - sVar44,
                              CONCAT24(((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar62) - sVar42,
                                       CONCAT22(((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar61) -
                                                sVar59,((short)uVar5 * 2 + (short)uVar38) - sVar55))
                             ),uVar60);
      sVar61 = (short)((ulonglong)uVar30 >> 0x10);
      sVar62 = (short)((ulonglong)uVar30 >> 0x20);
      sVar49 = (short)((ulonglong)uVar30 >> 0x30);
      uVar10 = psllw(DAT_54489340,4);
      uVar37 = pmulhw(CONCAT26((short)((ulonglong)uVar37 >> 0x30) - sVar49,
                               CONCAT24((short)((ulonglong)uVar37 >> 0x20) - sVar62,
                                        CONCAT22((short)((ulonglong)uVar37 >> 0x10) - sVar61,
                                                 (short)uVar37 - (short)uVar30))),uVar47);
      sVar32 = (short)((ulonglong)uVar14 >> 0x10);
      sVar52 = (short)((ulonglong)uVar14 >> 0x20);
      sVar35 = (short)((ulonglong)uVar14 >> 0x30);
      uVar10 = pmulhw(CONCAT26((short)((ulonglong)uVar10 >> 0x30) - sVar35,
                               CONCAT24((short)((ulonglong)uVar10 >> 0x20) - sVar52,
                                        CONCAT22((short)((ulonglong)uVar10 >> 0x10) - sVar32,
                                                 (short)uVar10 - (short)uVar14))),uVar47);
      uVar6 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar44,
                       CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar42,
                                CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar59,
                                         (short)uVar5 * 2 + sVar55)));
      sVar59 = (short)uVar37 * 2 + (short)uVar30;
      sVar61 = (short)((ulonglong)uVar37 >> 0x10) * 2 + sVar61;
      sVar62 = (short)((ulonglong)uVar37 >> 0x20) * 2 + sVar62;
      sVar49 = (short)((ulonglong)uVar37 >> 0x30) * 2 + sVar49;
      uVar37 = psllw(uVar30,6);
      uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar10 >> 0x30) * 2 + sVar35) - sVar49,
                              CONCAT24(((short)((ulonglong)uVar10 >> 0x20) * 2 + sVar52) - sVar62,
                                       CONCAT22(((short)((ulonglong)uVar10 >> 0x10) * 2 + sVar32) -
                                                sVar61,((short)uVar10 * 2 + (short)uVar14) - sVar59)
                                      )),uVar60);
      uVar10 = psllw(DAT_54489338,10);
      uVar30 = psllw(uVar14,6);
      sVar42 = (short)((ulonglong)uVar37 >> 0x10);
      sVar44 = (short)((ulonglong)uVar37 >> 0x20);
      sVar55 = (short)((ulonglong)uVar37 >> 0x30);
      uVar10 = pmulhw(CONCAT26((short)((ulonglong)uVar10 >> 0x30) - sVar55,
                               CONCAT24((short)((ulonglong)uVar10 >> 0x20) - sVar44,
                                        CONCAT22((short)((ulonglong)uVar10 >> 0x10) - sVar42,
                                                 (short)uVar10 - (short)uVar37))),uVar47);
      uVar9 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar49,
                       CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar62,
                                CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar61,
                                         (short)uVar5 * 2 + sVar59)));
      uVar5 = psllw(DAT_54489340,10);
      sVar61 = (short)((ulonglong)uVar30 >> 0x10);
      sVar62 = (short)((ulonglong)uVar30 >> 0x20);
      sVar49 = (short)((ulonglong)uVar30 >> 0x30);
      uVar5 = pmulhw(CONCAT26((short)((ulonglong)uVar5 >> 0x30) - sVar49,
                              CONCAT24((short)((ulonglong)uVar5 >> 0x20) - sVar62,
                                       CONCAT22((short)((ulonglong)uVar5 >> 0x10) - sVar61,
                                                (short)uVar5 - (short)uVar30))),uVar47);
      sVar59 = (short)uVar10 * 2 + (short)uVar37;
      sVar42 = (short)((ulonglong)uVar10 >> 0x10) * 2 + sVar42;
      sVar44 = (short)((ulonglong)uVar10 >> 0x20) * 2 + sVar44;
      sVar55 = (short)((ulonglong)uVar10 >> 0x30) * 2 + sVar55;
      uVar47 = psraw(uVar6,0xf);
      uVar5 = pmulhw(CONCAT26(((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar49) - sVar55,
                              CONCAT24(((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar62) - sVar44,
                                       CONCAT22(((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar61) -
                                                sVar42,((short)uVar5 * 2 + (short)uVar30) - sVar59))
                             ),uVar60);
      uVar60 = psraw(uVar9,0xf);
      uVar15 = CONCAT26((short)((ulonglong)uVar5 >> 0x30) * 2 + sVar55,
                        CONCAT24((short)((ulonglong)uVar5 >> 0x20) * 2 + sVar44,
                                 CONCAT22((short)((ulonglong)uVar5 >> 0x10) * 2 + sVar42,
                                          (short)uVar5 * 2 + sVar59)));
      uVar16 = psraw(uVar15,0xf);
      uVar5 = pmulhw(~uVar47 & uVar6,DAT_54489348);
      uVar37 = pmulhw(~uVar16 & uVar15,DAT_54489358);
      uVar10 = pmulhw(~uVar60 & uVar9,DAT_54489350);
      uVar6 = psllw(uVar5,1);
      DAT_54489370 = uVar6 & _DAT_544897d0 |
                     CONCAT26((ushort)((ulonglong)uVar37 >> 0x39),
                              CONCAT24((ushort)((ulonglong)uVar37 >> 0x20) >> 9,
                                       CONCAT22((ushort)((ulonglong)uVar37 >> 0x10) >> 9,
                                                (ushort)uVar37 >> 9))) |
                     CONCAT26((ushort)((ulonglong)uVar10 >> 0x34),
                              CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 4,
                                       CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 4,
                                                (ushort)uVar10 >> 4))) & _DAT_544897d8;
      uVar5 = packsswb(DAT_54489848,DAT_54489848);
      in_MM5 = DAT_54489460;
      if ((int)uVar5 != -1) {
        if ((int)uVar5 == 0) {
          *puVar3 = DAT_54489370;
        }
        else {
          *puVar3 = *puVar3 & DAT_54489848 | ~DAT_54489848 & DAT_54489370;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544894c0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544894c0);
    uVar53 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    uVar11 = ~((short)in_EAX - (short)DAT_5448a098);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)DAT_544894d0 >> 0x30),
                      CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                               (short)((ulonglong)DAT_544894d0 >> 0x20),
                               CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                        (short)((ulonglong)DAT_544894d0 >> 0x10),
                                        (short)in_MM7 + (short)DAT_544894d0)));
    sVar59 = (uVar11 & 0x3fff) - (short)DAT_5448a098;
    uVar4 = CONCAT22(sVar59,sVar59);
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    in_MM0 = CONCAT44(uVar4,uVar4);
    if ((DAT_5448a258 & 8) != 0) {
      if ((uVar53 & 0x80000000) != 0) {
        uVar53 = uVar53 >> 1;
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ >> 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ >> 1;
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar53 & 0x40000000) == 0; uVar53 = uVar53 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
    }
    DAT_54489460 = CONCAT44(uVar53,(int)in_MM5 + (int)DAT_544894c8);
    in_MM2 = CONCAT44(CONCAT22(uVar11,uVar11),CONCAT22(uVar11,uVar11)) & 0x3fff3fff3fff3fff;
    iVar2 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar2 != 0);
  return;
}


