
/* ==== dispatch_target_5446f03d @ 5446f03d ==== 
 * signature: undefined dispatch_target_5446f03d(void)
 * body: 5446f03d-5446fe73
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446f03d(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar3;
  int unaff_EDI;
  ulonglong *puVar4;
  undefined4 uVar5;
  undefined8 in_MM0;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar8;
  ushort uVar9;
  ushort uVar12;
  ushort uVar14;
  ulonglong in_MM2;
  ushort uVar13;
  ushort uVar15;
  ushort uVar16;
  short sVar17;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar18;
  short sVar19;
  short sVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  short sVar27;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar28;
  undefined8 uVar26;
  short sVar29;
  short sVar30;
  short sVar33;
  short sVar34;
  undefined8 in_MM5;
  short sVar36;
  short sVar37;
  ulonglong uVar31;
  ulonglong uVar32;
  uint uVar35;
  undefined8 in_MM6;
  undefined8 uVar38;
  short sVar39;
  ushort uVar40;
  short sVar43;
  short sVar45;
  undefined8 in_MM7;
  ushort uVar44;
  ushort uVar46;
  ushort uVar47;
  ulonglong uVar41;
  ulonglong uVar42;
  
  iVar2 = DAT_54488ef0;
  do {
    iVar1 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar2;
    if (unaff_EBX >> 0xc < iVar1) {
      uVar24 = pmulhw(_DAT_544881e0,in_MM2);
      uVar35 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar26 = CONCAT44(uVar35 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar6 = CONCAT44(uVar35 << 0x10,(uint)in_MM0 << 0x10);
      uVar25 = psllw(uVar24,4);
      uVar24 = pmaddwd(DAT_544881c8,uVar6);
      uVar18 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar26);
      sVar39 = (short)in_MM7 - (short)uVar25;
      sVar43 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar25 >> 0x10);
      sVar45 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar25 >> 0x20);
      uVar6 = pmaddwd(uVar6,CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar25 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),uVar26);
      uVar26 = CONCAT44(((int)((ulonglong)uVar24 >> 0x20) + (int)((longlong)uVar18 >> 0x2f)) * 0x10,
                        ((int)uVar24 + ((int)uVar18 >> 0xf)) * 0x10);
      iVar21 = (int)in_MM5 + ((int)uVar6 + ((int)uVar25 >> 0xf)) * -0x10;
      uVar6 = CONCAT26(sVar45 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar45 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar45 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar45 + (short)_DAT_54488c80)));
      uVar18 = CONCAT26(sVar39 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar39 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar39 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar39 + (short)_DAT_54488c90)));
      uVar24 = CONCAT26(sVar43 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar43 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar43 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar43 + (short)_DAT_54488c88)));
      uVar35 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar23 = unaff_EDI + -2 + iVar1 * 2;
      puVar3 = (ulonglong *)(unaff_ESI + -2 + iVar1 * 2 & 0xfffffff8);
      puVar4 = (ulonglong *)(uVar23 & 0xfffffff8);
      iVar2 = (int)(uVar35 - (int)puVar4) >> 3;
      _DAT_54488678 = puVar4 + iVar2;
      if (((DAT_54488f88 & 8) != 0) && (iVar2 < _DAT_544880e8)) {
        iVar2 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_544719c1();
      iVar1 = iVar21 + (int)DAT_544881d0 * 2;
      DAT_544885a0 = CONCAT44(iVar21,iVar1);
      uVar8 = (ushort)extraout_MM1;
      uVar12 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar9 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar9 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      uVar8 + (short)_DAT_54488618)));
      sVar30 = (short)uVar26;
      sVar20 = (short)((ulonglong)uVar26 >> 0x10);
      sVar34 = (short)((ulonglong)uVar26 >> 0x20);
      sVar19 = (short)((ulonglong)uVar26 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar19 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar20 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      sVar30 + (short)_DAT_54488610)));
      uVar22 = CONCAT22(uVar9 >> _DAT_54488620,sVar34);
      sVar29 = sVar30 + (short)_DAT_54488048;
      sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x10);
      sVar33 = sVar20 + sVar39;
      sVar45 = (short)((ulonglong)_DAT_54488048 >> 0x20);
      sVar34 = sVar34 + sVar45;
      sVar37 = (short)((ulonglong)_DAT_54488048 >> 0x30);
      sVar36 = sVar19 + sVar37;
      uVar40 = uVar8 + (short)_DAT_54488050;
      sVar43 = (short)((ulonglong)_DAT_54488050 >> 0x10);
      uVar44 = uVar12 + sVar43;
      sVar17 = (short)((ulonglong)_DAT_54488050 >> 0x20);
      uVar46 = uVar9 + sVar17;
      sVar27 = (short)((ulonglong)_DAT_54488050 >> 0x30);
      uVar47 = uVar15 + sVar27;
      _DAT_54488060 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> _DAT_54488620,
                                                                      CONCAT24(sVar19,uVar22)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar22 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar20) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar8 >> _DAT_54488620,sVar30) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar28 = CONCAT22(uVar9 >> _DAT_54488620,sVar34);
      uVar9 = uVar40 >> _DAT_54488620;
      uVar13 = uVar44 >> _DAT_54488620;
      uVar14 = uVar46 >> _DAT_54488620;
      uVar16 = uVar47 >> _DAT_54488620;
      uVar22 = CONCAT22(uVar14,sVar34);
      sVar30 = sVar29 - (short)_DAT_54488048;
      sVar39 = sVar33 - sVar39;
      uVar5 = CONCAT22(sVar39,sVar30);
      sVar34 = sVar34 - sVar45;
      sVar37 = sVar36 - sVar37;
      uVar26 = CONCAT26(sVar37,CONCAT24(sVar34,uVar5));
      _DAT_54488068 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> _DAT_54488620,
                                                                      CONCAT24(sVar36,uVar28)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar28 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar33) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar8 >> _DAT_54488620,sVar29) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar38 = CONCAT26(uVar47 - sVar27,
                        CONCAT24(uVar46 - sVar17,
                                 CONCAT22(uVar44 - sVar43,uVar40 - (short)_DAT_54488050)));
      uVar28 = CONCAT22(uVar14,sVar34);
      _DAT_54488070 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar36,uVar22)
                                                                     ) >> 0x20) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar22 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar13,sVar33) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar9,sVar29) >> _DAT_54488628) +
                                                    unaff_EBP) * 4)));
      sVar39 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar13,CONCAT24(sVar39,uVar5)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar17 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)((CONCAT22(uVar9,sVar30) >> _DAT_54488628) + unaff_EBP) * 4);
      sVar43 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar37,uVar28)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar45 = (short)*(undefined4 *)
                       (&DAT_54488680 + (uint)*(byte *)((uVar28 >> _DAT_54488628) + unaff_EBP) * 4);
      uVar25 = CONCAT44(CONCAT22(sVar43,sVar45),CONCAT22(sVar39,sVar17));
      uVar22 = iVar1 + (int)_DAT_544885e8;
      uVar28 = iVar21 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar32 = CONCAT44(uVar28 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar22 + (int)_DAT_544885f0
                       );
      uVar7 = DAT_544885a0 & _DAT_54488d78 | CONCAT44(uVar28 >> 0x10,uVar22 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar23 & 7) * 8 + 0x54488e20);
      _DAT_54488078 = uVar6;
      _DAT_54488080 = uVar24;
      _DAT_54488088 = uVar18;
      if (iVar2 != 0) {
        _DAT_54488674 = puVar3 + iVar2;
        _DAT_54488670 = puVar4 + iVar2;
        _DAT_54488674[-iVar2] = _DAT_54488674[-iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar7;
        puVar3 = _DAT_54488674;
        uVar31 = psllw(uVar26,_DAT_54488090);
        uVar31 = uVar31 & DAT_54488d50;
        sVar37 = (short)((ulonglong)_DAT_54488060 >> 0x10);
        sVar27 = (short)((ulonglong)_DAT_54488060 >> 0x20);
        sVar30 = (short)((ulonglong)_DAT_54488060 >> 0x30);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar30,
                                 CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar27,
                                          CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                   sVar37,(short)_DAT_54488068 -
                                                          (short)_DAT_54488060))),uVar31);
        uVar41 = psllw(uVar38,_DAT_54488098);
        uVar6 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar43,
                                CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar45,
                                         CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar39
                                                  ,(short)_DAT_54488070 - sVar17))),uVar31);
        sVar20 = (short)uVar26 * 2 + (short)_DAT_54488060;
        sVar37 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar37;
        sVar27 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar27;
        sVar30 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar30;
        uVar18 = psllw(_DAT_54488060,4);
        uVar24 = psllw(_DAT_54488068,4);
        uVar41 = uVar41 & DAT_54488d50;
        uVar25 = psllw(uVar25,4);
        uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar43) - sVar30,
                                CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45) - sVar27,
                                         CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar39) -
                                                  sVar37,((short)uVar6 * 2 + sVar17) - sVar20))),
                       uVar41);
        sVar43 = (short)((ulonglong)uVar18 >> 0x10);
        sVar45 = (short)((ulonglong)uVar18 >> 0x20);
        sVar17 = (short)((ulonglong)uVar18 >> 0x30);
        uVar26 = psllw(_DAT_54488070,4);
        uVar24 = pmulhw(CONCAT26((short)((ulonglong)uVar24 >> 0x30) - sVar17,
                                 CONCAT24((short)((ulonglong)uVar24 >> 0x20) - sVar45,
                                          CONCAT22((short)((ulonglong)uVar24 >> 0x10) - sVar43,
                                                   (short)uVar24 - (short)uVar18))),uVar31);
        sVar34 = (short)((ulonglong)uVar25 >> 0x10);
        sVar19 = (short)((ulonglong)uVar25 >> 0x20);
        sVar29 = (short)((ulonglong)uVar25 >> 0x30);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar29,
                                 CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar19,
                                          CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar34,
                                                   (short)uVar26 - (short)uVar25))),uVar31);
        uVar7 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar30,
                         CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar27,
                                  CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                           (short)uVar6 * 2 + sVar20)));
        sVar39 = (short)uVar24 * 2 + (short)uVar18;
        sVar43 = (short)((ulonglong)uVar24 >> 0x10) * 2 + sVar43;
        sVar45 = (short)((ulonglong)uVar24 >> 0x20) * 2 + sVar45;
        sVar17 = (short)((ulonglong)uVar24 >> 0x30) * 2 + sVar17;
        uVar24 = psllw(uVar18,6);
        uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar26 >> 0x30) * 2 + sVar29) - sVar17,
                                CONCAT24(((short)((ulonglong)uVar26 >> 0x20) * 2 + sVar19) - sVar45,
                                         CONCAT22(((short)((ulonglong)uVar26 >> 0x10) * 2 + sVar34)
                                                  - sVar43,((short)uVar26 * 2 + (short)uVar25) -
                                                           sVar39))),uVar41);
        uVar26 = psllw(_DAT_54488068,10);
        uVar18 = psllw(uVar25,6);
        sVar37 = (short)((ulonglong)uVar24 >> 0x10);
        sVar27 = (short)((ulonglong)uVar24 >> 0x20);
        sVar30 = (short)((ulonglong)uVar24 >> 0x30);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar30,
                                 CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar27,
                                          CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar37,
                                                   (short)uVar26 - (short)uVar24))),uVar31);
        uVar42 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17,
                          CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45,
                                   CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar43,
                                            (short)uVar6 * 2 + sVar39)));
        uVar6 = psllw(_DAT_54488070,10);
        sVar43 = (short)((ulonglong)uVar18 >> 0x10);
        sVar45 = (short)((ulonglong)uVar18 >> 0x20);
        sVar17 = (short)((ulonglong)uVar18 >> 0x30);
        uVar6 = pmulhw(CONCAT26((short)((ulonglong)uVar6 >> 0x30) - sVar17,
                                CONCAT24((short)((ulonglong)uVar6 >> 0x20) - sVar45,
                                         CONCAT22((short)((ulonglong)uVar6 >> 0x10) - sVar43,
                                                  (short)uVar6 - (short)uVar18))),uVar31);
        sVar39 = (short)uVar26 * 2 + (short)uVar24;
        sVar37 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar37;
        sVar27 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar27;
        sVar30 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar30;
        uVar31 = psraw(uVar7,0xf);
        uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17) - sVar30,
                                CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45) - sVar27,
                                         CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar43) -
                                                  sVar37,((short)uVar6 * 2 + (short)uVar18) - sVar39
                                                 ))),uVar41);
        uVar41 = psraw(uVar42,0xf);
        uVar11 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar30,
                          CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar27,
                                   CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                            (short)uVar6 * 2 + sVar39)));
        uVar10 = psraw(uVar11,0xf);
        uVar6 = pmulhw(~uVar31 & uVar7,_DAT_54488078);
        uVar24 = pmulhw(~uVar10 & uVar11,_DAT_54488088);
        _DAT_54488078 =
             CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                      (short)((ulonglong)_DAT_544885f8 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                        (short)_DAT_54488078 + (short)_DAT_544885f8)));
        uVar26 = pmulhw(~uVar41 & uVar42,_DAT_54488080);
        _DAT_54488088 =
             CONCAT26((short)((ulonglong)_DAT_54488088 >> 0x30) +
                      (short)((ulonglong)_DAT_54488608 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488088 >> 0x20) +
                               (short)((ulonglong)_DAT_54488608 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488088 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488608 >> 0x10),
                                        (short)_DAT_54488088 + (short)_DAT_54488608)));
        uVar7 = psllw(uVar6,2);
        _DAT_54488080 =
             CONCAT26((short)((ulonglong)_DAT_54488080 >> 0x30) +
                      (short)((ulonglong)_DAT_54488600 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488080 >> 0x20) +
                               (short)((ulonglong)_DAT_54488600 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488080 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488600 >> 0x10),
                                        (short)_DAT_54488080 + (short)_DAT_54488600)));
        uVar7 = uVar7 & _DAT_54488500 |
                CONCAT26((ushort)((ulonglong)uVar24 >> 0x39),
                         CONCAT24((ushort)((ulonglong)uVar24 >> 0x20) >> 9,
                                  CONCAT22((ushort)((ulonglong)uVar24 >> 0x10) >> 9,
                                           (ushort)uVar24 >> 9))) |
                CONCAT26((ushort)((ulonglong)uVar26 >> 0x33),
                         CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 3,
                                  CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 3,
                                           (ushort)uVar26 >> 3))) & _DAT_54488508;
        uVar8 = (ushort)_DAT_544885d8;
        uVar12 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar9 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        _DAT_544885d8 =
             CONCAT26(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar9 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar8 + (short)_DAT_54488618)));
        sVar30 = (short)_DAT_544885e0;
        sVar20 = (short)((ulonglong)_DAT_544885e0 >> 0x10);
        sVar34 = (short)((ulonglong)_DAT_544885e0 >> 0x20);
        sVar19 = (short)((ulonglong)_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar19 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar20 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar30 + (short)_DAT_54488610)));
        uVar23 = CONCAT22(uVar9 >> _DAT_54488620,sVar34);
        sVar29 = sVar30 + (short)_DAT_54488048;
        sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x10);
        sVar33 = sVar20 + sVar39;
        sVar45 = (short)((ulonglong)_DAT_54488048 >> 0x20);
        sVar34 = sVar34 + sVar45;
        sVar37 = (short)((ulonglong)_DAT_54488048 >> 0x30);
        sVar36 = sVar19 + sVar37;
        uVar40 = uVar8 + (short)_DAT_54488050;
        sVar43 = (short)((ulonglong)_DAT_54488050 >> 0x10);
        uVar44 = uVar12 + sVar43;
        sVar17 = (short)((ulonglong)_DAT_54488050 >> 0x20);
        uVar46 = uVar9 + sVar17;
        sVar27 = (short)((ulonglong)_DAT_54488050 >> 0x30);
        uVar47 = uVar15 + sVar27;
        _DAT_54488060 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> _DAT_54488620,
                                                                        CONCAT24(sVar19,uVar23)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar23 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar20) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar8 >> _DAT_54488620,sVar30) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar22 = CONCAT22(uVar9 >> _DAT_54488620,sVar34);
        uVar9 = uVar40 >> _DAT_54488620;
        uVar13 = uVar44 >> _DAT_54488620;
        uVar14 = uVar46 >> _DAT_54488620;
        uVar16 = uVar47 >> _DAT_54488620;
        uVar23 = CONCAT22(uVar14,sVar34);
        sVar30 = sVar29 - (short)_DAT_54488048;
        sVar39 = sVar33 - sVar39;
        uVar5 = CONCAT22(sVar39,sVar30);
        sVar34 = sVar34 - sVar45;
        sVar37 = sVar36 - sVar37;
        uVar26 = CONCAT26(sVar37,CONCAT24(sVar34,uVar5));
        _DAT_54488068 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> _DAT_54488620,
                                                                        CONCAT24(sVar36,uVar22)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar22 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar33) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar8 >> _DAT_54488620,sVar29) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar38 = CONCAT26(uVar47 - sVar27,
                          CONCAT24(uVar46 - sVar17,
                                   CONCAT22(uVar44 - sVar43,uVar40 - (short)_DAT_54488050)));
        uVar22 = CONCAT22(uVar14,sVar34);
        _DAT_54488070 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar36,
                                                  uVar23)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar23 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar13,sVar33) >> _DAT_54488628) +
                                                      unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar9,sVar29) >> _DAT_54488628) +
                                                      unaff_EBP) * 4)));
        uVar25 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar37,
                                                  uVar22)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar22 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar13,CONCAT24(sVar39,
                                                  uVar5)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar9,sVar30) >> _DAT_54488628)
                                                          + unaff_EBP) * 4)));
        uVar6 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar32;
        if ((int)uVar6 != -1) {
          if ((int)uVar6 == 0) {
            _DAT_54488670[-iVar2] = uVar7;
          }
          else {
            _DAT_54488670[-iVar2] = _DAT_54488670[-iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar7;
          }
        }
        iVar2 = -1 - iVar2;
        if (iVar2 != 0) {
          while( true ) {
            do {
              uVar23 = (int)uVar32 + (int)_DAT_544885e8;
              uVar22 = (int)(uVar32 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar7 = uVar32 & _DAT_54488d78;
              uVar32 = CONCAT44(uVar22 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                uVar23 + (int)_DAT_544885f0);
              puVar3[iVar2] = uVar7 | CONCAT44(uVar22 >> 0x10,uVar23 >> 0x10);
              puVar3 = _DAT_54488674;
              puVar4 = _DAT_54488670;
              uVar31 = psllw(uVar26,_DAT_54488090);
              uVar31 = uVar31 & DAT_54488d50;
              sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x10);
              sVar37 = (short)((ulonglong)_DAT_54488060 >> 0x20);
              sVar27 = (short)((ulonglong)_DAT_54488060 >> 0x30);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar27,
                                       CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar37,
                                                CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                         sVar39,(short)_DAT_54488068 -
                                                                (short)_DAT_54488060))),uVar31);
              sVar43 = (short)((ulonglong)uVar25 >> 0x10);
              sVar45 = (short)((ulonglong)uVar25 >> 0x20);
              sVar17 = (short)((ulonglong)uVar25 >> 0x30);
              uVar41 = psllw(uVar38,_DAT_54488098);
              uVar6 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar17,
                                      CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar45,
                                               CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) -
                                                        sVar43,(short)_DAT_54488070 - (short)uVar25)
                                              )),uVar31);
              sVar30 = (short)uVar26 * 2 + (short)_DAT_54488060;
              sVar39 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar39;
              sVar37 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar37;
              sVar27 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar27;
              uVar18 = psllw(_DAT_54488060,4);
              uVar24 = psllw(_DAT_54488068,4);
              uVar41 = uVar41 & DAT_54488d50;
              uVar38 = psllw(uVar25,4);
              uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17) - sVar27,
                                      CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45) -
                                               sVar37,CONCAT22(((short)((ulonglong)uVar6 >> 0x10) *
                                                                2 + sVar43) - sVar39,
                                                               ((short)uVar6 * 2 + (short)uVar25) -
                                                               sVar30))),uVar41);
              sVar43 = (short)((ulonglong)uVar18 >> 0x10);
              sVar45 = (short)((ulonglong)uVar18 >> 0x20);
              sVar17 = (short)((ulonglong)uVar18 >> 0x30);
              uVar26 = psllw(_DAT_54488070,4);
              uVar24 = pmulhw(CONCAT26((short)((ulonglong)uVar24 >> 0x30) - sVar17,
                                       CONCAT24((short)((ulonglong)uVar24 >> 0x20) - sVar45,
                                                CONCAT22((short)((ulonglong)uVar24 >> 0x10) - sVar43
                                                         ,(short)uVar24 - (short)uVar18))),uVar31);
              sVar20 = (short)((ulonglong)uVar38 >> 0x10);
              sVar34 = (short)((ulonglong)uVar38 >> 0x20);
              sVar19 = (short)((ulonglong)uVar38 >> 0x30);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar19,
                                       CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar34,
                                                CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar20
                                                         ,(short)uVar26 - (short)uVar38))),uVar31);
              uVar7 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar27,
                               CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar37,
                                        CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar39,
                                                 (short)uVar6 * 2 + sVar30)));
              sVar39 = (short)uVar24 * 2 + (short)uVar18;
              sVar43 = (short)((ulonglong)uVar24 >> 0x10) * 2 + sVar43;
              sVar45 = (short)((ulonglong)uVar24 >> 0x20) * 2 + sVar45;
              sVar17 = (short)((ulonglong)uVar24 >> 0x30) * 2 + sVar17;
              uVar24 = psllw(uVar18,6);
              uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar26 >> 0x30) * 2 + sVar19) - sVar17,
                                      CONCAT24(((short)((ulonglong)uVar26 >> 0x20) * 2 + sVar34) -
                                               sVar45,CONCAT22(((short)((ulonglong)uVar26 >> 0x10) *
                                                                2 + sVar20) - sVar43,
                                                               ((short)uVar26 * 2 + (short)uVar38) -
                                                               sVar39))),uVar41);
              uVar26 = psllw(_DAT_54488068,10);
              uVar18 = psllw(uVar38,6);
              sVar37 = (short)((ulonglong)uVar24 >> 0x10);
              sVar27 = (short)((ulonglong)uVar24 >> 0x20);
              sVar30 = (short)((ulonglong)uVar24 >> 0x30);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar30,
                                       CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar27,
                                                CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar37
                                                         ,(short)uVar26 - (short)uVar24))),uVar31);
              uVar42 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17,
                                CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45,
                                         CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar43,
                                                  (short)uVar6 * 2 + sVar39)));
              uVar6 = psllw(_DAT_54488070,10);
              sVar43 = (short)((ulonglong)uVar18 >> 0x10);
              sVar45 = (short)((ulonglong)uVar18 >> 0x20);
              sVar17 = (short)((ulonglong)uVar18 >> 0x30);
              uVar6 = pmulhw(CONCAT26((short)((ulonglong)uVar6 >> 0x30) - sVar17,
                                      CONCAT24((short)((ulonglong)uVar6 >> 0x20) - sVar45,
                                               CONCAT22((short)((ulonglong)uVar6 >> 0x10) - sVar43,
                                                        (short)uVar6 - (short)uVar18))),uVar31);
              sVar39 = (short)uVar26 * 2 + (short)uVar24;
              sVar37 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar37;
              sVar27 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar27;
              sVar30 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar30;
              uVar31 = psraw(uVar7,0xf);
              uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17) - sVar30,
                                      CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45) -
                                               sVar27,CONCAT22(((short)((ulonglong)uVar6 >> 0x10) *
                                                                2 + sVar43) - sVar37,
                                                               ((short)uVar6 * 2 + (short)uVar18) -
                                                               sVar39))),uVar41);
              uVar41 = psraw(uVar42,0xf);
              uVar11 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar30,
                                CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar27,
                                         CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                                  (short)uVar6 * 2 + sVar39)));
              uVar10 = psraw(uVar11,0xf);
              uVar6 = pmulhw(~uVar31 & uVar7,_DAT_54488078);
              uVar24 = pmulhw(~uVar10 & uVar11,_DAT_54488088);
              _DAT_54488078 =
                   CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                            (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                                     (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                              (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              (short)_DAT_54488078 + (short)_DAT_544885f8)));
              uVar26 = pmulhw(~uVar41 & uVar42,_DAT_54488080);
              _DAT_54488088 =
                   CONCAT26((short)((ulonglong)_DAT_54488088 >> 0x30) +
                            (short)((ulonglong)_DAT_54488608 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488088 >> 0x20) +
                                     (short)((ulonglong)_DAT_54488608 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488088 >> 0x10) +
                                              (short)((ulonglong)_DAT_54488608 >> 0x10),
                                              (short)_DAT_54488088 + (short)_DAT_54488608)));
              uVar7 = psllw(uVar6,2);
              _DAT_54488080 =
                   CONCAT26((short)((ulonglong)_DAT_54488080 >> 0x30) +
                            (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488080 >> 0x20) +
                                     (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488080 >> 0x10) +
                                              (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              (short)_DAT_54488080 + (short)_DAT_54488600)));
              _DAT_544880a0 =
                   uVar7 & _DAT_54488500 |
                   CONCAT26((ushort)((ulonglong)uVar24 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar24 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar24 >> 0x10) >> 9,
                                              (ushort)uVar24 >> 9))) |
                   CONCAT26((ushort)((ulonglong)uVar26 >> 0x33),
                            CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 3,
                                     CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 3,
                                              (ushort)uVar26 >> 3))) & _DAT_54488508;
              uVar8 = (ushort)_DAT_544885d8;
              uVar12 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar9 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              _DAT_544885d8 =
                   CONCAT26(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar9 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar8 + (short)_DAT_54488618)));
              sVar30 = (short)_DAT_544885e0;
              sVar20 = (short)((ulonglong)_DAT_544885e0 >> 0x10);
              sVar34 = (short)((ulonglong)_DAT_544885e0 >> 0x20);
              sVar19 = (short)((ulonglong)_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar19 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar20 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar30 + (short)_DAT_54488610)));
              uVar23 = CONCAT22(uVar9 >> _DAT_54488620,sVar34);
              sVar29 = sVar30 + (short)_DAT_54488048;
              sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x10);
              sVar33 = sVar20 + sVar39;
              sVar45 = (short)((ulonglong)_DAT_54488048 >> 0x20);
              sVar34 = sVar34 + sVar45;
              sVar37 = (short)((ulonglong)_DAT_54488048 >> 0x30);
              sVar36 = sVar19 + sVar37;
              uVar40 = uVar8 + (short)_DAT_54488050;
              sVar43 = (short)((ulonglong)_DAT_54488050 >> 0x10);
              uVar44 = uVar12 + sVar43;
              sVar17 = (short)((ulonglong)_DAT_54488050 >> 0x20);
              uVar46 = uVar9 + sVar17;
              sVar27 = (short)((ulonglong)_DAT_54488050 >> 0x30);
              uVar47 = uVar15 + sVar27;
              _DAT_54488060 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> 
                                                  _DAT_54488620,CONCAT24(sVar19,uVar23)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar23 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,
                                                                       sVar20) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar8 >> _DAT_54488620,sVar30
                                                                      ) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar23 = CONCAT22(uVar9 >> _DAT_54488620,sVar34);
              uVar9 = uVar40 >> _DAT_54488620;
              uVar13 = uVar44 >> _DAT_54488620;
              uVar14 = uVar46 >> _DAT_54488620;
              uVar16 = uVar47 >> _DAT_54488620;
              uVar6 = CONCAT26(uVar16,CONCAT24(uVar14,CONCAT22(uVar13,uVar9)));
              sVar30 = sVar29 - (short)_DAT_54488048;
              sVar39 = sVar33 - sVar39;
              uVar5 = CONCAT22(sVar39,sVar30);
              sVar45 = sVar34 - sVar45;
              sVar37 = sVar36 - sVar37;
              uVar26 = CONCAT26(sVar37,CONCAT24(sVar45,uVar5));
              _DAT_54488068 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> 
                                                  _DAT_54488620,CONCAT24(sVar36,uVar23)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar23 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,
                                                                       sVar33) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar8 >> _DAT_54488620,sVar29
                                                                      ) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar38 = CONCAT26(uVar47 - sVar27,
                                CONCAT24(uVar46 - sVar17,
                                         CONCAT22(uVar44 - sVar43,uVar40 - (short)_DAT_54488050)));
              uVar23 = CONCAT22(uVar14,sVar45);
              _DAT_54488070 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar36
                                                  ,CONCAT22(uVar14,sVar34))) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar14,sVar34) >>
                                                             _DAT_54488628) + unaff_EBP) * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar13,sVar33) >>
                                                             _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar9,sVar29) >>
                                                             _DAT_54488628) + unaff_EBP) * 4)));
              uVar25 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(
                                                  sVar37,uVar23)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar23 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar13,CONCAT24(
                                                  sVar39,uVar5)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar9,sVar30) >>
                                                                 _DAT_54488628) + unaff_EBP) * 4)));
              DAT_544885a0 = uVar32;
              _DAT_54488670[iVar2] = _DAT_544880a0;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            iVar2 = (int)_DAT_54488678 - (int)puVar4;
            if (iVar2 == 0) break;
            iVar2 = iVar2 >> 3;
            if (iVar2 < _DAT_544880e0) {
              iVar2 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar4 + iVar2;
            puVar3 = puVar3 + iVar2;
            iVar2 = -iVar2;
            _DAT_54488674 = puVar3;
            FUN_54471c14();
            _DAT_544885d8 = extraout_MM1_00;
            _DAT_544885e0 = uVar6;
          }
        }
        _DAT_54488578 = 0;
        uVar7 = uVar32 & _DAT_54488d78 |
                CONCAT44((uint)((int)(uVar32 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20)) >>
                         0x10,(uint)((int)uVar32 + (int)_DAT_544885e8) >> 0x10);
        puVar4 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar35 & 6) * 8 + 0x54488de0);
      *puVar3 = *puVar3 & _DAT_54488578 | ~_DAT_54488578 & uVar7;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar32 = psllw(uVar26,_DAT_54488090);
      uVar32 = uVar32 & DAT_54488d50;
      sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x10);
      sVar37 = (short)((ulonglong)_DAT_54488060 >> 0x20);
      sVar27 = (short)((ulonglong)_DAT_54488060 >> 0x30);
      uVar26 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar27,
                               CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar37,
                                        CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) - sVar39,
                                                 (short)_DAT_54488068 - (short)_DAT_54488060))),
                      uVar32);
      sVar43 = (short)((ulonglong)uVar25 >> 0x10);
      sVar45 = (short)((ulonglong)uVar25 >> 0x20);
      sVar17 = (short)((ulonglong)uVar25 >> 0x30);
      uVar42 = psllw(uVar38,_DAT_54488098);
      uVar6 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar17,
                              CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar45,
                                       CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar43,
                                                (short)_DAT_54488070 - (short)uVar25))),uVar32);
      sVar30 = (short)uVar26 * 2 + (short)_DAT_54488060;
      sVar39 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar39;
      sVar37 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar37;
      sVar27 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar27;
      uVar18 = psllw(_DAT_54488060,4);
      uVar24 = psllw(_DAT_54488068,4);
      uVar42 = uVar42 & DAT_54488d50;
      uVar38 = psllw(uVar25,4);
      uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17) - sVar27,
                              CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45) - sVar37,
                                       CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar43) -
                                                sVar39,((short)uVar6 * 2 + (short)uVar25) - sVar30))
                             ),uVar42);
      sVar43 = (short)((ulonglong)uVar18 >> 0x10);
      sVar45 = (short)((ulonglong)uVar18 >> 0x20);
      sVar17 = (short)((ulonglong)uVar18 >> 0x30);
      uVar26 = psllw(_DAT_54488070,4);
      uVar24 = pmulhw(CONCAT26((short)((ulonglong)uVar24 >> 0x30) - sVar17,
                               CONCAT24((short)((ulonglong)uVar24 >> 0x20) - sVar45,
                                        CONCAT22((short)((ulonglong)uVar24 >> 0x10) - sVar43,
                                                 (short)uVar24 - (short)uVar18))),uVar32);
      sVar20 = (short)((ulonglong)uVar38 >> 0x10);
      sVar34 = (short)((ulonglong)uVar38 >> 0x20);
      sVar19 = (short)((ulonglong)uVar38 >> 0x30);
      uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar19,
                               CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar34,
                                        CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar20,
                                                 (short)uVar26 - (short)uVar38))),uVar32);
      uVar7 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar27,
                       CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar37,
                                CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar39,
                                         (short)uVar6 * 2 + sVar30)));
      sVar39 = (short)uVar24 * 2 + (short)uVar18;
      sVar43 = (short)((ulonglong)uVar24 >> 0x10) * 2 + sVar43;
      sVar45 = (short)((ulonglong)uVar24 >> 0x20) * 2 + sVar45;
      sVar17 = (short)((ulonglong)uVar24 >> 0x30) * 2 + sVar17;
      uVar24 = psllw(uVar18,6);
      uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar26 >> 0x30) * 2 + sVar19) - sVar17,
                              CONCAT24(((short)((ulonglong)uVar26 >> 0x20) * 2 + sVar34) - sVar45,
                                       CONCAT22(((short)((ulonglong)uVar26 >> 0x10) * 2 + sVar20) -
                                                sVar43,((short)uVar26 * 2 + (short)uVar38) - sVar39)
                                      )),uVar42);
      uVar26 = psllw(_DAT_54488068,10);
      uVar18 = psllw(uVar38,6);
      sVar37 = (short)((ulonglong)uVar24 >> 0x10);
      sVar27 = (short)((ulonglong)uVar24 >> 0x20);
      sVar30 = (short)((ulonglong)uVar24 >> 0x30);
      uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar30,
                               CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar27,
                                        CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar37,
                                                 (short)uVar26 - (short)uVar24))),uVar32);
      uVar31 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17,
                        CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45,
                                 CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar43,
                                          (short)uVar6 * 2 + sVar39)));
      uVar6 = psllw(_DAT_54488070,10);
      sVar43 = (short)((ulonglong)uVar18 >> 0x10);
      sVar45 = (short)((ulonglong)uVar18 >> 0x20);
      sVar17 = (short)((ulonglong)uVar18 >> 0x30);
      uVar6 = pmulhw(CONCAT26((short)((ulonglong)uVar6 >> 0x30) - sVar17,
                              CONCAT24((short)((ulonglong)uVar6 >> 0x20) - sVar45,
                                       CONCAT22((short)((ulonglong)uVar6 >> 0x10) - sVar43,
                                                (short)uVar6 - (short)uVar18))),uVar32);
      sVar39 = (short)uVar26 * 2 + (short)uVar24;
      sVar37 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar37;
      sVar27 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar27;
      sVar30 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar30;
      uVar32 = psraw(uVar7,0xf);
      uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar17) - sVar30,
                              CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar45) - sVar27,
                                       CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar43) -
                                                sVar37,((short)uVar6 * 2 + (short)uVar18) - sVar39))
                             ),uVar42);
      uVar42 = psraw(uVar31,0xf);
      uVar41 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar30,
                        CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar27,
                                 CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                          (short)uVar6 * 2 + sVar39)));
      uVar11 = psraw(uVar41,0xf);
      uVar6 = pmulhw(~uVar32 & uVar7,_DAT_54488078);
      uVar24 = pmulhw(~uVar11 & uVar41,_DAT_54488088);
      uVar26 = pmulhw(~uVar42 & uVar31,_DAT_54488080);
      uVar7 = psllw(uVar6,2);
      _DAT_544880a0 =
           uVar7 & _DAT_54488500 |
           CONCAT26((ushort)((ulonglong)uVar24 >> 0x39),
                    CONCAT24((ushort)((ulonglong)uVar24 >> 0x20) >> 9,
                             CONCAT22((ushort)((ulonglong)uVar24 >> 0x10) >> 9,(ushort)uVar24 >> 9))
                   ) |
           CONCAT26((ushort)((ulonglong)uVar26 >> 0x33),
                    CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 3,
                             CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 3,(ushort)uVar26 >> 3))
                   ) & _DAT_54488508;
      uVar6 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar6 != -1) {
        if ((int)uVar6 == 0) {
          *puVar4 = _DAT_544880a0;
        }
        else {
          *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & _DAT_544880a0;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar35 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar8 = ~((short)in_EAX - (short)DAT_54488dc8);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    sVar39 = (uVar8 & 0x3fff) - (short)DAT_54488dc8;
    uVar5 = CONCAT22(sVar39,sVar39);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar5,uVar5);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar35 & 0x80000000) != 0) {
        uVar35 = uVar35 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar35 & 0x40000000) == 0; uVar35 = uVar35 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar35,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar8,uVar8),CONCAT22(uVar8,uVar8)) & 0x3fff3fff3fff3fff;
    iVar2 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar2 != 0);
  return;
}


