
/* ==== dispatch_target_5446e9ca @ 5446e9ca ==== 
 * signature: undefined dispatch_target_5446e9ca(void)
 * body: 5446e9ca-5446f03c
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446e9ca(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  undefined4 extraout_EDX;
  undefined3 uVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar5;
  int unaff_EDI;
  ulonglong *puVar6;
  undefined4 uVar7;
  undefined8 in_MM0;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar12;
  ushort uVar15;
  ushort uVar16;
  undefined8 in_MM2;
  ushort uVar17;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  int iVar23;
  short sVar24;
  undefined8 in_MM5;
  uint uVar25;
  undefined8 in_MM6;
  short sVar26;
  short sVar27;
  short sVar28;
  undefined8 in_MM7;
  
  iVar4 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar4;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar20 = pmulhw(_DAT_544881e0,in_MM2);
      uVar25 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar13 = CONCAT44(uVar25 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar8 = CONCAT44(uVar25 << 0x10,(uint)in_MM0 << 0x10);
      uVar21 = psllw(uVar20,4);
      uVar20 = pmaddwd(DAT_544881c8,uVar8);
      uVar18 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar13);
      sVar26 = (short)in_MM7 - (short)uVar21;
      sVar27 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar21 >> 0x10);
      sVar28 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar21 >> 0x20);
      uVar8 = pmaddwd(uVar8,CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar21 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),uVar13);
      uVar13 = CONCAT44(((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar18 >> 0x2f)) * 0x10,
                        ((int)uVar20 + ((int)uVar18 >> 0xf)) * 0x10);
      uVar19 = (int)in_MM5 + ((int)uVar8 + ((int)uVar21 >> 0xf)) * -0x10;
      uVar8 = CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar28 + (short)_DAT_54488c80)));
      uVar18 = CONCAT26(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar26 + (short)_DAT_54488c90)));
      uVar20 = CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar27 + (short)_DAT_54488c88)));
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar25 = unaff_EDI + iVar2 * 2;
      puVar5 = (ulonglong *)(unaff_ESI + iVar2 * 2 & 0xfffffff8);
      puVar6 = (ulonglong *)(uVar25 & 0xfffffff8);
      iVar4 = (int)(uVar1 - (int)puVar6) >> 3;
      _DAT_54488678 = puVar6 + iVar4;
      if (((DAT_54488f88 & 8) != 0) && (_DAT_544880e8 < iVar4)) {
        iVar4 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_544719c1();
      uVar22 = uVar19 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      uVar12 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      (ushort)extraout_MM1 + (short)_DAT_54488618)));
      sVar26 = (short)((ulonglong)uVar13 >> 0x10);
      sVar27 = (short)((ulonglong)uVar13 >> 0x20);
      sVar28 = (short)((ulonglong)uVar13 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      (short)uVar13 + (short)_DAT_54488610)));
      uVar11 = CONCAT22(uVar15 >> _DAT_54488620,sVar27);
      uVar3 = (undefined3)((uint)extraout_EDX >> 8);
      uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar3,*(undefined1 *)
                                                         (((uint)(CONCAT26(uVar16 >> _DAT_54488620,
                                                                           CONCAT24(sVar28,uVar11))
                                                                 >> 0x20) >> _DAT_54488628) +
                                                         unaff_EBP)) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar3,*(undefined1 *)
                                                         ((uVar11 >> _DAT_54488628) + unaff_EBP)) *
                                         4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar26)
                                                         >> _DAT_54488628) + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22((ushort)extraout_MM1 >>
                                                                   _DAT_54488620,(short)uVar13) >>
                                                         _DAT_54488628) + unaff_EBP) * 4)));
      iVar2 = uVar19 + (int)_DAT_544885e8;
      iVar23 = uVar22 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar21 = CONCAT44(iVar23 + (int)((ulonglong)_DAT_544885f0 >> 0x20),iVar2 + (int)_DAT_544885f0)
      ;
      uVar9 = _DAT_54488d78 & CONCAT44(iVar23,iVar2) | CONCAT44(uVar22 >> 0x10,uVar19 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar25 & 7) * 8 + 0x54488de0);
      if (iVar4 != 0) {
        _DAT_54488674 = puVar5 + iVar4;
        _DAT_54488670 = puVar6 + iVar4;
        _DAT_54488674[-iVar4] = _DAT_54488674[-iVar4] & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        puVar5 = _DAT_54488674;
        uVar12 = (ushort)_DAT_544885d8;
        uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar16 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar17 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        sVar27 = (short)(_DAT_544885e0 >> 0x10);
        sVar26 = (short)_DAT_544885e0;
        sVar28 = (short)(_DAT_544885e0 >> 0x20);
        sVar24 = (short)(_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar26 + (short)_DAT_54488610)));
        uVar25 = CONCAT22(uVar16 >> _DAT_54488620,sVar28);
        uVar10 = pmulhw(uVar13,uVar8);
        uVar9 = psllw(uVar10,2);
        _DAT_544885d8 =
             CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar12 + (short)_DAT_54488618)));
        uVar13 = psllw(uVar13,4);
        uVar10 = psllw(uVar13,6);
        uVar10 = pmulhw(uVar10,uVar18);
        uVar13 = pmulhw(uVar13,uVar20);
        uVar9 = uVar9 & _DAT_54488500 |
                CONCAT26((ushort)((ulonglong)uVar10 >> 0x39),
                         CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 9,
                                  CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 9,
                                           (ushort)uVar10 >> 9))) |
                CONCAT26((ushort)((ulonglong)uVar13 >> 0x33),
                         CONCAT24((ushort)((ulonglong)uVar13 >> 0x20) >> 3,
                                  CONCAT22((ushort)((ulonglong)uVar13 >> 0x10) >> 3,
                                           (ushort)uVar13 >> 3))) & _DAT_54488508;
        uVar8 = CONCAT26((short)((ulonglong)uVar8 >> 0x30) +
                         (short)((ulonglong)_DAT_544885f8 >> 0x30),
                         CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                  (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                  CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                           (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                           (short)uVar8 + (short)_DAT_544885f8)));
        uVar18 = CONCAT26((short)((ulonglong)uVar18 >> 0x30) +
                          (short)((ulonglong)_DAT_54488608 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar18 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488608 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar18 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488608 >> 0x10),
                                            (short)uVar18 + (short)_DAT_54488608)));
        uVar20 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) +
                          (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar20 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar20 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            (short)uVar20 + (short)_DAT_54488600)));
        uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> _DAT_54488620,
                                                                            CONCAT24(sVar24,uVar25))
                                                                  >> 0x20) >> _DAT_54488628) +
                                                          unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar25 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,sVar27)
                                                           >> _DAT_54488628) + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar26)
                                                           >> _DAT_54488628) + unaff_EBP) * 4)));
        uVar10 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar21;
        if ((int)uVar10 != -1) {
          if ((int)uVar10 == 0) {
            _DAT_54488670[-iVar4] = uVar9;
          }
          else {
            _DAT_54488670[-iVar4] = _DAT_54488670[-iVar4] & _DAT_54488578 | ~_DAT_54488578 & uVar9;
          }
        }
        iVar4 = 1 - iVar4;
        if (iVar4 != 0) {
          while( true ) {
            do {
              uVar25 = (uint)uVar21;
              uVar19 = (uint)((ulonglong)uVar21 >> 0x20);
              iVar2 = uVar25 + (int)_DAT_544885e8;
              iVar23 = uVar19 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar21 = CONCAT44(iVar23 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                iVar2 + (int)_DAT_544885f0);
              puVar5[iVar4] =
                   _DAT_54488d78 & CONCAT44(iVar23,iVar2) | CONCAT44(uVar19 >> 0x10,uVar25 >> 0x10);
              puVar5 = _DAT_54488674;
              puVar6 = _DAT_54488670;
              uVar12 = (ushort)_DAT_544885d8;
              uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar16 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar17 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              sVar27 = (short)(_DAT_544885e0 >> 0x10);
              sVar26 = (short)_DAT_544885e0;
              sVar28 = (short)(_DAT_544885e0 >> 0x20);
              sVar24 = (short)(_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar26 + (short)_DAT_54488610)));
              uVar25 = CONCAT22(uVar16 >> _DAT_54488620,sVar28);
              uVar10 = pmulhw(uVar13,uVar8);
              uVar9 = psllw(uVar10,2);
              _DAT_544885d8 =
                   CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar12 + (short)_DAT_54488618)));
              uVar13 = psllw(uVar13,4);
              uVar10 = psllw(uVar13,6);
              uVar10 = pmulhw(uVar10,uVar18);
              uVar13 = pmulhw(uVar13,uVar20);
              uVar14 = CONCAT26((ushort)((ulonglong)uVar13 >> 0x33),
                                CONCAT24((ushort)((ulonglong)uVar13 >> 0x20) >> 3,
                                         CONCAT22((ushort)((ulonglong)uVar13 >> 0x10) >> 3,
                                                  (ushort)uVar13 >> 3))) & _DAT_54488508;
              uVar8 = CONCAT26((short)((ulonglong)uVar8 >> 0x30) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x30),
                               CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                        CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                                 (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                                 (short)uVar8 + (short)_DAT_544885f8)));
              uVar18 = CONCAT26((short)((ulonglong)uVar18 >> 0x30) +
                                (short)((ulonglong)_DAT_54488608 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar18 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488608 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar18 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488608 >> 0x10),
                                                  (short)uVar18 + (short)_DAT_54488608)));
              uVar20 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) +
                                (short)((ulonglong)_DAT_54488600 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar20 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488600 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar20 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488600 >> 0x10),
                                                  (short)uVar20 + (short)_DAT_54488600)));
              uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar17 >> 
                                                  _DAT_54488620,CONCAT24(sVar24,uVar25)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar25 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar15 >> _DAT_54488620,
                                                                           sVar27) >> _DAT_54488628)
                                                                + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,
                                                                           sVar26) >> _DAT_54488628)
                                                                + unaff_EBP) * 4)));
              DAT_544885a0 = uVar21;
              _DAT_54488670[iVar4] =
                   uVar9 & _DAT_54488500 |
                   CONCAT26((ushort)((ulonglong)uVar10 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 9,
                                              (ushort)uVar10 >> 9))) | uVar14;
              iVar4 = iVar4 + 1;
            } while (iVar4 != 0);
            iVar4 = (int)_DAT_54488678 - (int)puVar6;
            if (iVar4 == 0) break;
            iVar4 = iVar4 >> 3;
            if (_DAT_544880e0 < iVar4) {
              iVar4 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar6 + iVar4;
            puVar5 = puVar5 + iVar4;
            iVar4 = -iVar4;
            _DAT_54488674 = puVar5;
            FUN_54471c14();
            _DAT_544885d8 = extraout_MM1_00;
            _DAT_544885e0 = uVar14;
          }
        }
        uVar25 = (uint)((ulonglong)uVar21 >> 0x20);
        _DAT_54488578 = 0;
        uVar9 = _DAT_54488d78 &
                CONCAT44(uVar25 + (int)((ulonglong)_DAT_544885e8 >> 0x20),
                         (uint)uVar21 + (int)_DAT_544885e8) |
                CONCAT44(uVar25 >> 0x10,(uint)uVar21 >> 0x10);
        puVar6 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar21 = pmulhw(uVar13,uVar8);
      uVar8 = psllw(uVar13,10);
      uVar13 = psllw(uVar13,4);
      uVar13 = pmulhw(uVar13,uVar20);
      uVar8 = pmulhw(uVar8,uVar18);
      uVar9 = psllw(uVar21,2);
      uVar9 = CONCAT26((ushort)((ulonglong)uVar8 >> 0x39),
                       CONCAT24((ushort)((ulonglong)uVar8 >> 0x20) >> 9,
                                CONCAT22((ushort)((ulonglong)uVar8 >> 0x10) >> 9,(ushort)uVar8 >> 9)
                               )) |
              uVar9 & _DAT_54488500 |
              CONCAT26((ushort)((ulonglong)uVar13 >> 0x33),
                       CONCAT24((ushort)((ulonglong)uVar13 >> 0x20) >> 3,
                                CONCAT22((ushort)((ulonglong)uVar13 >> 0x10) >> 3,
                                         (ushort)uVar13 >> 3))) & _DAT_54488508;
      uVar8 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar8 != -1) {
        if ((int)uVar8 == 0) {
          *puVar6 = uVar9;
        }
        else {
          *puVar6 = *puVar6 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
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
    uVar25 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar12 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar26 = uVar12 - (-(ushort)in_EAX & 0xfff);
    uVar7 = CONCAT22(sVar26,sVar26);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar25 & 0x80000000) != 0) {
        uVar25 = uVar25 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar25 & 0x40000000) == 0; uVar25 = uVar25 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar25,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar12,uVar12),CONCAT22(uVar12,uVar12));
    iVar4 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar4 != 0);
  return;
}


