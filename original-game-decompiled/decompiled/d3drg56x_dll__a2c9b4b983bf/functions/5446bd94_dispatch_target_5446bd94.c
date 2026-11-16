
/* ==== dispatch_target_5446bd94 @ 5446bd94 ==== 
 * signature: undefined dispatch_target_5446bd94(void)
 * body: 5446bd94-5446cc14
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446bd94(void)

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
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar12;
  ushort uVar13;
  ushort uVar16;
  ushort uVar18;
  undefined8 in_MM2;
  ushort uVar17;
  ushort uVar19;
  ushort uVar20;
  short sVar21;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar22;
  undefined8 uVar23;
  short sVar24;
  short sVar25;
  uint uVar26;
  short sVar30;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uVar31;
  int iVar32;
  undefined8 uVar29;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  undefined8 in_MM5;
  short sVar38;
  short sVar39;
  uint uVar37;
  undefined8 in_MM6;
  undefined8 uVar40;
  undefined8 uVar41;
  short sVar42;
  ushort uVar43;
  short sVar46;
  short sVar48;
  undefined8 in_MM7;
  ushort uVar47;
  ushort uVar49;
  ushort uVar50;
  ulonglong uVar44;
  ulonglong uVar45;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar27 = pmulhw(_DAT_544881e0,in_MM2);
      uVar37 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar29 = CONCAT44(uVar37 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar7 = CONCAT44(uVar37 << 0x10,(uint)in_MM0 << 0x10);
      uVar28 = psllw(uVar27,4);
      uVar27 = pmaddwd(DAT_544881c8,uVar7);
      uVar23 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar29);
      sVar42 = (short)in_MM7 - (short)uVar28;
      sVar46 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar28 >> 0x10);
      sVar48 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar28 >> 0x20);
      uVar7 = pmaddwd(uVar7,CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar28 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),uVar29);
      uVar29 = CONCAT44(((int)((ulonglong)uVar27 >> 0x20) + (int)((longlong)uVar23 >> 0x2f)) * 0x10,
                        ((int)uVar27 + ((int)uVar23 >> 0xf)) * 0x10);
      uVar26 = (int)in_MM5 + ((int)uVar7 + ((int)uVar28 >> 0xf)) * -0x10;
      uVar7 = CONCAT26(sVar48 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar48 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar48 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar48 + (short)_DAT_54488c80)));
      uVar23 = CONCAT26(sVar42 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar42 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar42 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar42 + (short)_DAT_54488c90)));
      uVar27 = CONCAT26(sVar46 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar46 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar46 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar46 + (short)_DAT_54488c88)));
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
      uVar31 = uVar26 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      DAT_544885a0 = CONCAT44(uVar31,uVar26);
      uVar12 = (ushort)extraout_MM1;
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar13 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar19 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar19 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      uVar12 + (short)_DAT_54488618)));
      sVar34 = (short)uVar29;
      sVar25 = (short)((ulonglong)uVar29 >> 0x10);
      sVar36 = (short)((ulonglong)uVar29 >> 0x20);
      sVar24 = (short)((ulonglong)uVar29 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar25 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      sVar34 + (short)_DAT_54488610)));
      uVar11 = CONCAT22(uVar13 >> _DAT_54488620,sVar36);
      sVar33 = sVar34 + (short)_DAT_54488048;
      sVar42 = (short)((ulonglong)_DAT_54488048 >> 0x10);
      sVar35 = sVar25 + sVar42;
      sVar48 = (short)((ulonglong)_DAT_54488048 >> 0x20);
      sVar36 = sVar36 + sVar48;
      sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x30);
      sVar38 = sVar24 + sVar39;
      uVar43 = uVar12 + (short)_DAT_54488050;
      sVar46 = (short)((ulonglong)_DAT_54488050 >> 0x10);
      uVar47 = uVar16 + sVar46;
      sVar21 = (short)((ulonglong)_DAT_54488050 >> 0x20);
      uVar49 = uVar13 + sVar21;
      sVar30 = (short)((ulonglong)_DAT_54488050 >> 0x30);
      uVar50 = uVar19 + sVar30;
      _DAT_54488060 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar19 >> _DAT_54488620,
                                                                      CONCAT24(sVar24,uVar11)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar11 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,sVar25) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar34) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar22 = CONCAT22(uVar13 >> _DAT_54488620,sVar36);
      uVar13 = uVar43 >> _DAT_54488620;
      uVar17 = uVar47 >> _DAT_54488620;
      uVar18 = uVar49 >> _DAT_54488620;
      uVar20 = uVar50 >> _DAT_54488620;
      uVar11 = CONCAT22(uVar18,sVar36);
      sVar34 = sVar33 - (short)_DAT_54488048;
      sVar42 = sVar35 - sVar42;
      uVar6 = CONCAT22(sVar42,sVar34);
      sVar36 = sVar36 - sVar48;
      sVar39 = sVar38 - sVar39;
      uVar28 = CONCAT26(sVar39,CONCAT24(sVar36,uVar6));
      _DAT_54488068 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar19 >> _DAT_54488620,
                                                                      CONCAT24(sVar38,uVar22)) >>
                                                            0x20) >> _DAT_54488628) + unaff_EBP) * 4
                                     ),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar22 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,sVar35) >>
                                                     _DAT_54488628) + unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar33) >>
                                                     _DAT_54488628) + unaff_EBP) * 4)));
      uVar41 = CONCAT26(uVar50 - sVar30,
                        CONCAT24(uVar49 - sVar21,
                                 CONCAT22(uVar47 - sVar46,uVar43 - (short)_DAT_54488050)));
      uVar22 = CONCAT22(uVar18,sVar36);
      _DAT_54488070 =
           CONCAT44(CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)(((uint)(CONCAT26(uVar20,CONCAT24(sVar38,uVar11)
                                                                     ) >> 0x20) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((uVar11 >> _DAT_54488628) + unaff_EBP) * 4)),
                    CONCAT22((short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar17,sVar35) >> _DAT_54488628) +
                                                    unaff_EBP) * 4),
                             (short)*(undefined4 *)
                                     (&DAT_54488680 +
                                     (uint)*(byte *)((CONCAT22(uVar13,sVar33) >> _DAT_54488628) +
                                                    unaff_EBP) * 4)));
      sVar42 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar17,CONCAT24(sVar42,uVar6)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar21 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)((CONCAT22(uVar13,sVar34) >> _DAT_54488628) + unaff_EBP) * 4);
      sVar46 = (short)*(undefined4 *)
                       (&DAT_54488680 +
                       (uint)*(byte *)(((uint)(CONCAT26(uVar20,CONCAT24(sVar39,uVar22)) >> 0x20) >>
                                       _DAT_54488628) + unaff_EBP) * 4);
      sVar48 = (short)*(undefined4 *)
                       (&DAT_54488680 + (uint)*(byte *)((uVar22 >> _DAT_54488628) + unaff_EBP) * 4);
      uVar40 = CONCAT44(CONCAT22(sVar46,sVar48),CONCAT22(sVar42,sVar21));
      iVar2 = uVar26 + (int)_DAT_544885e8;
      iVar32 = uVar31 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar10 = *puVar4;
      uVar8 = _DAT_54488d78 & CONCAT44(iVar32,iVar2);
      uVar29 = CONCAT44(iVar32 + (int)((ulonglong)_DAT_544885f0 >> 0x20),iVar2 + (int)_DAT_544885f0)
      ;
      uVar9 = uVar8 | CONCAT44(uVar31 >> 0x10,uVar26 >> 0x10);
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                      -(ushort)((short)uVar9 < (short)uVar10)))) |
           *(ulonglong *)((uVar37 & 7) * 8 + 0x54488de0);
      _DAT_54488078 = uVar7;
      _DAT_54488080 = uVar27;
      _DAT_54488088 = uVar23;
      if (iVar3 != 0) {
        _DAT_54488674 = puVar4 + iVar3;
        _DAT_54488670 = puVar5 + iVar3;
        _DAT_54488674[-iVar3] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        puVar4 = _DAT_54488674;
        uVar8 = psllw(uVar28,_DAT_54488090);
        uVar8 = uVar8 & DAT_54488d50;
        sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x10);
        sVar30 = (short)((ulonglong)_DAT_54488060 >> 0x20);
        sVar34 = (short)((ulonglong)_DAT_54488060 >> 0x30);
        uVar27 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar34,
                                 CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar30,
                                          CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                   sVar39,(short)_DAT_54488068 -
                                                          (short)_DAT_54488060))),uVar8);
        uVar44 = psllw(uVar41,_DAT_54488098);
        uVar7 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar46,
                                CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar48,
                                         CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar42
                                                  ,(short)_DAT_54488070 - sVar21))),uVar8);
        sVar25 = (short)uVar27 * 2 + (short)_DAT_54488060;
        sVar39 = (short)((ulonglong)uVar27 >> 0x10) * 2 + sVar39;
        sVar30 = (short)((ulonglong)uVar27 >> 0x20) * 2 + sVar30;
        sVar34 = (short)((ulonglong)uVar27 >> 0x30) * 2 + sVar34;
        uVar28 = psllw(_DAT_54488060,4);
        uVar23 = psllw(_DAT_54488068,4);
        uVar44 = uVar44 & DAT_54488d50;
        uVar40 = psllw(uVar40,4);
        uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar46) - sVar34,
                                CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48) - sVar30,
                                         CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar42) -
                                                  sVar39,((short)uVar7 * 2 + sVar21) - sVar25))),
                       uVar44);
        sVar46 = (short)((ulonglong)uVar28 >> 0x10);
        sVar48 = (short)((ulonglong)uVar28 >> 0x20);
        sVar21 = (short)((ulonglong)uVar28 >> 0x30);
        uVar27 = psllw(_DAT_54488070,4);
        uVar23 = pmulhw(CONCAT26((short)((ulonglong)uVar23 >> 0x30) - sVar21,
                                 CONCAT24((short)((ulonglong)uVar23 >> 0x20) - sVar48,
                                          CONCAT22((short)((ulonglong)uVar23 >> 0x10) - sVar46,
                                                   (short)uVar23 - (short)uVar28))),uVar8);
        sVar36 = (short)((ulonglong)uVar40 >> 0x10);
        sVar24 = (short)((ulonglong)uVar40 >> 0x20);
        sVar33 = (short)((ulonglong)uVar40 >> 0x30);
        uVar27 = pmulhw(CONCAT26((short)((ulonglong)uVar27 >> 0x30) - sVar33,
                                 CONCAT24((short)((ulonglong)uVar27 >> 0x20) - sVar24,
                                          CONCAT22((short)((ulonglong)uVar27 >> 0x10) - sVar36,
                                                   (short)uVar27 - (short)uVar40))),uVar8);
        uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar34,
                          CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar30,
                                   CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                            (short)uVar7 * 2 + sVar25)));
        sVar42 = (short)uVar23 * 2 + (short)uVar28;
        sVar46 = (short)((ulonglong)uVar23 >> 0x10) * 2 + sVar46;
        sVar48 = (short)((ulonglong)uVar23 >> 0x20) * 2 + sVar48;
        sVar21 = (short)((ulonglong)uVar23 >> 0x30) * 2 + sVar21;
        uVar23 = psllw(uVar28,6);
        uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar27 >> 0x30) * 2 + sVar33) - sVar21,
                                CONCAT24(((short)((ulonglong)uVar27 >> 0x20) * 2 + sVar24) - sVar48,
                                         CONCAT22(((short)((ulonglong)uVar27 >> 0x10) * 2 + sVar36)
                                                  - sVar46,((short)uVar27 * 2 + (short)uVar40) -
                                                           sVar42))),uVar44);
        uVar27 = psllw(_DAT_54488068,10);
        uVar28 = psllw(uVar40,6);
        sVar39 = (short)((ulonglong)uVar23 >> 0x10);
        sVar30 = (short)((ulonglong)uVar23 >> 0x20);
        sVar34 = (short)((ulonglong)uVar23 >> 0x30);
        uVar27 = pmulhw(CONCAT26((short)((ulonglong)uVar27 >> 0x30) - sVar34,
                                 CONCAT24((short)((ulonglong)uVar27 >> 0x20) - sVar30,
                                          CONCAT22((short)((ulonglong)uVar27 >> 0x10) - sVar39,
                                                   (short)uVar27 - (short)uVar23))),uVar8);
        uVar9 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21,
                         CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48,
                                  CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar46,
                                           (short)uVar7 * 2 + sVar42)));
        uVar7 = psllw(_DAT_54488070,10);
        sVar46 = (short)((ulonglong)uVar28 >> 0x10);
        sVar48 = (short)((ulonglong)uVar28 >> 0x20);
        sVar21 = (short)((ulonglong)uVar28 >> 0x30);
        uVar7 = pmulhw(CONCAT26((short)((ulonglong)uVar7 >> 0x30) - sVar21,
                                CONCAT24((short)((ulonglong)uVar7 >> 0x20) - sVar48,
                                         CONCAT22((short)((ulonglong)uVar7 >> 0x10) - sVar46,
                                                  (short)uVar7 - (short)uVar28))),uVar8);
        sVar42 = (short)uVar27 * 2 + (short)uVar23;
        sVar39 = (short)((ulonglong)uVar27 >> 0x10) * 2 + sVar39;
        sVar30 = (short)((ulonglong)uVar27 >> 0x20) * 2 + sVar30;
        sVar34 = (short)((ulonglong)uVar27 >> 0x30) * 2 + sVar34;
        uVar8 = psraw(uVar10,0xf);
        uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21) - sVar34,
                                CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48) - sVar30,
                                         CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar46) -
                                                  sVar39,((short)uVar7 * 2 + (short)uVar28) - sVar42
                                                 ))),uVar44);
        uVar44 = psraw(uVar9,0xf);
        uVar45 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar34,
                          CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar30,
                                   CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                            (short)uVar7 * 2 + sVar42)));
        uVar14 = psraw(uVar45,0xf);
        uVar7 = pmulhw(~uVar8 & uVar10,_DAT_54488078);
        uVar23 = pmulhw(~uVar14 & uVar45,_DAT_54488088);
        _DAT_54488078 =
             CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                      (short)((ulonglong)_DAT_544885f8 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                        (short)_DAT_54488078 + (short)_DAT_544885f8)));
        uVar27 = pmulhw(~uVar44 & uVar9,_DAT_54488080);
        _DAT_54488088 =
             CONCAT26((short)((ulonglong)_DAT_54488088 >> 0x30) +
                      (short)((ulonglong)_DAT_54488608 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488088 >> 0x20) +
                               (short)((ulonglong)_DAT_54488608 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488088 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488608 >> 0x10),
                                        (short)_DAT_54488088 + (short)_DAT_54488608)));
        uVar10 = psllw(uVar7,2);
        _DAT_54488080 =
             CONCAT26((short)((ulonglong)_DAT_54488080 >> 0x30) +
                      (short)((ulonglong)_DAT_54488600 >> 0x30),
                      CONCAT24((short)((ulonglong)_DAT_54488080 >> 0x20) +
                               (short)((ulonglong)_DAT_54488600 >> 0x20),
                               CONCAT22((short)((ulonglong)_DAT_54488080 >> 0x10) +
                                        (short)((ulonglong)_DAT_54488600 >> 0x10),
                                        (short)_DAT_54488080 + (short)_DAT_54488600)));
        uVar10 = uVar10 & _DAT_54488500 |
                 CONCAT26((ushort)((ulonglong)uVar23 >> 0x39),
                          CONCAT24((ushort)((ulonglong)uVar23 >> 0x20) >> 9,
                                   CONCAT22((ushort)((ulonglong)uVar23 >> 0x10) >> 9,
                                            (ushort)uVar23 >> 9))) |
                 CONCAT26((ushort)((ulonglong)uVar27 >> 0x33),
                          CONCAT24((ushort)((ulonglong)uVar27 >> 0x20) >> 3,
                                   CONCAT22((ushort)((ulonglong)uVar27 >> 0x10) >> 3,
                                            (ushort)uVar27 >> 3))) & _DAT_54488508;
        uVar12 = (ushort)_DAT_544885d8;
        uVar16 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar13 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar19 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        _DAT_544885d8 =
             CONCAT26(uVar19 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar12 + (short)_DAT_54488618)));
        sVar34 = (short)_DAT_544885e0;
        sVar25 = (short)(_DAT_544885e0 >> 0x10);
        sVar36 = (short)(_DAT_544885e0 >> 0x20);
        sVar24 = (short)(_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar25 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar34 + (short)_DAT_54488610)));
        uVar37 = CONCAT22(uVar13 >> _DAT_54488620,sVar36);
        sVar33 = sVar34 + (short)_DAT_54488048;
        sVar42 = (short)((ulonglong)_DAT_54488048 >> 0x10);
        sVar35 = sVar25 + sVar42;
        sVar48 = (short)((ulonglong)_DAT_54488048 >> 0x20);
        sVar36 = sVar36 + sVar48;
        sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x30);
        sVar38 = sVar24 + sVar39;
        uVar43 = uVar12 + (short)_DAT_54488050;
        sVar46 = (short)((ulonglong)_DAT_54488050 >> 0x10);
        uVar47 = uVar16 + sVar46;
        sVar21 = (short)((ulonglong)_DAT_54488050 >> 0x20);
        uVar49 = uVar13 + sVar21;
        sVar30 = (short)((ulonglong)_DAT_54488050 >> 0x30);
        uVar50 = uVar19 + sVar30;
        _DAT_54488060 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar19 >> _DAT_54488620,
                                                                        CONCAT24(sVar24,uVar37)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,sVar25) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar34) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar26 = CONCAT22(uVar13 >> _DAT_54488620,sVar36);
        uVar13 = uVar43 >> _DAT_54488620;
        uVar17 = uVar47 >> _DAT_54488620;
        uVar18 = uVar49 >> _DAT_54488620;
        uVar20 = uVar50 >> _DAT_54488620;
        uVar37 = CONCAT22(uVar18,sVar36);
        sVar34 = sVar33 - (short)_DAT_54488048;
        sVar42 = sVar35 - sVar42;
        uVar6 = CONCAT22(sVar42,sVar34);
        sVar36 = sVar36 - sVar48;
        sVar39 = sVar38 - sVar39;
        uVar28 = CONCAT26(sVar39,CONCAT24(sVar36,uVar6));
        _DAT_54488068 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar19 >> _DAT_54488620,
                                                                        CONCAT24(sVar38,uVar26)) >>
                                                              0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar26 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,sVar35) >>
                                                       _DAT_54488628) + unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar33) >>
                                                       _DAT_54488628) + unaff_EBP) * 4)));
        uVar41 = CONCAT26(uVar50 - sVar30,
                          CONCAT24(uVar49 - sVar21,
                                   CONCAT22(uVar47 - sVar46,uVar43 - (short)_DAT_54488050)));
        uVar26 = CONCAT22(uVar18,sVar36);
        _DAT_54488070 =
             CONCAT44(CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)(((uint)(CONCAT26(uVar20,CONCAT24(sVar38,
                                                  uVar37)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                       4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP) * 4)),
                      CONCAT22((short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar17,sVar35) >> _DAT_54488628) +
                                                      unaff_EBP) * 4),
                               (short)*(undefined4 *)
                                       (&DAT_54488680 +
                                       (uint)*(byte *)((CONCAT22(uVar13,sVar33) >> _DAT_54488628) +
                                                      unaff_EBP) * 4)));
        uVar40 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar20,CONCAT24(sVar39,
                                                  uVar26)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar26 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar17,CONCAT24(sVar42,
                                                  uVar6)) >> 0x20) >> _DAT_54488628) + unaff_EBP) *
                                           4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar13,sVar34) >> _DAT_54488628
                                                           ) + unaff_EBP) * 4)));
        uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar29;
        if ((int)uVar7 != -1) {
          if ((int)uVar7 == 0) {
            _DAT_54488670[-iVar3] = uVar10;
          }
          else {
            _DAT_54488670[-iVar3] = _DAT_54488670[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar10;
          }
        }
        iVar3 = 1 - iVar3;
        if (iVar3 != 0) {
          while( true ) {
            do {
              uVar37 = (uint)uVar29;
              uVar26 = (uint)((ulonglong)uVar29 >> 0x20);
              iVar2 = uVar37 + (int)_DAT_544885e8;
              iVar32 = uVar26 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar10 = puVar4[iVar3];
              uVar8 = _DAT_54488d78 & CONCAT44(iVar32,iVar2);
              uVar29 = CONCAT44(iVar32 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                iVar2 + (int)_DAT_544885f0);
              uVar9 = uVar8 | CONCAT44(uVar26 >> 0x10,uVar37 >> 0x10);
              _DAT_54488578 =
                   CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                            CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                                     CONCAT22(-(ushort)((short)(uVar8 >> 0x10) <
                                                       (short)(uVar10 >> 0x10)),
                                              -(ushort)((short)uVar9 < (short)uVar10))));
              puVar4[iVar3] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
              puVar4 = _DAT_54488674;
              puVar5 = _DAT_54488670;
              uVar10 = _DAT_54488578;
              uVar9 = psllw(uVar28,_DAT_54488090);
              uVar9 = uVar9 & DAT_54488d50;
              sVar42 = (short)((ulonglong)_DAT_54488060 >> 0x10);
              sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x20);
              sVar30 = (short)((ulonglong)_DAT_54488060 >> 0x30);
              uVar27 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar30,
                                       CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar39,
                                                CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) -
                                                         sVar42,(short)_DAT_54488068 -
                                                                (short)_DAT_54488060))),uVar9);
              sVar46 = (short)((ulonglong)uVar40 >> 0x10);
              sVar48 = (short)((ulonglong)uVar40 >> 0x20);
              sVar21 = (short)((ulonglong)uVar40 >> 0x30);
              uVar45 = psllw(uVar41,_DAT_54488098);
              uVar7 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar21,
                                      CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar48,
                                               CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) -
                                                        sVar46,(short)_DAT_54488070 - (short)uVar40)
                                              )),uVar9);
              sVar34 = (short)uVar27 * 2 + (short)_DAT_54488060;
              sVar42 = (short)((ulonglong)uVar27 >> 0x10) * 2 + sVar42;
              sVar39 = (short)((ulonglong)uVar27 >> 0x20) * 2 + sVar39;
              sVar30 = (short)((ulonglong)uVar27 >> 0x30) * 2 + sVar30;
              uVar28 = psllw(_DAT_54488060,4);
              uVar23 = psllw(_DAT_54488068,4);
              uVar45 = uVar45 & DAT_54488d50;
              uVar41 = psllw(uVar40,4);
              uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21) - sVar30,
                                      CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48) -
                                               sVar39,CONCAT22(((short)((ulonglong)uVar7 >> 0x10) *
                                                                2 + sVar46) - sVar42,
                                                               ((short)uVar7 * 2 + (short)uVar40) -
                                                               sVar34))),uVar45);
              sVar46 = (short)((ulonglong)uVar28 >> 0x10);
              sVar48 = (short)((ulonglong)uVar28 >> 0x20);
              sVar21 = (short)((ulonglong)uVar28 >> 0x30);
              uVar27 = psllw(_DAT_54488070,4);
              uVar23 = pmulhw(CONCAT26((short)((ulonglong)uVar23 >> 0x30) - sVar21,
                                       CONCAT24((short)((ulonglong)uVar23 >> 0x20) - sVar48,
                                                CONCAT22((short)((ulonglong)uVar23 >> 0x10) - sVar46
                                                         ,(short)uVar23 - (short)uVar28))),uVar9);
              sVar25 = (short)((ulonglong)uVar41 >> 0x10);
              sVar36 = (short)((ulonglong)uVar41 >> 0x20);
              sVar24 = (short)((ulonglong)uVar41 >> 0x30);
              uVar27 = pmulhw(CONCAT26((short)((ulonglong)uVar27 >> 0x30) - sVar24,
                                       CONCAT24((short)((ulonglong)uVar27 >> 0x20) - sVar36,
                                                CONCAT22((short)((ulonglong)uVar27 >> 0x10) - sVar25
                                                         ,(short)uVar27 - (short)uVar41))),uVar9);
              uVar8 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar30,
                               CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar39,
                                        CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar42,
                                                 (short)uVar7 * 2 + sVar34)));
              sVar42 = (short)uVar23 * 2 + (short)uVar28;
              sVar46 = (short)((ulonglong)uVar23 >> 0x10) * 2 + sVar46;
              sVar48 = (short)((ulonglong)uVar23 >> 0x20) * 2 + sVar48;
              sVar21 = (short)((ulonglong)uVar23 >> 0x30) * 2 + sVar21;
              uVar23 = psllw(uVar28,6);
              uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar27 >> 0x30) * 2 + sVar24) - sVar21,
                                      CONCAT24(((short)((ulonglong)uVar27 >> 0x20) * 2 + sVar36) -
                                               sVar48,CONCAT22(((short)((ulonglong)uVar27 >> 0x10) *
                                                                2 + sVar25) - sVar46,
                                                               ((short)uVar27 * 2 + (short)uVar41) -
                                                               sVar42))),uVar45);
              uVar27 = psllw(_DAT_54488068,10);
              uVar28 = psllw(uVar41,6);
              sVar39 = (short)((ulonglong)uVar23 >> 0x10);
              sVar30 = (short)((ulonglong)uVar23 >> 0x20);
              sVar34 = (short)((ulonglong)uVar23 >> 0x30);
              uVar27 = pmulhw(CONCAT26((short)((ulonglong)uVar27 >> 0x30) - sVar34,
                                       CONCAT24((short)((ulonglong)uVar27 >> 0x20) - sVar30,
                                                CONCAT22((short)((ulonglong)uVar27 >> 0x10) - sVar39
                                                         ,(short)uVar27 - (short)uVar23))),uVar9);
              uVar44 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21,
                                CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48,
                                         CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar46,
                                                  (short)uVar7 * 2 + sVar42)));
              uVar7 = psllw(_DAT_54488070,10);
              sVar46 = (short)((ulonglong)uVar28 >> 0x10);
              sVar48 = (short)((ulonglong)uVar28 >> 0x20);
              sVar21 = (short)((ulonglong)uVar28 >> 0x30);
              uVar7 = pmulhw(CONCAT26((short)((ulonglong)uVar7 >> 0x30) - sVar21,
                                      CONCAT24((short)((ulonglong)uVar7 >> 0x20) - sVar48,
                                               CONCAT22((short)((ulonglong)uVar7 >> 0x10) - sVar46,
                                                        (short)uVar7 - (short)uVar28))),uVar9);
              sVar42 = (short)uVar27 * 2 + (short)uVar23;
              sVar39 = (short)((ulonglong)uVar27 >> 0x10) * 2 + sVar39;
              sVar30 = (short)((ulonglong)uVar27 >> 0x20) * 2 + sVar30;
              sVar34 = (short)((ulonglong)uVar27 >> 0x30) * 2 + sVar34;
              uVar9 = psraw(uVar8,0xf);
              uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21) - sVar34,
                                      CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48) -
                                               sVar30,CONCAT22(((short)((ulonglong)uVar7 >> 0x10) *
                                                                2 + sVar46) - sVar39,
                                                               ((short)uVar7 * 2 + (short)uVar28) -
                                                               sVar42))),uVar45);
              uVar45 = psraw(uVar44,0xf);
              uVar14 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar34,
                                CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar30,
                                         CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                                  (short)uVar7 * 2 + sVar42)));
              uVar15 = psraw(uVar14,0xf);
              uVar7 = pmulhw(~uVar9 & uVar8,_DAT_54488078);
              uVar23 = pmulhw(~uVar15 & uVar14,_DAT_54488088);
              _DAT_54488078 =
                   CONCAT26((short)((ulonglong)_DAT_54488078 >> 0x30) +
                            (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24((short)((ulonglong)_DAT_54488078 >> 0x20) +
                                     (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22((short)((ulonglong)_DAT_54488078 >> 0x10) +
                                              (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              (short)_DAT_54488078 + (short)_DAT_544885f8)));
              uVar27 = pmulhw(~uVar45 & uVar44,_DAT_54488080);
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
                   CONCAT26((ushort)((ulonglong)uVar23 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar23 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar23 >> 0x10) >> 9,
                                              (ushort)uVar23 >> 9))) |
                   CONCAT26((ushort)((ulonglong)uVar27 >> 0x33),
                            CONCAT24((ushort)((ulonglong)uVar27 >> 0x20) >> 3,
                                     CONCAT22((ushort)((ulonglong)uVar27 >> 0x10) >> 3,
                                              (ushort)uVar27 >> 3))) & _DAT_54488508;
              uVar12 = (ushort)_DAT_544885d8;
              uVar16 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar13 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar19 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              _DAT_544885d8 =
                   CONCAT26(uVar19 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar12 + (short)_DAT_54488618)));
              sVar34 = (short)_DAT_544885e0;
              sVar25 = (short)(_DAT_544885e0 >> 0x10);
              sVar36 = (short)(_DAT_544885e0 >> 0x20);
              sVar24 = (short)(_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar25 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar34 + (short)_DAT_54488610)));
              uVar37 = CONCAT22(uVar13 >> _DAT_54488620,sVar36);
              sVar33 = sVar34 + (short)_DAT_54488048;
              sVar42 = (short)((ulonglong)_DAT_54488048 >> 0x10);
              sVar35 = sVar25 + sVar42;
              sVar48 = (short)((ulonglong)_DAT_54488048 >> 0x20);
              sVar36 = sVar36 + sVar48;
              sVar39 = (short)((ulonglong)_DAT_54488048 >> 0x30);
              sVar38 = sVar24 + sVar39;
              uVar43 = uVar12 + (short)_DAT_54488050;
              sVar46 = (short)((ulonglong)_DAT_54488050 >> 0x10);
              uVar47 = uVar16 + sVar46;
              sVar21 = (short)((ulonglong)_DAT_54488050 >> 0x20);
              uVar49 = uVar13 + sVar21;
              sVar30 = (short)((ulonglong)_DAT_54488050 >> 0x30);
              uVar50 = uVar19 + sVar30;
              _DAT_54488060 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar19 >> 
                                                  _DAT_54488620,CONCAT24(sVar24,uVar37)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,
                                                                       sVar25) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,
                                                                       sVar34) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar26 = CONCAT22(uVar13 >> _DAT_54488620,sVar36);
              uVar13 = uVar43 >> _DAT_54488620;
              uVar17 = uVar47 >> _DAT_54488620;
              uVar18 = uVar49 >> _DAT_54488620;
              uVar20 = uVar50 >> _DAT_54488620;
              uVar37 = CONCAT22(uVar18,sVar36);
              sVar34 = sVar33 - (short)_DAT_54488048;
              sVar42 = sVar35 - sVar42;
              uVar6 = CONCAT22(sVar42,sVar34);
              sVar36 = sVar36 - sVar48;
              sVar39 = sVar38 - sVar39;
              uVar28 = CONCAT26(sVar39,CONCAT24(sVar36,uVar6));
              _DAT_54488068 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar19 >> 
                                                  _DAT_54488620,CONCAT24(sVar38,uVar26)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar26 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,
                                                                       sVar35) >> _DAT_54488628) +
                                                            unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,
                                                                       sVar33) >> _DAT_54488628) +
                                                            unaff_EBP) * 4)));
              uVar41 = CONCAT26(uVar50 - sVar30,
                                CONCAT24(uVar49 - sVar21,
                                         CONCAT22(uVar47 - sVar46,uVar43 - (short)_DAT_54488050)));
              uVar26 = CONCAT22(uVar18,sVar36);
              _DAT_54488070 =
                   CONCAT44(CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)(((uint)(CONCAT26(uVar20,CONCAT24(sVar38
                                                  ,uVar37)) >> 0x20) >> _DAT_54488628) + unaff_EBP)
                                             * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((uVar37 >> _DAT_54488628) + unaff_EBP)
                                             * 4)),
                            CONCAT22((short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar17,sVar35) >>
                                                             _DAT_54488628) + unaff_EBP) * 4),
                                     (short)*(undefined4 *)
                                             (&DAT_54488680 +
                                             (uint)*(byte *)((CONCAT22(uVar13,sVar33) >>
                                                             _DAT_54488628) + unaff_EBP) * 4)));
              uVar40 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar20,CONCAT24(
                                                  sVar39,uVar26)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar26 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar17,CONCAT24(
                                                  sVar42,uVar6)) >> 0x20) >> _DAT_54488628) +
                                                  unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar13,sVar34) >>
                                                                 _DAT_54488628) + unaff_EBP) * 4)));
              uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
              DAT_544885a0 = uVar29;
              if ((int)uVar7 != -1) {
                if ((int)uVar7 == 0) {
                  _DAT_54488670[iVar3] = _DAT_544880a0;
                }
                else {
                  uVar10 = ~_DAT_54488578 & _DAT_544880a0;
                  _DAT_54488670[iVar3] = _DAT_54488670[iVar3] & _DAT_54488578 | uVar10;
                }
              }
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
            _DAT_544885e0 = uVar10;
          }
        }
        uVar37 = (uint)((ulonglong)uVar29 >> 0x20);
        uVar10 = *puVar4;
        uVar8 = _DAT_54488d78 &
                CONCAT44(uVar37 + (int)((ulonglong)_DAT_544885e8 >> 0x20),
                         (uint)uVar29 + (int)_DAT_544885e8);
        uVar9 = uVar8 | CONCAT44(uVar37 >> 0x10,(uint)uVar29 >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                        -(ushort)((short)uVar9 < (short)uVar10))));
        puVar5 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar4 = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar8 = psllw(uVar28,_DAT_54488090);
      uVar8 = uVar8 & DAT_54488d50;
      sVar42 = (short)((ulonglong)_DAT_54488060 >> 0x10);
      sVar39 = (short)((ulonglong)_DAT_54488060 >> 0x20);
      sVar30 = (short)((ulonglong)_DAT_54488060 >> 0x30);
      uVar29 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488068 >> 0x30) - sVar30,
                               CONCAT24((short)((ulonglong)_DAT_54488068 >> 0x20) - sVar39,
                                        CONCAT22((short)((ulonglong)_DAT_54488068 >> 0x10) - sVar42,
                                                 (short)_DAT_54488068 - (short)_DAT_54488060))),
                      uVar8);
      sVar46 = (short)((ulonglong)uVar40 >> 0x10);
      sVar48 = (short)((ulonglong)uVar40 >> 0x20);
      sVar21 = (short)((ulonglong)uVar40 >> 0x30);
      uVar44 = psllw(uVar41,_DAT_54488098);
      uVar7 = pmulhw(CONCAT26((short)((ulonglong)_DAT_54488070 >> 0x30) - sVar21,
                              CONCAT24((short)((ulonglong)_DAT_54488070 >> 0x20) - sVar48,
                                       CONCAT22((short)((ulonglong)_DAT_54488070 >> 0x10) - sVar46,
                                                (short)_DAT_54488070 - (short)uVar40))),uVar8);
      sVar34 = (short)uVar29 * 2 + (short)_DAT_54488060;
      sVar42 = (short)((ulonglong)uVar29 >> 0x10) * 2 + sVar42;
      sVar39 = (short)((ulonglong)uVar29 >> 0x20) * 2 + sVar39;
      sVar30 = (short)((ulonglong)uVar29 >> 0x30) * 2 + sVar30;
      uVar23 = psllw(_DAT_54488060,4);
      uVar27 = psllw(_DAT_54488068,4);
      uVar44 = uVar44 & DAT_54488d50;
      uVar28 = psllw(uVar40,4);
      uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21) - sVar30,
                              CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48) - sVar39,
                                       CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar46) -
                                                sVar42,((short)uVar7 * 2 + (short)uVar40) - sVar34))
                             ),uVar44);
      sVar46 = (short)((ulonglong)uVar23 >> 0x10);
      sVar48 = (short)((ulonglong)uVar23 >> 0x20);
      sVar21 = (short)((ulonglong)uVar23 >> 0x30);
      uVar29 = psllw(_DAT_54488070,4);
      uVar27 = pmulhw(CONCAT26((short)((ulonglong)uVar27 >> 0x30) - sVar21,
                               CONCAT24((short)((ulonglong)uVar27 >> 0x20) - sVar48,
                                        CONCAT22((short)((ulonglong)uVar27 >> 0x10) - sVar46,
                                                 (short)uVar27 - (short)uVar23))),uVar8);
      sVar25 = (short)((ulonglong)uVar28 >> 0x10);
      sVar36 = (short)((ulonglong)uVar28 >> 0x20);
      sVar24 = (short)((ulonglong)uVar28 >> 0x30);
      uVar29 = pmulhw(CONCAT26((short)((ulonglong)uVar29 >> 0x30) - sVar24,
                               CONCAT24((short)((ulonglong)uVar29 >> 0x20) - sVar36,
                                        CONCAT22((short)((ulonglong)uVar29 >> 0x10) - sVar25,
                                                 (short)uVar29 - (short)uVar28))),uVar8);
      uVar10 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar30,
                        CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar39,
                                 CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar42,
                                          (short)uVar7 * 2 + sVar34)));
      sVar42 = (short)uVar27 * 2 + (short)uVar23;
      sVar46 = (short)((ulonglong)uVar27 >> 0x10) * 2 + sVar46;
      sVar48 = (short)((ulonglong)uVar27 >> 0x20) * 2 + sVar48;
      sVar21 = (short)((ulonglong)uVar27 >> 0x30) * 2 + sVar21;
      uVar27 = psllw(uVar23,6);
      uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar29 >> 0x30) * 2 + sVar24) - sVar21,
                              CONCAT24(((short)((ulonglong)uVar29 >> 0x20) * 2 + sVar36) - sVar48,
                                       CONCAT22(((short)((ulonglong)uVar29 >> 0x10) * 2 + sVar25) -
                                                sVar46,((short)uVar29 * 2 + (short)uVar28) - sVar42)
                                      )),uVar44);
      uVar29 = psllw(_DAT_54488068,10);
      uVar23 = psllw(uVar28,6);
      sVar39 = (short)((ulonglong)uVar27 >> 0x10);
      sVar30 = (short)((ulonglong)uVar27 >> 0x20);
      sVar34 = (short)((ulonglong)uVar27 >> 0x30);
      uVar29 = pmulhw(CONCAT26((short)((ulonglong)uVar29 >> 0x30) - sVar34,
                               CONCAT24((short)((ulonglong)uVar29 >> 0x20) - sVar30,
                                        CONCAT22((short)((ulonglong)uVar29 >> 0x10) - sVar39,
                                                 (short)uVar29 - (short)uVar27))),uVar8);
      uVar9 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21,
                       CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48,
                                CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar46,
                                         (short)uVar7 * 2 + sVar42)));
      uVar7 = psllw(_DAT_54488070,10);
      sVar46 = (short)((ulonglong)uVar23 >> 0x10);
      sVar48 = (short)((ulonglong)uVar23 >> 0x20);
      sVar21 = (short)((ulonglong)uVar23 >> 0x30);
      uVar7 = pmulhw(CONCAT26((short)((ulonglong)uVar7 >> 0x30) - sVar21,
                              CONCAT24((short)((ulonglong)uVar7 >> 0x20) - sVar48,
                                       CONCAT22((short)((ulonglong)uVar7 >> 0x10) - sVar46,
                                                (short)uVar7 - (short)uVar23))),uVar8);
      sVar42 = (short)uVar29 * 2 + (short)uVar27;
      sVar39 = (short)((ulonglong)uVar29 >> 0x10) * 2 + sVar39;
      sVar30 = (short)((ulonglong)uVar29 >> 0x20) * 2 + sVar30;
      sVar34 = (short)((ulonglong)uVar29 >> 0x30) * 2 + sVar34;
      uVar8 = psraw(uVar10,0xf);
      uVar7 = pmulhw(CONCAT26(((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar21) - sVar34,
                              CONCAT24(((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar48) - sVar30,
                                       CONCAT22(((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar46) -
                                                sVar39,((short)uVar7 * 2 + (short)uVar23) - sVar42))
                             ),uVar44);
      uVar44 = psraw(uVar9,0xf);
      uVar45 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) * 2 + sVar34,
                        CONCAT24((short)((ulonglong)uVar7 >> 0x20) * 2 + sVar30,
                                 CONCAT22((short)((ulonglong)uVar7 >> 0x10) * 2 + sVar39,
                                          (short)uVar7 * 2 + sVar42)));
      uVar14 = psraw(uVar45,0xf);
      uVar7 = pmulhw(~uVar8 & uVar10,_DAT_54488078);
      uVar27 = pmulhw(~uVar14 & uVar45,_DAT_54488088);
      uVar29 = pmulhw(~uVar44 & uVar9,_DAT_54488080);
      uVar10 = psllw(uVar7,2);
      _DAT_544880a0 =
           uVar10 & _DAT_54488500 |
           CONCAT26((ushort)((ulonglong)uVar27 >> 0x39),
                    CONCAT24((ushort)((ulonglong)uVar27 >> 0x20) >> 9,
                             CONCAT22((ushort)((ulonglong)uVar27 >> 0x10) >> 9,(ushort)uVar27 >> 9))
                   ) |
           CONCAT26((ushort)((ulonglong)uVar29 >> 0x33),
                    CONCAT24((ushort)((ulonglong)uVar29 >> 0x20) >> 3,
                             CONCAT22((ushort)((ulonglong)uVar29 >> 0x10) >> 3,(ushort)uVar29 >> 3))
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
    uVar12 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar42 = uVar12 - (-(ushort)in_EAX & 0xfff);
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
    in_MM2 = CONCAT44(CONCAT22(uVar12,uVar12),CONCAT22(uVar12,uVar12));
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


