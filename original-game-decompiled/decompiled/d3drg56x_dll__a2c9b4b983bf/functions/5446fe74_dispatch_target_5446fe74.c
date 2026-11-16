
/* ==== dispatch_target_5446fe74 @ 5446fe74 ==== 
 * signature: undefined dispatch_target_5446fe74(void)
 * body: 5446fe74-54470ca5
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446fe74(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar4;
  int unaff_EDI;
  ulonglong *puVar5;
  undefined4 uVar6;
  undefined8 in_MM0;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 extraout_MM1;
  ulonglong uVar10;
  undefined8 extraout_MM1_00;
  ushort uVar11;
  ushort uVar12;
  ushort uVar15;
  ushort uVar17;
  undefined8 in_MM2;
  ushort uVar16;
  ushort uVar18;
  ushort uVar19;
  short sVar20;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar21;
  undefined8 uVar22;
  short sVar23;
  short sVar24;
  uint uVar25;
  short sVar29;
  undefined8 uVar26;
  undefined8 uVar27;
  uint uVar30;
  int iVar31;
  undefined8 uVar28;
  short sVar32;
  short sVar33;
  short sVar35;
  short sVar36;
  undefined8 in_MM5;
  short sVar38;
  short sVar39;
  ulonglong uVar34;
  uint uVar37;
  undefined8 in_MM6;
  undefined8 uVar40;
  undefined8 uVar41;
  short sVar42;
  ushort uVar43;
  short sVar45;
  short sVar47;
  undefined8 in_MM7;
  ushort uVar46;
  ushort uVar48;
  ushort uVar49;
  ulonglong uVar44;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar26 = pmulhw(_DAT_544881e0,in_MM2);
      uVar37 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar28 = CONCAT44(uVar37 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar7 = CONCAT44(uVar37 << 0x10,(uint)in_MM0 << 0x10);
      uVar27 = psllw(uVar26,4);
      uVar26 = pmaddwd(DAT_544881c8,uVar7);
      uVar22 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar28);
      sVar42 = (short)in_MM7 - (short)uVar27;
      sVar45 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar27 >> 0x10);
      sVar47 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar27 >> 0x20);
      uVar7 = pmaddwd(uVar7,CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar27 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),uVar28);
      uVar28 = CONCAT44(((int)((ulonglong)uVar26 >> 0x20) + (int)((longlong)uVar22 >> 0x2f)) * 0x10,
                        ((int)uVar26 + ((int)uVar22 >> 0xf)) * 0x10);
      uVar25 = (int)in_MM5 + ((int)uVar7 + ((int)uVar27 >> 0xf)) * -0x10;
      uVar7 = CONCAT26(sVar47 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar47 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar47 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar47 + (short)_DAT_54488c80)));
      uVar22 = CONCAT26(sVar42 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar42 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar42 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar42 + (short)_DAT_54488c90)));
      uVar26 = CONCAT26(sVar45 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar45 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar45 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar45 + (short)_DAT_54488c88)));
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar37 = unaff_EDI + iVar2 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + iVar2 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar37 & 0xfffffff8);
      iVar3 = (int)(uVar1 - (int)puVar5) >> 3;
      _DAT_54488678 = puVar5 + iVar3;
      if (((DAT_54488f88 & 8) != 0) && (_DAT_544880e8 < iVar3)) {
        iVar3 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_544719c1();
      uVar30 = uVar25 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      DAT_544885a0 = CONCAT44(uVar30,uVar25);
      uVar11 = (ushort)extraout_MM1;
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar12 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar18 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      uVar11 + (short)_DAT_54488618)));
      sVar33 = (short)uVar28;
      sVar24 = (short)((ulonglong)uVar28 >> 0x10);
      sVar36 = (short)((ulonglong)uVar28 >> 0x20);
      sVar23 = (short)((ulonglong)uVar28 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar23 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      sVar33 + (short)_DAT_54488610)));
      uVar9 = CONCAT22(uVar12 >> _DAT_54488620,sVar36);
      sVar32 = sVar33 + (short)_DAT_54488048;
      sVar42 = (short)((ulonglong)_DAT_54488048 >> 0x10);
      sVar35 = sVar24 + sVar42;
      sVar47 = (short)((ulonglong)_DAT_54488048 >> 0x20);
      sVar36 = sVar36 + sVar47;
      sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x30);
      sVar38 = sVar23 + sVar39;
      uVar43 = uVar11 + (short)_DAT_54488050;
      sVar45 = (short)((ulonglong)_DAT_54488050 >> 0x10);
      uVar46 = uVar15 + sVar45;
      sVar20 = (short)((ulonglong)_DAT_54488050 >> 0x20);
      uVar48 = uVar12 + sVar20;
      sVar29 = (short)((ulonglong)_DAT_54488050 >> 0x30);
      uVar49 = uVar18 + sVar29;
      _DAT_54488060 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> _DAT_54488620,
                                                                      CONCAT24(sVar23,uVar9)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar9 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,sVar24) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,sVar33) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar21 = CONCAT22(uVar12 >> _DAT_54488620,sVar36);
      uVar12 = uVar43 >> _DAT_54488620;
      uVar16 = uVar46 >> _DAT_54488620;
      uVar17 = uVar48 >> _DAT_54488620;
      uVar19 = uVar49 >> _DAT_54488620;
      uVar9 = CONCAT22(uVar17,sVar36);
      sVar33 = sVar32 - (short)_DAT_54488048;
      sVar42 = sVar35 - sVar42;
      uVar6 = CONCAT22(sVar42,sVar33);
      sVar36 = sVar36 - sVar47;
      sVar39 = sVar38 - sVar39;
      uVar27 = CONCAT26(sVar39,CONCAT24(sVar36,uVar6));
      _DAT_54488068 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> _DAT_54488620,
                                                                      CONCAT24(sVar38,uVar21)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar21 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,sVar35) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,sVar32) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar41 = CONCAT26(uVar49 - sVar29,
                        CONCAT24(uVar48 - sVar20,
                                 CONCAT22(uVar46 - sVar45,uVar43 - (short)_DAT_54488050)));
      uVar21 = CONCAT22(uVar17,sVar36);
      _DAT_54488070 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar19,CONCAT24(sVar38,uVar9))
                                                            >> 0x20) >> _DAT_54488628) + unaff_EBP)
                                     * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar9 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar16,sVar35) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar12,sVar32) >> _DAT_54488628) +
                                                    unaff_EBP) * 4)));
      sVar42 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar42,uVar6)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar20 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)((CONCAT22(uVar12,sVar33) >> _DAT_54488628) + unaff_EBP) * 4);
      sVar45 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar19,CONCAT24(sVar39,uVar21)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar47 = (short)*(undefined4 *)
                       (&DAT_54488680 + (uint)*(byte *)((uVar21 >> _DAT_54488628) + unaff_EBP) * 4);
      uVar40 = CONCAT44(CONCAT22(sVar45,sVar47),CONCAT22(sVar42,sVar20));
      iVar2 = uVar25 + (int)_DAT_544885e8;
      iVar31 = uVar30 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar28 = CONCAT44(iVar31 + (int)((ulonglong)_DAT_544885f0 >> 0x20),iVar2 + (int)_DAT_544885f0)
      ;
      uVar8 = _DAT_54488d78 & CONCAT44(iVar31,iVar2) | CONCAT44(uVar30 >> 0x10,uVar25 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar37 & 7) * 8 + 0x54488de0);
      _DAT_54488078 = uVar7;
      _DAT_54488080 = uVar26;
      _DAT_54488088 = uVar22;
      if (iVar3 != 0) {
        _DAT_54488674 = puVar4 + iVar3;
        _DAT_54488670 = puVar5 + iVar3;
        _DAT_54488674[-iVar3] = _DAT_54488674[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar8;
        puVar4 = _DAT_54488674;
        uVar34 = psllw(uVar27,_DAT_54488090);
        uVar34 = uVar34 & DAT_54488d50;
        sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x10);
        sVar29 = (short)((ulonglong)_DAT_54488060 >> 0x20);
        sVar33 = (short)((ulonglong)_DAT_54488060 >> 0x30);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar33,
                                 CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar29,
                                          CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                   sVar39,(short)_DAT_54488068 -
                                                          (short)_DAT_54488060))),uVar34);
        uVar44 = psllw(uVar41,_DAT_54488098);
        uVar7 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar45,
                                CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar47,
                                         CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar42
                                                  ,(short)_DAT_54488070 - sVar20))),uVar34);
        sVar24 = (short)uVar26 * 2 + (short)_DAT_54488060;
        sVar39 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar39;
        sVar29 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar29;
        sVar33 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar33;
        uVar27 = psllw(_DAT_54488060,4);
        uVar22 = psllw(_DAT_54488068,4);
        uVar44 = uVar44 & DAT_54488d50;
        uVar40 = psllw(uVar40,4);
        uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar45) - sVar33,
                                CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47) - sVar29,
                                         CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar42) -
                                                  sVar39,((short)uVar7 * 2 + sVar20) - sVar24))),
                       uVar44);
        sVar45 = (short)((ulonglong)uVar27 >> 0x10);
        sVar47 = (short)((ulonglong)uVar27 >> 0x20);
        sVar20 = (short)((ulonglong)uVar27 >> 0x30);
        uVar26 = psllw(_DAT_54488070,4);
        uVar22 = pmulhw(CONCAT26((short)((ulonglong)uVar22 >> 0x30) - sVar20,
                                 CONCAT24((short)((ulonglong)uVar22 >> 0x20) - sVar47,
                                          CONCAT22((short)((ulonglong)uVar22 >> 0x10) - sVar45,
                                                   (short)uVar22 - (short)uVar27))),uVar34);
        sVar36 = (short)((ulonglong)uVar40 >> 0x10);
        sVar23 = (short)((ulonglong)uVar40 >> 0x20);
        sVar32 = (short)((ulonglong)uVar40 >> 0x30);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar32,
                                 CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar23,
                                          CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar36,
                                                   (short)uVar26 - (short)uVar40))),uVar34);
        uVar8 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar33,
                         CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar29,
                                  CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                           (short)uVar7 * 2 + sVar24)));
        sVar42 = (short)uVar22 * 2 + (short)uVar27;
        sVar45 = (short)((ulonglong)uVar22 >> 0x10) * 2 + sVar45;
        sVar47 = (short)((ulonglong)uVar22 >> 0x20) * 2 + sVar47;
        sVar20 = (short)((ulonglong)uVar22 >> 0x30) * 2 + sVar20;
        uVar22 = psllw(uVar27,6);
        uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar26 >> 0x30) * 2 + sVar32) - sVar20,
                                CONCAT24(((short)((ulonglong)uVar26 >> 0x20) * 2 + sVar23) - sVar47,
                                         CONCAT22(((short)((ulonglong)uVar26 >> 0x10) * 2 + sVar36)
                                                  - sVar45,((short)uVar26 * 2 + (short)uVar40) -
                                                           sVar42))),uVar44);
        uVar26 = psllw(_DAT_54488068,10);
        uVar27 = psllw(uVar40,6);
        sVar39 = (short)((ulonglong)uVar22 >> 0x10);
        sVar29 = (short)((ulonglong)uVar22 >> 0x20);
        sVar33 = (short)((ulonglong)uVar22 >> 0x30);
        uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar33,
                                 CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar29,
                                          CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar39,
                                                   (short)uVar26 - (short)uVar22))),uVar34);
        uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20,
                          CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47,
                                   CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar45,
                                            (short)uVar7 * 2 + sVar42)));
        uVar7 = psllw(_DAT_54488070,10);
        sVar45 = (short)((ulonglong)uVar27 >> 0x10);
        sVar47 = (short)((ulonglong)uVar27 >> 0x20);
        sVar20 = (short)((ulonglong)uVar27 >> 0x30);
        uVar7 = pmulhw(CONCAT26((short)((ulonglong)uVar7 >> 0x30) - sVar20,
                                CONCAT24((short)((ulonglong)uVar7 >> 0x20) - sVar47,
                                         CONCAT22((short)((ulonglong)uVar7 >> 0x10) - sVar45,
                                                  (short)uVar7 - (short)uVar27))),uVar34);
        sVar42 = (short)uVar26 * 2 + (short)uVar22;
        sVar39 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar39;
        sVar29 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar29;
        sVar33 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar33;
        uVar34 = psraw(uVar8,0xf);
        uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20) - sVar33,
                                CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47) - sVar29,
                                         CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar45) -
                                                  sVar39,((short)uVar7 * 2 + (short)uVar27) - sVar42
                                                 ))),uVar44);
        uVar44 = psraw(uVar10,0xf);
        uVar13 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar33,
                          CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar29,
                                   CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                            (short)uVar7 * 2 + sVar42)));
        uVar14 = psraw(uVar13,0xf);
        uVar7 = pmulhw(~uVar34 & uVar8,_DAT_54488078);
        uVar22 = pmulhw(~uVar14 & uVar13,_DAT_54488088);
        _DAT_54488078 =
             CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                      (short)((ulonglong)_DAT_544885f8 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                        (short)_DAT_54488078 + (short)_DAT_544885f8)));
        uVar26 = pmulhw(~uVar44 & uVar10,_DAT_54488080);
        _DAT_54488088 =
             CONCAT26((short)((ulonglong)_DAT_54488088 >> 0x30) +
                      (short)((ulonglong)_DAT_54488608 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488088 >> 0x20) +
                               (short)((ulonglong)_DAT_54488608 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488088 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488608 >> 0x10),
                                        (short)_DAT_54488088 + (short)_DAT_54488608)));
        uVar8 = psllw(uVar7,2);
        _DAT_54488080 =
             CONCAT26((short)((ulonglong)_DAT_54488080 >> 0x30) +
                      (short)((ulonglong)_DAT_54488600 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488080 >> 0x20) +
                               (short)((ulonglong)_DAT_54488600 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488080 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488600 >> 0x10),
                                        (short)_DAT_54488080 + (short)_DAT_54488600)));
        uVar8 = uVar8 & _DAT_54488500 |
                CONCAT26((ushort)((ulonglong)uVar22 >> 0x39),
                         CONCAT24((ushort)((ulonglong)uVar22 >> 0x20) >> 9,
                                  CONCAT22((ushort)((ulonglong)uVar22 >> 0x10) >> 9,
                                           (ushort)uVar22 >> 9))) |
                CONCAT26((ushort)((ulonglong)uVar26 >> 0x33),
                         CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 3,
                                  CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 3,
                                           (ushort)uVar26 >> 3))) & _DAT_54488508;
        uVar11 = (ushort)_DAT_544885d8;
        uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar12 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar18 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        _DAT_544885d8 =
             CONCAT26(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar11 + (short)_DAT_54488618)));
        sVar33 = (short)_DAT_544885e0;
        sVar24 = (short)((ulonglong)_DAT_544885e0 >> 0x10);
        sVar36 = (short)((ulonglong)_DAT_544885e0 >> 0x20);
        sVar23 = (short)((ulonglong)_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar23 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar33 + (short)_DAT_54488610)));
        uVar37 = CONCAT22(uVar12 >> _DAT_54488620,sVar36);
        sVar32 = sVar33 + (short)_DAT_54488048;
        sVar42 = (short)((ulonglong)_DAT_54488048 >> 0x10);
        sVar35 = sVar24 + sVar42;
        sVar47 = (short)((ulonglong)_DAT_54488048 >> 0x20);
        sVar36 = sVar36 + sVar47;
        sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x30);
        sVar38 = sVar23 + sVar39;
        uVar43 = uVar11 + (short)_DAT_54488050;
        sVar45 = (short)((ulonglong)_DAT_54488050 >> 0x10);
        uVar46 = uVar15 + sVar45;
        sVar20 = (short)((ulonglong)_DAT_54488050 >> 0x20);
        uVar48 = uVar12 + sVar20;
        sVar29 = (short)((ulonglong)_DAT_54488050 >> 0x30);
        uVar49 = uVar18 + sVar29;
        _DAT_54488060 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> _DAT_54488620,
                                                                        CONCAT24(sVar23,uVar37)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,sVar24) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,sVar33) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar25 = CONCAT22(uVar12 >> _DAT_54488620,sVar36);
        uVar12 = uVar43 >> _DAT_54488620;
        uVar16 = uVar46 >> _DAT_54488620;
        uVar17 = uVar48 >> _DAT_54488620;
        uVar19 = uVar49 >> _DAT_54488620;
        uVar37 = CONCAT22(uVar17,sVar36);
        sVar33 = sVar32 - (short)_DAT_54488048;
        sVar42 = sVar35 - sVar42;
        uVar6 = CONCAT22(sVar42,sVar33);
        sVar36 = sVar36 - sVar47;
        sVar39 = sVar38 - sVar39;
        uVar27 = CONCAT26(sVar39,CONCAT24(sVar36,uVar6));
        _DAT_54488068 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> _DAT_54488620,
                                                                        CONCAT24(sVar38,uVar25)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,sVar35) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,sVar32) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar41 = CONCAT26(uVar49 - sVar29,
                          CONCAT24(uVar48 - sVar20,
                                   CONCAT22(uVar46 - sVar45,uVar43 - (short)_DAT_54488050)));
        uVar25 = CONCAT22(uVar17,sVar36);
        _DAT_54488070 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar19,CONCAT24(sVar38,
                                                  uVar37)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar16,sVar35) >> _DAT_54488628) +
                                                      unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar12,sVar32) >> _DAT_54488628) +
                                                      unaff_EBP) * 4)));
        uVar40 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar19,CONCAT24(sVar39,
                                                  uVar25)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(sVar42,
                                                  uVar6)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar12,sVar33) >> _DAT_54488628
                                                           ) + unaff_EBP) * 4)));
        uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar28;
        if ((int)uVar7 != -1) {
          if ((int)uVar7 == 0) {
            _DAT_54488670[-iVar3] = uVar8;
          }
          else {
            _DAT_54488670[-iVar3] = _DAT_54488670[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar8;
          }
        }
        iVar3 = 1 - iVar3;
        if (iVar3 != 0) {
          while( true ) {
            do {
              uVar37 = (uint)uVar28;
              uVar25 = (uint)((ulonglong)uVar28 >> 0x20);
              iVar2 = uVar37 + (int)_DAT_544885e8;
              iVar31 = uVar25 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar28 = CONCAT44(iVar31 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                iVar2 + (int)_DAT_544885f0);
              puVar4[iVar3] =
                   _DAT_54488d78 & CONCAT44(iVar31,iVar2) | CONCAT44(uVar25 >> 0x10,uVar37 >> 0x10);
              puVar4 = _DAT_54488674;
              puVar5 = _DAT_54488670;
              uVar34 = psllw(uVar27,_DAT_54488090);
              uVar34 = uVar34 & DAT_54488d50;
              sVar42 = (short)((ulonglong)_DAT_54488060 >> 0x10);
              sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x20);
              sVar29 = (short)((ulonglong)_DAT_54488060 >> 0x30);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar29,
                                       CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar39,
                                                CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                         sVar42,(short)_DAT_54488068 -
                                                                (short)_DAT_54488060))),uVar34);
              sVar45 = (short)((ulonglong)uVar40 >> 0x10);
              sVar47 = (short)((ulonglong)uVar40 >> 0x20);
              sVar20 = (short)((ulonglong)uVar40 >> 0x30);
              uVar44 = psllw(uVar41,_DAT_54488098);
              uVar7 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar20,
                                      CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar47,
                                               CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) -
                                                        sVar45,(short)_DAT_54488070 - (short)uVar40)
                                              )),uVar34);
              sVar33 = (short)uVar26 * 2 + (short)_DAT_54488060;
              sVar42 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar42;
              sVar39 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar39;
              sVar29 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar29;
              uVar27 = psllw(_DAT_54488060,4);
              uVar22 = psllw(_DAT_54488068,4);
              uVar44 = uVar44 & DAT_54488d50;
              uVar41 = psllw(uVar40,4);
              uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20) - sVar29,
                                      CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47) -
                                               sVar39,CONCAT22(((short)((ulonglong)uVar7 >> 0x10) *
                                                                2 + sVar45) - sVar42,
                                                               ((short)uVar7 * 2 + (short)uVar40) -
                                                               sVar33))),uVar44);
              sVar45 = (short)((ulonglong)uVar27 >> 0x10);
              sVar47 = (short)((ulonglong)uVar27 >> 0x20);
              sVar20 = (short)((ulonglong)uVar27 >> 0x30);
              uVar26 = psllw(_DAT_54488070,4);
              uVar22 = pmulhw(CONCAT26((short)((ulonglong)uVar22 >> 0x30) - sVar20,
                                       CONCAT24((short)((ulonglong)uVar22 >> 0x20) - sVar47,
                                                CONCAT22((short)((ulonglong)uVar22 >> 0x10) - sVar45
                                                         ,(short)uVar22 - (short)uVar27))),uVar34);
              sVar24 = (short)((ulonglong)uVar41 >> 0x10);
              sVar36 = (short)((ulonglong)uVar41 >> 0x20);
              sVar23 = (short)((ulonglong)uVar41 >> 0x30);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar23,
                                       CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar36,
                                                CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar24
                                                         ,(short)uVar26 - (short)uVar41))),uVar34);
              uVar8 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar29,
                               CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar39,
                                        CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar42,
                                                 (short)uVar7 * 2 + sVar33)));
              sVar42 = (short)uVar22 * 2 + (short)uVar27;
              sVar45 = (short)((ulonglong)uVar22 >> 0x10) * 2 + sVar45;
              sVar47 = (short)((ulonglong)uVar22 >> 0x20) * 2 + sVar47;
              sVar20 = (short)((ulonglong)uVar22 >> 0x30) * 2 + sVar20;
              uVar22 = psllw(uVar27,6);
              uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar26 >> 0x30) * 2 + sVar23) - sVar20,
                                      CONCAT24(((short)((ulonglong)uVar26 >> 0x20) * 2 + sVar36) -
                                               sVar47,CONCAT22(((short)((ulonglong)uVar26 >> 0x10) *
                                                                2 + sVar24) - sVar45,
                                                               ((short)uVar26 * 2 + (short)uVar41) -
                                                               sVar42))),uVar44);
              uVar26 = psllw(_DAT_54488068,10);
              uVar27 = psllw(uVar41,6);
              sVar39 = (short)((ulonglong)uVar22 >> 0x10);
              sVar29 = (short)((ulonglong)uVar22 >> 0x20);
              sVar33 = (short)((ulonglong)uVar22 >> 0x30);
              uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar33,
                                       CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar29,
                                                CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar39
                                                         ,(short)uVar26 - (short)uVar22))),uVar34);
              uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20,
                                CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47,
                                         CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar45,
                                                  (short)uVar7 * 2 + sVar42)));
              uVar7 = psllw(_DAT_54488070,10);
              sVar45 = (short)((ulonglong)uVar27 >> 0x10);
              sVar47 = (short)((ulonglong)uVar27 >> 0x20);
              sVar20 = (short)((ulonglong)uVar27 >> 0x30);
              uVar7 = pmulhw(CONCAT26((short)((ulonglong)uVar7 >> 0x30) - sVar20,
                                      CONCAT24((short)((ulonglong)uVar7 >> 0x20) - sVar47,
                                               CONCAT22((short)((ulonglong)uVar7 >> 0x10) - sVar45,
                                                        (short)uVar7 - (short)uVar27))),uVar34);
              sVar42 = (short)uVar26 * 2 + (short)uVar22;
              sVar39 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar39;
              sVar29 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar29;
              sVar33 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar33;
              uVar34 = psraw(uVar8,0xf);
              uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20) - sVar33,
                                      CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47) -
                                               sVar29,CONCAT22(((short)((ulonglong)uVar7 >> 0x10) *
                                                                2 + sVar45) - sVar39,
                                                               ((short)uVar7 * 2 + (short)uVar27) -
                                                               sVar42))),uVar44);
              uVar44 = psraw(uVar10,0xf);
              uVar13 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar33,
                                CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar29,
                                         CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                                  (short)uVar7 * 2 + sVar42)));
              uVar14 = psraw(uVar13,0xf);
              uVar7 = pmulhw(~uVar34 & uVar8,_DAT_54488078);
              uVar22 = pmulhw(~uVar14 & uVar13,_DAT_54488088);
              _DAT_54488078 =
                   CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                            (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                                     (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                              (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              (short)_DAT_54488078 + (short)_DAT_544885f8)));
              uVar26 = pmulhw(~uVar44 & uVar10,_DAT_54488080);
              _DAT_54488088 =
                   CONCAT26((short)((ulonglong)_DAT_54488088 >> 0x30) +
                            (short)((ulonglong)_DAT_54488608 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488088 >> 0x20) +
                                     (short)((ulonglong)_DAT_54488608 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488088 >> 0x10) +
                                              (short)((ulonglong)_DAT_54488608 >> 0x10),
                                              (short)_DAT_54488088 + (short)_DAT_54488608)));
              uVar8 = psllw(uVar7,2);
              _DAT_54488080 =
                   CONCAT26((short)((ulonglong)_DAT_54488080 >> 0x30) +
                            (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488080 >> 0x20) +
                                     (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488080 >> 0x10) +
                                              (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              (short)_DAT_54488080 + (short)_DAT_54488600)));
              _DAT_544880a0 =
                   uVar8 & _DAT_54488500 |
                   CONCAT26((ushort)((ulonglong)uVar22 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar22 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar22 >> 0x10) >> 9,
                                              (ushort)uVar22 >> 9))) |
                   CONCAT26((ushort)((ulonglong)uVar26 >> 0x33),
                            CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 3,
                                     CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 3,
                                              (ushort)uVar26 >> 3))) & _DAT_54488508;
              uVar11 = (ushort)_DAT_544885d8;
              uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar12 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar18 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              _DAT_544885d8 =
                   CONCAT26(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar11 + (short)_DAT_54488618)));
              sVar33 = (short)_DAT_544885e0;
              sVar24 = (short)((ulonglong)_DAT_544885e0 >> 0x10);
              sVar36 = (short)((ulonglong)_DAT_544885e0 >> 0x20);
              sVar23 = (short)((ulonglong)_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar23 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar33 + (short)_DAT_54488610)));
              uVar37 = CONCAT22(uVar12 >> _DAT_54488620,sVar36);
              sVar32 = sVar33 + (short)_DAT_54488048;
              sVar42 = (short)((ulonglong)_DAT_54488048 >> 0x10);
              sVar35 = sVar24 + sVar42;
              sVar47 = (short)((ulonglong)_DAT_54488048 >> 0x20);
              sVar36 = sVar36 + sVar47;
              sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x30);
              sVar38 = sVar23 + sVar39;
              uVar43 = uVar11 + (short)_DAT_54488050;
              sVar45 = (short)((ulonglong)_DAT_54488050 >> 0x10);
              uVar46 = uVar15 + sVar45;
              sVar20 = (short)((ulonglong)_DAT_54488050 >> 0x20);
              uVar48 = uVar12 + sVar20;
              sVar29 = (short)((ulonglong)_DAT_54488050 >> 0x30);
              uVar49 = uVar18 + sVar29;
              _DAT_54488060 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> 
                                                  _DAT_54488620,CONCAT24(sVar23,uVar37)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,
                                                                       sVar24) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,
                                                                       sVar33) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar37 = CONCAT22(uVar12 >> _DAT_54488620,sVar36);
              uVar12 = uVar43 >> _DAT_54488620;
              uVar16 = uVar46 >> _DAT_54488620;
              uVar17 = uVar48 >> _DAT_54488620;
              uVar19 = uVar49 >> _DAT_54488620;
              uVar7 = CONCAT26(uVar19,CONCAT24(uVar17,CONCAT22(uVar16,uVar12)));
              sVar33 = sVar32 - (short)_DAT_54488048;
              sVar42 = sVar35 - sVar42;
              uVar6 = CONCAT22(sVar42,sVar33);
              sVar47 = sVar36 - sVar47;
              sVar39 = sVar38 - sVar39;
              uVar27 = CONCAT26(sVar39,CONCAT24(sVar47,uVar6));
              _DAT_54488068 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> 
                                                  _DAT_54488620,CONCAT24(sVar38,uVar37)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,
                                                                       sVar35) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,
                                                                       sVar32) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar41 = CONCAT26(uVar49 - sVar29,
                                CONCAT24(uVar48 - sVar20,
                                         CONCAT22(uVar46 - sVar45,uVar43 - (short)_DAT_54488050)));
              uVar37 = CONCAT22(uVar17,sVar47);
              _DAT_54488070 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar19,CONCAT24(sVar38
                                                  ,CONCAT22(uVar17,sVar36))) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar17,sVar36) >>
                                                             _DAT_54488628) + unaff_EBP) * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar16,sVar35) >>
                                                             _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar12,sVar32) >>
                                                             _DAT_54488628) + unaff_EBP) * 4)));
              uVar40 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar19,CONCAT24(
                                                  sVar39,uVar37)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar37 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar16,CONCAT24(
                                                  sVar42,uVar6)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar12,sVar33) >>
                                                                 _DAT_54488628) + unaff_EBP) * 4)));
              DAT_544885a0 = uVar28;
              _DAT_54488670[iVar3] = _DAT_544880a0;
              iVar3 = iVar3 + 1;
            } while (iVar3 != 0);
            iVar3 = (int)_DAT_54488678 - (int)puVar5;
            if (iVar3 == 0) break;
            iVar3 = iVar3 >> 3;
            if (_DAT_544880e0 < iVar3) {
              iVar3 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar5 + iVar3;
            puVar4 = puVar4 + iVar3;
            iVar3 = -iVar3;
            _DAT_54488674 = puVar4;
            FUN_54471c14();
            _DAT_544885d8 = extraout_MM1_00;
            _DAT_544885e0 = uVar7;
          }
        }
        uVar37 = (uint)((ulonglong)uVar28 >> 0x20);
        _DAT_54488578 = 0;
        uVar8 = _DAT_54488d78 &
                CONCAT44(uVar37 + (int)((ulonglong)_DAT_544885e8 >> 0x20),
                         (uint)uVar28 + (int)_DAT_544885e8) |
                CONCAT44(uVar37 >> 0x10,(uint)uVar28 >> 0x10);
        puVar5 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar34 = psllw(uVar27,_DAT_54488090);
      uVar34 = uVar34 & DAT_54488d50;
      sVar42 = (short)((ulonglong)_DAT_54488060 >> 0x10);
      sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x20);
      sVar29 = (short)((ulonglong)_DAT_54488060 >> 0x30);
      uVar28 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar29,
                               CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar39,
                                        CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) - sVar42,
                                                 (short)_DAT_54488068 - (short)_DAT_54488060))),
                      uVar34);
      sVar45 = (short)((ulonglong)uVar40 >> 0x10);
      sVar47 = (short)((ulonglong)uVar40 >> 0x20);
      sVar20 = (short)((ulonglong)uVar40 >> 0x30);
      uVar44 = psllw(uVar41,_DAT_54488098);
      uVar7 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar20,
                              CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar47,
                                       CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar45,
                                                (short)_DAT_54488070 - (short)uVar40))),uVar34);
      sVar33 = (short)uVar28 * 2 + (short)_DAT_54488060;
      sVar42 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar42;
      sVar39 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar39;
      sVar29 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar29;
      uVar22 = psllw(_DAT_54488060,4);
      uVar26 = psllw(_DAT_54488068,4);
      uVar44 = uVar44 & DAT_54488d50;
      uVar27 = psllw(uVar40,4);
      uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20) - sVar29,
                              CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47) - sVar39,
                                       CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar45) -
                                                sVar42,((short)uVar7 * 2 + (short)uVar40) - sVar33))
                             ),uVar44);
      sVar45 = (short)((ulonglong)uVar22 >> 0x10);
      sVar47 = (short)((ulonglong)uVar22 >> 0x20);
      sVar20 = (short)((ulonglong)uVar22 >> 0x30);
      uVar28 = psllw(_DAT_54488070,4);
      uVar26 = pmulhw(CONCAT26((short)((ulonglong)uVar26 >> 0x30) - sVar20,
                               CONCAT24((short)((ulonglong)uVar26 >> 0x20) - sVar47,
                                        CONCAT22((short)((ulonglong)uVar26 >> 0x10) - sVar45,
                                                 (short)uVar26 - (short)uVar22))),uVar34);
      sVar24 = (short)((ulonglong)uVar27 >> 0x10);
      sVar36 = (short)((ulonglong)uVar27 >> 0x20);
      sVar23 = (short)((ulonglong)uVar27 >> 0x30);
      uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar23,
                               CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar36,
                                        CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar24,
                                                 (short)uVar28 - (short)uVar27))),uVar34);
      uVar8 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar29,
                       CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar39,
                                CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar42,
                                         (short)uVar7 * 2 + sVar33)));
      sVar42 = (short)uVar26 * 2 + (short)uVar22;
      sVar45 = (short)((ulonglong)uVar26 >> 0x10) * 2 + sVar45;
      sVar47 = (short)((ulonglong)uVar26 >> 0x20) * 2 + sVar47;
      sVar20 = (short)((ulonglong)uVar26 >> 0x30) * 2 + sVar20;
      uVar26 = psllw(uVar22,6);
      uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar28 >> 0x30) * 2 + sVar23) - sVar20,
                              CONCAT24(((short)((ulonglong)uVar28 >> 0x20) * 2 + sVar36) - sVar47,
                                       CONCAT22(((short)((ulonglong)uVar28 >> 0x10) * 2 + sVar24) -
                                                sVar45,((short)uVar28 * 2 + (short)uVar27) - sVar42)
                                      )),uVar44);
      uVar28 = psllw(_DAT_54488068,10);
      uVar22 = psllw(uVar27,6);
      sVar39 = (short)((ulonglong)uVar26 >> 0x10);
      sVar29 = (short)((ulonglong)uVar26 >> 0x20);
      sVar33 = (short)((ulonglong)uVar26 >> 0x30);
      uVar28 = pmulhw(CONCAT26((short)((ulonglong)uVar28 >> 0x30) - sVar33,
                               CONCAT24((short)((ulonglong)uVar28 >> 0x20) - sVar29,
                                        CONCAT22((short)((ulonglong)uVar28 >> 0x10) - sVar39,
                                                 (short)uVar28 - (short)uVar26))),uVar34);
      uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20,
                        CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47,
                                 CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar45,
                                          (short)uVar7 * 2 + sVar42)));
      uVar7 = psllw(_DAT_54488070,10);
      sVar45 = (short)((ulonglong)uVar22 >> 0x10);
      sVar47 = (short)((ulonglong)uVar22 >> 0x20);
      sVar20 = (short)((ulonglong)uVar22 >> 0x30);
      uVar7 = pmulhw(CONCAT26((short)((ulonglong)uVar7 >> 0x30) - sVar20,
                              CONCAT24((short)((ulonglong)uVar7 >> 0x20) - sVar47,
                                       CONCAT22((short)((ulonglong)uVar7 >> 0x10) - sVar45,
                                                (short)uVar7 - (short)uVar22))),uVar34);
      sVar42 = (short)uVar28 * 2 + (short)uVar26;
      sVar39 = (short)((ulonglong)uVar28 >> 0x10) * 2 + sVar39;
      sVar29 = (short)((ulonglong)uVar28 >> 0x20) * 2 + sVar29;
      sVar33 = (short)((ulonglong)uVar28 >> 0x30) * 2 + sVar33;
      uVar34 = psraw(uVar8,0xf);
      uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar20) - sVar33,
                              CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar47) - sVar29,
                                       CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar45) -
                                                sVar39,((short)uVar7 * 2 + (short)uVar22) - sVar42))
                             ),uVar44);
      uVar44 = psraw(uVar10,0xf);
      uVar13 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar33,
                        CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar29,
                                 CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                          (short)uVar7 * 2 + sVar42)));
      uVar14 = psraw(uVar13,0xf);
      uVar7 = pmulhw(~uVar34 & uVar8,_DAT_54488078);
      uVar26 = pmulhw(~uVar14 & uVar13,_DAT_54488088);
      uVar28 = pmulhw(~uVar44 & uVar10,_DAT_54488080);
      uVar8 = psllw(uVar7,2);
      _DAT_544880a0 =
           uVar8 & _DAT_54488500 |
           CONCAT26((ushort)((ulonglong)uVar26 >> 0x39),
                    CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 9,
                             CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 9,(ushort)uVar26 >> 9))
                   ) |
           CONCAT26((ushort)((ulonglong)uVar28 >> 0x33),
                    CONCAT24((ushort)((ulonglong)uVar28 >> 0x20) >> 3,
                             CONCAT22((ushort)((ulonglong)uVar28 >> 0x10) >> 3,(ushort)uVar28 >> 3))
                   ) & _DAT_54488508;
      uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar7 != -1) {
        if ((int)uVar7 == 0) {
          *puVar5 = _DAT_544880a0;
        }
        else {
          *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & _DAT_544880a0;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    uVar37 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar11 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar42 = uVar11 - (-(ushort)in_EAX & 0xfff);
    uVar6 = CONCAT22(sVar42,sVar42);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar6,uVar6);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar37 & 0x80000000) != 0) {
        uVar37 = uVar37 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar37 & 0x40000000) == 0; uVar37 = uVar37 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar37,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar11,uVar11),CONCAT22(uVar11,uVar11));
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


