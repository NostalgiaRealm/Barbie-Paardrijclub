
/* ==== dispatch_target_5446af0e @ 5446af0e ==== 
 * signature: undefined dispatch_target_5446af0e(void)
 * body: 5446af0e-5446bd93
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446af0e(void)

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
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar10;
  ushort uVar11;
  ushort uVar14;
  ushort uVar16;
  ulonglong in_MM2;
  ushort uVar15;
  ushort uVar17;
  ushort uVar18;
  short sVar19;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  short sVar29;
  undefined8 uVar26;
  undefined8 uVar27;
  uint uVar30;
  undefined8 uVar28;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  undefined8 in_MM5;
  short sVar36;
  short sVar37;
  uint uVar35;
  undefined8 in_MM6;
  undefined8 uVar38;
  short sVar39;
  ushort uVar40;
  short sVar44;
  short sVar46;
  undefined8 in_MM7;
  ushort uVar45;
  ushort uVar47;
  ushort uVar48;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  
  iVar2 = DAT_54488ef0;
  do {
    iVar1 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar2;
    if (unaff_EBX >> 0xc < iVar1) {
      uVar26 = pmulhw(_DAT_544881e0,in_MM2);
      uVar35 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar28 = CONCAT44(uVar35 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar6 = CONCAT44(uVar35 << 0x10,(uint)in_MM0 << 0x10);
      uVar27 = psllw(uVar26,4);
      uVar26 = pmaddwd(DAT_544881c8,uVar6);
      uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar28);
      sVar39 = (short)in_MM7 - (short)uVar27;
      sVar44 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar27 >> 0x10);
      sVar46 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar27 >> 0x20);
      uVar6 = pmaddwd(uVar6,CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar27 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),uVar28);
      uVar28 = CONCAT44(((int)((ulonglong)uVar26 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)) * 0x10,
                        ((int)uVar26 + ((int)uVar20 >> 0xf)) * 0x10);
      iVar23 = (int)in_MM5 + ((int)uVar6 + ((int)uVar27 >> 0xf)) * -0x10;
      uVar6 = CONCAT26(sVar46 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar46 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar46 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar46 + (short)_DAT_54488c80)));
      uVar20 = CONCAT26(sVar39 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar39 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar39 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar39 + (short)_DAT_54488c90)));
      uVar26 = CONCAT26(sVar44 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar44 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar44 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar44 + (short)_DAT_54488c88)));
      uVar35 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar25 = unaff_EDI + -2 + iVar1 * 2;
      puVar3 = (ulonglong *)(unaff_ESI + -2 + iVar1 * 2 & 0xfffffff8);
      puVar4 = (ulonglong *)(uVar25 & 0xfffffff8);
      iVar2 = (int)(uVar35 - (int)puVar4) >> 3;
      _DAT_54488678 = puVar4 + iVar2;
      if (((DAT_54488f88 & 8) != 0) && (iVar2 < _DAT_544880e8)) {
        iVar2 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_544719c1();
      iVar1 = iVar23 + (int)DAT_544881d0 * 2;
      DAT_544885a0 = CONCAT44(iVar23,iVar1);
      uVar10 = (ushort)extraout_MM1;
      uVar14 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar11 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar17 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      uVar10 + (short)_DAT_54488618)));
      sVar32 = (short)uVar28;
      sVar22 = (short)((ulonglong)uVar28 >> 0x10);
      sVar34 = (short)((ulonglong)uVar28 >> 0x20);
      sVar21 = (short)((ulonglong)uVar28 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar21 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar22 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      sVar32 + (short)_DAT_54488610)));
      uVar24 = CONCAT22(uVar11 >> _DAT_54488620,sVar34);
      sVar31 = sVar32 + (short)_DAT_54488048;
      sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x10);
      sVar33 = sVar22 + sVar39;
      sVar46 = (short)((ulonglong)_DAT_54488048 >> 0x20);
      sVar34 = sVar34 + sVar46;
      sVar37 = (short)((ulonglong)_DAT_54488048 >> 0x30);
      sVar36 = sVar21 + sVar37;
      uVar40 = uVar10 + (short)_DAT_54488050;
      sVar44 = (short)((ulonglong)_DAT_54488050 >> 0x10);
      uVar45 = uVar14 + sVar44;
      sVar19 = (short)((ulonglong)_DAT_54488050 >> 0x20);
      uVar47 = uVar11 + sVar19;
      sVar29 = (short)((ulonglong)_DAT_54488050 >> 0x30);
      uVar48 = uVar17 + sVar29;
      _DAT_54488060 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> _DAT_54488620,
                                                                      CONCAT24(sVar21,uVar24)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar24 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,sVar22) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar10 >> _DAT_54488620,sVar32) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar30 = CONCAT22(uVar11 >> _DAT_54488620,sVar34);
      uVar11 = uVar40 >> _DAT_54488620;
      uVar15 = uVar45 >> _DAT_54488620;
      uVar16 = uVar47 >> _DAT_54488620;
      uVar18 = uVar48 >> _DAT_54488620;
      uVar24 = CONCAT22(uVar16,sVar34);
      sVar32 = sVar31 - (short)_DAT_54488048;
      sVar39 = sVar33 - sVar39;
      uVar5 = CONCAT22(sVar39,sVar32);
      sVar34 = sVar34 - sVar46;
      sVar37 = sVar36 - sVar37;
      uVar28 = CONCAT26(sVar37,CONCAT24(sVar34,uVar5));
      _DAT_54488068 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> _DAT_54488620,
                                                                      CONCAT24(sVar36,uVar30)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar30 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,sVar33) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar10 >> _DAT_54488620,sVar31) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar38 = CONCAT26(uVar48 - sVar29,
                        CONCAT24(uVar47 - sVar19,
                                 CONCAT22(uVar45 - sVar44,uVar40 - (short)_DAT_54488050)));
      uVar30 = CONCAT22(uVar16,sVar34);
      _DAT_54488070 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(sVar36,uVar24)
                                                                     ) >> 0x20) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar24 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar15,sVar33) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar11,sVar31) >> _DAT_54488628) +
                                                    unaff_EBP) * 4)));
      sVar39 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar15,CONCAT24(sVar39,uVar5)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar19 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)((CONCAT22(uVar11,sVar32) >> _DAT_54488628) + unaff_EBP) * 4);
      sVar44 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(sVar37,uVar30)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar46 = (short)*(undefined4 *)
                       (&DAT_54488680 + (uint)*(byte *)((uVar30 >> _DAT_54488628) + unaff_EBP) * 4);
      uVar27 = CONCAT44(CONCAT22(sVar44,sVar46),CONCAT22(sVar39,sVar19));
      uVar24 = iVar1 + (int)_DAT_544885e8;
      uVar30 = iVar23 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar7 = DAT_544885a0 & _DAT_54488d78;
      uVar9 = *puVar3;
      uVar8 = uVar7 | CONCAT44(uVar30 >> 0x10,uVar24 >> 0x10);
      uVar43 = CONCAT44(uVar30 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar24 + (int)_DAT_544885f0
                       );
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar7 >> 0x30) < (short)(uVar9 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar8 >> 0x20) < (short)(uVar9 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar7 >> 0x10) < (short)(uVar9 >> 0x10)),
                                      -(ushort)((short)uVar8 < (short)uVar9)))) |
           *(ulonglong *)((uVar25 & 7) * 8 + 0x54488e20);
      _DAT_54488078 = uVar6;
      _DAT_54488080 = uVar26;
      _DAT_54488088 = uVar20;
      if (iVar2 != 0) {
        _DAT_54488674 = puVar3 + iVar2;
        _DAT_54488670 = puVar4 + iVar2;
        _DAT_54488674[-iVar2] = uVar9 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
        puVar3 = _DAT_54488674;
        uVar7 = psllw(uVar28,_DAT_54488090);
        uVar7 = uVar7 & DAT_54488d50;
        sVar37 = (short)((ulonglong)_DAT_54488060 >> 0x10);
        sVar29 = (short)((ulonglong)_DAT_54488060 >> 0x20);
        sVar32 = (short)((ulonglong)_DAT_54488060 >> 0x30);
        uVar28 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar32,
                                 CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar29,
                                          CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                   sVar37,(short)_DAT_54488068 -
                                                          (short)_DAT_54488060))),uVar7);
        uVar41 = psllw(uVar38,_DAT_54488098);
        uVar6 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar44,
                                CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar46,
                                         CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar39
                                                  ,(short)_DAT_54488070 - sVar19))),uVar7);
        sVar22 = (short)uVar28 * 2 + (short)_DAT_54488060;
        sVar37 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar37;
        sVar29 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar29;
        sVar32 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar32;
        uVar20 = psllw(_DAT_54488060,4);
        uVar26 = psllw(_DAT_54488068,4);
        uVar41 = uVar41 & DAT_54488d50;
        uVar27 = psllw(uVar27,4);
        uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar44) - sVar32,
                                CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46) - sVar29,
                                         CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar39) -
                                                  sVar37,((short)uVar6 * 2 + sVar19) - sVar22))),
                       uVar41);
        sVar44 = (short)((ulonglong)uVar20 >> 0x10);
        sVar46 = (short)((ulonglong)uVar20 >> 0x20);
        sVar19 = (short)((ulonglong)uVar20 >> 0x30);
        uVar28 = psllw(_DAT_54488070,4);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar19,
                                 CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar46,
                                          CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar44,
                                                   (short)uVar26 - (short)uVar20))),uVar7);
        sVar34 = (short)((ulonglong)uVar27 >> 0x10);
        sVar21 = (short)((ulonglong)uVar27 >> 0x20);
        sVar31 = (short)((ulonglong)uVar27 >> 0x30);
        uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar31,
                                 CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar21,
                                          CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar34,
                                                   (short)uVar28 - (short)uVar27))),uVar7);
        uVar9 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar32,
                         CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar29,
                                  CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                           (short)uVar6 * 2 + sVar22)));
        sVar39 = (short)uVar26 * 2 + (short)uVar20;
        sVar44 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar44;
        sVar46 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar46;
        sVar19 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar19;
        uVar26 = psllw(uVar20,6);
        uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar28 >> 0x30) * 2 + sVar31) - sVar19,
                                CONCAT24(((short)((ulonglong)uVar28 >> 0x20) * 2 + sVar21) - sVar46,
                                         CONCAT22(((short)((ulonglong)uVar28 >> 0x10) * 2 + sVar34)
                                                  - sVar44,((short)uVar28 * 2 + (short)uVar27) -
                                                           sVar39))),uVar41);
        uVar28 = psllw(_DAT_54488068,10);
        uVar20 = psllw(uVar27,6);
        sVar37 = (short)((ulonglong)uVar26 >> 0x10);
        sVar29 = (short)((ulonglong)uVar26 >> 0x20);
        sVar32 = (short)((ulonglong)uVar26 >> 0x30);
        uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar32,
                                 CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar29,
                                          CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar37,
                                                   (short)uVar28 - (short)uVar26))),uVar7);
        uVar8 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19,
                         CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46,
                                  CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar44,
                                           (short)uVar6 * 2 + sVar39)));
        uVar6 = psllw(_DAT_54488070,10);
        sVar44 = (short)((ulonglong)uVar20 >> 0x10);
        sVar46 = (short)((ulonglong)uVar20 >> 0x20);
        sVar19 = (short)((ulonglong)uVar20 >> 0x30);
        uVar6 = pmulhw(CONCAT26((short)((ulonglong)uVar6 >> 0x30) - sVar19,
                                CONCAT24((short)((ulonglong)uVar6 >> 0x20) - sVar46,
                                         CONCAT22((short)((ulonglong)uVar6 >> 0x10) - sVar44,
                                                  (short)uVar6 - (short)uVar20))),uVar7);
        sVar39 = (short)uVar28 * 2 + (short)uVar26;
        sVar37 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar37;
        sVar29 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar29;
        sVar32 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar32;
        uVar7 = psraw(uVar9,0xf);
        uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19) - sVar32,
                                CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46) - sVar29,
                                         CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar44) -
                                                  sVar37,((short)uVar6 * 2 + (short)uVar20) - sVar39
                                                 ))),uVar41);
        uVar41 = psraw(uVar8,0xf);
        uVar42 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar32,
                          CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar29,
                                   CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                            (short)uVar6 * 2 + sVar39)));
        uVar12 = psraw(uVar42,0xf);
        uVar6 = pmulhw(~uVar7 & uVar9,_DAT_54488078);
        uVar26 = pmulhw(~uVar12 & uVar42,_DAT_54488088);
        _DAT_54488078 =
             CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                      (short)((ulonglong)_DAT_544885f8 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                        (short)_DAT_54488078 + (short)_DAT_544885f8)));
        uVar28 = pmulhw(~uVar41 & uVar8,_DAT_54488080);
        _DAT_54488088 =
             CONCAT26((short)((ulonglong)_DAT_54488088 >> 0x30) +
                      (short)((ulonglong)_DAT_54488608 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488088 >> 0x20) +
                               (short)((ulonglong)_DAT_54488608 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488088 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488608 >> 0x10),
                                        (short)_DAT_54488088 + (short)_DAT_54488608)));
        uVar9 = psllw(uVar6,2);
        _DAT_54488080 =
             CONCAT26((short)((ulonglong)_DAT_54488080 >> 0x30) +
                      (short)((ulonglong)_DAT_54488600 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488080 >> 0x20) +
                               (short)((ulonglong)_DAT_54488600 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488080 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488600 >> 0x10),
                                        (short)_DAT_54488080 + (short)_DAT_54488600)));
        uVar9 = uVar9 & _DAT_54488500 |
                CONCAT26((ushort)((ulonglong)uVar26 >> 0x39),
                         CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 9,
                                  CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 9,
                                           (ushort)uVar26 >> 9))) |
                CONCAT26((ushort)((ulonglong)uVar28 >> 0x33),
                         CONCAT24((ushort)((ulonglong)uVar28 >> 0x20) >> 3,
                                  CONCAT22((ushort)((ulonglong)uVar28 >> 0x10) >> 3,
                                           (ushort)uVar28 >> 3))) & _DAT_54488508;
        uVar10 = (ushort)_DAT_544885d8;
        uVar14 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar11 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar17 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        _DAT_544885d8 =
             CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar10 + (short)_DAT_54488618)));
        sVar32 = (short)_DAT_544885e0;
        sVar22 = (short)(_DAT_544885e0 >> 0x10);
        sVar34 = (short)(_DAT_544885e0 >> 0x20);
        sVar21 = (short)(_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar21 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar22 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar32 + (short)_DAT_54488610)));
        uVar25 = CONCAT22(uVar11 >> _DAT_54488620,sVar34);
        sVar31 = sVar32 + (short)_DAT_54488048;
        sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x10);
        sVar33 = sVar22 + sVar39;
        sVar46 = (short)((ulonglong)_DAT_54488048 >> 0x20);
        sVar34 = sVar34 + sVar46;
        sVar37 = (short)((ulonglong)_DAT_54488048 >> 0x30);
        sVar36 = sVar21 + sVar37;
        uVar40 = uVar10 + (short)_DAT_54488050;
        sVar44 = (short)((ulonglong)_DAT_54488050 >> 0x10);
        uVar45 = uVar14 + sVar44;
        sVar19 = (short)((ulonglong)_DAT_54488050 >> 0x20);
        uVar47 = uVar11 + sVar19;
        sVar29 = (short)((ulonglong)_DAT_54488050 >> 0x30);
        uVar48 = uVar17 + sVar29;
        _DAT_54488060 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> _DAT_54488620,
                                                                        CONCAT24(sVar21,uVar25)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,sVar22) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar10 >> _DAT_54488620,sVar32) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar24 = CONCAT22(uVar11 >> _DAT_54488620,sVar34);
        uVar11 = uVar40 >> _DAT_54488620;
        uVar15 = uVar45 >> _DAT_54488620;
        uVar16 = uVar47 >> _DAT_54488620;
        uVar18 = uVar48 >> _DAT_54488620;
        uVar25 = CONCAT22(uVar16,sVar34);
        sVar32 = sVar31 - (short)_DAT_54488048;
        sVar39 = sVar33 - sVar39;
        uVar5 = CONCAT22(sVar39,sVar32);
        sVar34 = sVar34 - sVar46;
        sVar37 = sVar36 - sVar37;
        uVar28 = CONCAT26(sVar37,CONCAT24(sVar34,uVar5));
        _DAT_54488068 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> _DAT_54488620,
                                                                        CONCAT24(sVar36,uVar24)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar24 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,sVar33) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar10 >> _DAT_54488620,sVar31) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar38 = CONCAT26(uVar48 - sVar29,
                          CONCAT24(uVar47 - sVar19,
                                   CONCAT22(uVar45 - sVar44,uVar40 - (short)_DAT_54488050)));
        uVar24 = CONCAT22(uVar16,sVar34);
        _DAT_54488070 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(sVar36,
                                                  uVar25)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar15,sVar33) >> _DAT_54488628) +
                                                      unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar11,sVar31) >> _DAT_54488628) +
                                                      unaff_EBP) * 4)));
        uVar27 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(sVar37,
                                                  uVar24)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar24 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar15,CONCAT24(sVar39,
                                                  uVar5)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar11,sVar32) >> _DAT_54488628
                                                           ) + unaff_EBP) * 4)));
        uVar6 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar43;
        if ((int)uVar6 != -1) {
          if ((int)uVar6 == 0) {
            _DAT_54488670[-iVar2] = uVar9;
          }
          else {
            _DAT_54488670[-iVar2] = _DAT_54488670[-iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar9;
          }
        }
        iVar2 = -1 - iVar2;
        if (iVar2 != 0) {
          while( true ) {
            do {
              uVar25 = (int)uVar43 + (int)_DAT_544885e8;
              uVar24 = (int)(uVar43 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar7 = uVar43 & _DAT_54488d78;
              uVar9 = puVar3[iVar2];
              uVar8 = uVar7 | CONCAT44(uVar24 >> 0x10,uVar25 >> 0x10);
              uVar43 = CONCAT44(uVar24 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                uVar25 + (int)_DAT_544885f0);
              _DAT_54488578 =
                   CONCAT26(-(ushort)((short)(uVar7 >> 0x30) < (short)(uVar9 >> 0x30)),
                            CONCAT24(-(ushort)((short)(uVar8 >> 0x20) < (short)(uVar9 >> 0x20)),
                                     CONCAT22(-(ushort)((short)(uVar7 >> 0x10) <
                                                       (short)(uVar9 >> 0x10)),
                                              -(ushort)((short)uVar8 < (short)uVar9))));
              puVar3[iVar2] = uVar9 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
              puVar3 = _DAT_54488674;
              puVar4 = _DAT_54488670;
              uVar9 = _DAT_54488578;
              uVar8 = psllw(uVar28,_DAT_54488090);
              uVar8 = uVar8 & DAT_54488d50;
              sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x10);
              sVar37 = (short)((ulonglong)_DAT_54488060 >> 0x20);
              sVar29 = (short)((ulonglong)_DAT_54488060 >> 0x30);
              uVar28 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar29,
                                       CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar37,
                                                CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                         sVar39,(short)_DAT_54488068 -
                                                                (short)_DAT_54488060))),uVar8);
              sVar44 = (short)((ulonglong)uVar27 >> 0x10);
              sVar46 = (short)((ulonglong)uVar27 >> 0x20);
              sVar19 = (short)((ulonglong)uVar27 >> 0x30);
              uVar42 = psllw(uVar38,_DAT_54488098);
              uVar6 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar19,
                                      CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar46,
                                               CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) -
                                                        sVar44,(short)_DAT_54488070 - (short)uVar27)
                                              )),uVar8);
              sVar32 = (short)uVar28 * 2 + (short)_DAT_54488060;
              sVar39 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar39;
              sVar37 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar37;
              sVar29 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar29;
              uVar20 = psllw(_DAT_54488060,4);
              uVar26 = psllw(_DAT_54488068,4);
              uVar42 = uVar42 & DAT_54488d50;
              uVar38 = psllw(uVar27,4);
              uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19) - sVar29,
                                      CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46) -
                                               sVar37,CONCAT22(((short)((ulonglong)uVar6 >> 0x10) *
                                                                2 + sVar44) - sVar39,
                                                               ((short)uVar6 * 2 + (short)uVar27) -
                                                               sVar32))),uVar42);
              sVar44 = (short)((ulonglong)uVar20 >> 0x10);
              sVar46 = (short)((ulonglong)uVar20 >> 0x20);
              sVar19 = (short)((ulonglong)uVar20 >> 0x30);
              uVar28 = psllw(_DAT_54488070,4);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar19,
                                       CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar46,
                                                CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar44
                                                         ,(short)uVar26 - (short)uVar20))),uVar8);
              sVar22 = (short)((ulonglong)uVar38 >> 0x10);
              sVar34 = (short)((ulonglong)uVar38 >> 0x20);
              sVar21 = (short)((ulonglong)uVar38 >> 0x30);
              uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar21,
                                       CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar34,
                                                CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar22
                                                         ,(short)uVar28 - (short)uVar38))),uVar8);
              uVar7 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar29,
                               CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar37,
                                        CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar39,
                                                 (short)uVar6 * 2 + sVar32)));
              sVar39 = (short)uVar26 * 2 + (short)uVar20;
              sVar44 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar44;
              sVar46 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar46;
              sVar19 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar19;
              uVar26 = psllw(uVar20,6);
              uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar28 >> 0x30) * 2 + sVar21) - sVar19,
                                      CONCAT24(((short)((ulonglong)uVar28 >> 0x20) * 2 + sVar34) -
                                               sVar46,CONCAT22(((short)((ulonglong)uVar28 >> 0x10) *
                                                                2 + sVar22) - sVar44,
                                                               ((short)uVar28 * 2 + (short)uVar38) -
                                                               sVar39))),uVar42);
              uVar28 = psllw(_DAT_54488068,10);
              uVar20 = psllw(uVar38,6);
              sVar37 = (short)((ulonglong)uVar26 >> 0x10);
              sVar29 = (short)((ulonglong)uVar26 >> 0x20);
              sVar32 = (short)((ulonglong)uVar26 >> 0x30);
              uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar32,
                                       CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar29,
                                                CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar37
                                                         ,(short)uVar28 - (short)uVar26))),uVar8);
              uVar41 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19,
                                CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46,
                                         CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar44,
                                                  (short)uVar6 * 2 + sVar39)));
              uVar6 = psllw(_DAT_54488070,10);
              sVar44 = (short)((ulonglong)uVar20 >> 0x10);
              sVar46 = (short)((ulonglong)uVar20 >> 0x20);
              sVar19 = (short)((ulonglong)uVar20 >> 0x30);
              uVar6 = pmulhw(CONCAT26((short)((ulonglong)uVar6 >> 0x30) - sVar19,
                                      CONCAT24((short)((ulonglong)uVar6 >> 0x20) - sVar46,
                                               CONCAT22((short)((ulonglong)uVar6 >> 0x10) - sVar44,
                                                        (short)uVar6 - (short)uVar20))),uVar8);
              sVar39 = (short)uVar28 * 2 + (short)uVar26;
              sVar37 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar37;
              sVar29 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar29;
              sVar32 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar32;
              uVar8 = psraw(uVar7,0xf);
              uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19) - sVar32,
                                      CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46) -
                                               sVar29,CONCAT22(((short)((ulonglong)uVar6 >> 0x10) *
                                                                2 + sVar44) - sVar37,
                                                               ((short)uVar6 * 2 + (short)uVar20) -
                                                               sVar39))),uVar42);
              uVar42 = psraw(uVar41,0xf);
              uVar12 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar32,
                                CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar29,
                                         CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                                  (short)uVar6 * 2 + sVar39)));
              uVar13 = psraw(uVar12,0xf);
              uVar6 = pmulhw(~uVar8 & uVar7,_DAT_54488078);
              uVar26 = pmulhw(~uVar13 & uVar12,_DAT_54488088);
              _DAT_54488078 =
                   CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                            (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                                     (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                              (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              (short)_DAT_54488078 + (short)_DAT_544885f8)));
              uVar28 = pmulhw(~uVar42 & uVar41,_DAT_54488080);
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
                   CONCAT26((ushort)((ulonglong)uVar26 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 9,
                                              (ushort)uVar26 >> 9))) |
                   CONCAT26((ushort)((ulonglong)uVar28 >> 0x33),
                            CONCAT24((ushort)((ulonglong)uVar28 >> 0x20) >> 3,
                                     CONCAT22((ushort)((ulonglong)uVar28 >> 0x10) >> 3,
                                              (ushort)uVar28 >> 3))) & _DAT_54488508;
              uVar10 = (ushort)_DAT_544885d8;
              uVar14 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar11 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar17 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              _DAT_544885d8 =
                   CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar10 + (short)_DAT_54488618)));
              sVar32 = (short)_DAT_544885e0;
              sVar22 = (short)(_DAT_544885e0 >> 0x10);
              sVar34 = (short)(_DAT_544885e0 >> 0x20);
              sVar21 = (short)(_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar21 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar22 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar32 + (short)_DAT_54488610)));
              uVar25 = CONCAT22(uVar11 >> _DAT_54488620,sVar34);
              sVar31 = sVar32 + (short)_DAT_54488048;
              sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x10);
              sVar33 = sVar22 + sVar39;
              sVar46 = (short)((ulonglong)_DAT_54488048 >> 0x20);
              sVar34 = sVar34 + sVar46;
              sVar37 = (short)((ulonglong)_DAT_54488048 >> 0x30);
              sVar36 = sVar21 + sVar37;
              uVar40 = uVar10 + (short)_DAT_54488050;
              sVar44 = (short)((ulonglong)_DAT_54488050 >> 0x10);
              uVar45 = uVar14 + sVar44;
              sVar19 = (short)((ulonglong)_DAT_54488050 >> 0x20);
              uVar47 = uVar11 + sVar19;
              sVar29 = (short)((ulonglong)_DAT_54488050 >> 0x30);
              uVar48 = uVar17 + sVar29;
              _DAT_54488060 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> 
                                                  _DAT_54488620,CONCAT24(sVar21,uVar25)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,
                                                                       sVar22) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar10 >> _DAT_54488620,
                                                                       sVar32) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar24 = CONCAT22(uVar11 >> _DAT_54488620,sVar34);
              uVar11 = uVar40 >> _DAT_54488620;
              uVar15 = uVar45 >> _DAT_54488620;
              uVar16 = uVar47 >> _DAT_54488620;
              uVar18 = uVar48 >> _DAT_54488620;
              uVar25 = CONCAT22(uVar16,sVar34);
              sVar32 = sVar31 - (short)_DAT_54488048;
              sVar39 = sVar33 - sVar39;
              uVar5 = CONCAT22(sVar39,sVar32);
              sVar34 = sVar34 - sVar46;
              sVar37 = sVar36 - sVar37;
              uVar28 = CONCAT26(sVar37,CONCAT24(sVar34,uVar5));
              _DAT_54488068 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> 
                                                  _DAT_54488620,CONCAT24(sVar36,uVar24)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar24 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,
                                                                       sVar33) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar10 >> _DAT_54488620,
                                                                       sVar31) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar38 = CONCAT26(uVar48 - sVar29,
                                CONCAT24(uVar47 - sVar19,
                                         CONCAT22(uVar45 - sVar44,uVar40 - (short)_DAT_54488050)));
              uVar24 = CONCAT22(uVar16,sVar34);
              _DAT_54488070 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(sVar36
                                                  ,uVar25)) >> 0x20) >> _DAT_54488628) + unaff_EBP)
                                             * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar15,sVar33) >>
                                                             _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar11,sVar31) >>
                                                             _DAT_54488628) + unaff_EBP) * 4)));
              uVar27 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar18,CONCAT24(
                                                  sVar37,uVar24)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar24 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar15,CONCAT24(
                                                  sVar39,uVar5)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar11,sVar32) >>
                                                                 _DAT_54488628) + unaff_EBP) * 4)));
              uVar6 = packsswb(_DAT_54488578,_DAT_54488578);
              DAT_544885a0 = uVar43;
              if ((int)uVar6 != -1) {
                if ((int)uVar6 == 0) {
                  _DAT_54488670[iVar2] = _DAT_544880a0;
                }
                else {
                  uVar9 = ~_DAT_54488578 & _DAT_544880a0;
                  _DAT_54488670[iVar2] = _DAT_54488670[iVar2] & _DAT_54488578 | uVar9;
                }
              }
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
            _DAT_544885e0 = uVar9;
          }
        }
        uVar7 = uVar43 & _DAT_54488d78;
        uVar9 = *puVar3;
        uVar8 = uVar7 | CONCAT44((uint)((int)(uVar43 >> 0x20) +
                                       (int)((ulonglong)_DAT_544885e8 >> 0x20)) >> 0x10,
                                 (uint)((int)uVar43 + (int)_DAT_544885e8) >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar7 >> 0x30) < (short)(uVar9 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar8 >> 0x20) < (short)(uVar9 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar7 >> 0x10) < (short)(uVar9 >> 0x10)),
                                        -(ushort)((short)uVar8 < (short)uVar9))));
        puVar4 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar35 & 6) * 8 + 0x54488de0);
      *puVar3 = uVar9 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar7 = psllw(uVar28,_DAT_54488090);
      uVar7 = uVar7 & DAT_54488d50;
      sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x10);
      sVar37 = (short)((ulonglong)_DAT_54488060 >> 0x20);
      sVar29 = (short)((ulonglong)_DAT_54488060 >> 0x30);
      uVar28 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar29,
                               CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar37,
                                        CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) - sVar39,
                                                 (short)_DAT_54488068 - (short)_DAT_54488060))),
                      uVar7);
      sVar44 = (short)((ulonglong)uVar27 >> 0x10);
      sVar46 = (short)((ulonglong)uVar27 >> 0x20);
      sVar19 = (short)((ulonglong)uVar27 >> 0x30);
      uVar43 = psllw(uVar38,_DAT_54488098);
      uVar6 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar19,
                              CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar46,
                                       CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar44,
                                                (short)_DAT_54488070 - (short)uVar27))),uVar7);
      sVar32 = (short)uVar28 * 2 + (short)_DAT_54488060;
      sVar39 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar39;
      sVar37 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar37;
      sVar29 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar29;
      uVar20 = psllw(_DAT_54488060,4);
      uVar26 = psllw(_DAT_54488068,4);
      uVar43 = uVar43 & DAT_54488d50;
      uVar38 = psllw(uVar27,4);
      uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19) - sVar29,
                              CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46) - sVar37,
                                       CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar44) -
                                                sVar39,((short)uVar6 * 2 + (short)uVar27) - sVar32))
                             ),uVar43);
      sVar44 = (short)((ulonglong)uVar20 >> 0x10);
      sVar46 = (short)((ulonglong)uVar20 >> 0x20);
      sVar19 = (short)((ulonglong)uVar20 >> 0x30);
      uVar28 = psllw(_DAT_54488070,4);
      uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar19,
                               CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar46,
                                        CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar44,
                                                 (short)uVar26 - (short)uVar20))),uVar7);
      sVar22 = (short)((ulonglong)uVar38 >> 0x10);
      sVar34 = (short)((ulonglong)uVar38 >> 0x20);
      sVar21 = (short)((ulonglong)uVar38 >> 0x30);
      uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar21,
                               CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar34,
                                        CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar22,
                                                 (short)uVar28 - (short)uVar38))),uVar7);
      uVar9 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar29,
                       CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar37,
                                CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar39,
                                         (short)uVar6 * 2 + sVar32)));
      sVar39 = (short)uVar26 * 2 + (short)uVar20;
      sVar44 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar44;
      sVar46 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar46;
      sVar19 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar19;
      uVar26 = psllw(uVar20,6);
      uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar28 >> 0x30) * 2 + sVar21) - sVar19,
                              CONCAT24(((short)((ulonglong)uVar28 >> 0x20) * 2 + sVar34) - sVar46,
                                       CONCAT22(((short)((ulonglong)uVar28 >> 0x10) * 2 + sVar22) -
                                                sVar44,((short)uVar28 * 2 + (short)uVar38) - sVar39)
                                      )),uVar43);
      uVar28 = psllw(_DAT_54488068,10);
      uVar20 = psllw(uVar38,6);
      sVar37 = (short)((ulonglong)uVar26 >> 0x10);
      sVar29 = (short)((ulonglong)uVar26 >> 0x20);
      sVar32 = (short)((ulonglong)uVar26 >> 0x30);
      uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar32,
                               CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar29,
                                        CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar37,
                                                 (short)uVar28 - (short)uVar26))),uVar7);
      uVar8 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19,
                       CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46,
                                CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar44,
                                         (short)uVar6 * 2 + sVar39)));
      uVar6 = psllw(_DAT_54488070,10);
      sVar44 = (short)((ulonglong)uVar20 >> 0x10);
      sVar46 = (short)((ulonglong)uVar20 >> 0x20);
      sVar19 = (short)((ulonglong)uVar20 >> 0x30);
      uVar6 = pmulhw(CONCAT26((short)((ulonglong)uVar6 >> 0x30) - sVar19,
                              CONCAT24((short)((ulonglong)uVar6 >> 0x20) - sVar46,
                                       CONCAT22((short)((ulonglong)uVar6 >> 0x10) - sVar44,
                                                (short)uVar6 - (short)uVar20))),uVar7);
      sVar39 = (short)uVar28 * 2 + (short)uVar26;
      sVar37 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar37;
      sVar29 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar29;
      sVar32 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar32;
      uVar7 = psraw(uVar9,0xf);
      uVar6 = pmulhw(CONCAT26(((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar19) - sVar32,
                              CONCAT24(((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar46) - sVar29,
                                       CONCAT22(((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar44) -
                                                sVar37,((short)uVar6 * 2 + (short)uVar20) - sVar39))
                             ),uVar43);
      uVar43 = psraw(uVar8,0xf);
      uVar41 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) * 2 + sVar32,
                        CONCAT24((short)((ulonglong)uVar6 >> 0x20) * 2 + sVar29,
                                 CONCAT22((short)((ulonglong)uVar6 >> 0x10) * 2 + sVar37,
                                          (short)uVar6 * 2 + sVar39)));
      uVar42 = psraw(uVar41,0xf);
      uVar6 = pmulhw(~uVar7 & uVar9,_DAT_54488078);
      uVar26 = pmulhw(~uVar42 & uVar41,_DAT_54488088);
      uVar28 = pmulhw(~uVar43 & uVar8,_DAT_54488080);
      uVar9 = psllw(uVar6,2);
      _DAT_544880a0 =
           uVar9 & _DAT_54488500 |
           CONCAT26((ushort)((ulonglong)uVar26 >> 0x39),
                    CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 9,
                             CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 9,(ushort)uVar26 >> 9))
                   ) |
           CONCAT26((ushort)((ulonglong)uVar28 >> 0x33),
                    CONCAT24((ushort)((ulonglong)uVar28 >> 0x20) >> 3,
                             CONCAT22((ushort)((ulonglong)uVar28 >> 0x10) >> 3,(ushort)uVar28 >> 3))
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
    uVar10 = ~((short)in_EAX - (short)DAT_54488dc8);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    sVar39 = (uVar10 & 0x3fff) - (short)DAT_54488dc8;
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
    in_MM2 = CONCAT44(CONCAT22(uVar10,uVar10),CONCAT22(uVar10,uVar10)) & 0x3fff3fff3fff3fff;
    iVar2 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar2 != 0);
  return;
}


