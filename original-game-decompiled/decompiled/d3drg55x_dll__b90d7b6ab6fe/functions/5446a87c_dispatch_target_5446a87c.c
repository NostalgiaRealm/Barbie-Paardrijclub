
/* ==== dispatch_target_5446a87c @ 5446a87c ==== 
 * signature: undefined dispatch_target_5446a87c(void)
 * body: 5446a87c-5446af3d
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446a87c(void)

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
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar14;
  ushort uVar16;
  ushort uVar17;
  undefined8 in_MM2;
  ushort uVar18;
  undefined8 uVar15;
  undefined8 uVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uVar23;
  int iVar24;
  short sVar25;
  undefined8 in_MM5;
  uint uVar26;
  undefined8 in_MM6;
  short sVar27;
  short sVar28;
  short sVar29;
  undefined8 in_MM7;
  
  iVar4 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar4;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar21 = pmulhw(_DAT_544881e0,in_MM2);
      uVar26 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar15 = CONCAT44(uVar26 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar8 = CONCAT44(uVar26 << 0x10,(uint)in_MM0 << 0x10);
      uVar22 = psllw(uVar21,4);
      uVar21 = pmaddwd(DAT_544881c8,uVar8);
      uVar19 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar15);
      sVar27 = (short)in_MM7 - (short)uVar22;
      sVar28 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar22 >> 0x10);
      sVar29 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar22 >> 0x20);
      uVar8 = pmaddwd(uVar8,CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar22 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),uVar15);
      uVar15 = CONCAT44(((int)((ulonglong)uVar21 >> 0x20) + (int)((longlong)uVar19 >> 0x2f)) * 0x10,
                        ((int)uVar21 + ((int)uVar19 >> 0xf)) * 0x10);
      uVar20 = (int)in_MM5 + ((int)uVar8 + ((int)uVar22 >> 0xf)) * -0x10;
      uVar8 = CONCAT26(sVar29 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar29 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar29 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar29 + (short)_DAT_54488c80)));
      uVar19 = CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar27 + (short)_DAT_54488c90)));
      uVar21 = CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar28 + (short)_DAT_54488c88)));
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar26 = unaff_EDI + iVar2 * 2;
      puVar5 = (ulonglong *)(unaff_ESI + iVar2 * 2 & 0xfffffff8);
      puVar6 = (ulonglong *)(uVar26 & 0xfffffff8);
      iVar4 = (int)(uVar1 - (int)puVar6) >> 3;
      _DAT_54488678 = puVar6 + iVar4;
      if (((DAT_54488f88 & 8) != 0) && (_DAT_544880e8 < iVar4)) {
        iVar4 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_54471a05();
      uVar23 = uVar20 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      uVar14 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar17 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      (ushort)extraout_MM1 + (short)_DAT_54488618)));
      sVar27 = (short)((ulonglong)uVar15 >> 0x10);
      sVar28 = (short)((ulonglong)uVar15 >> 0x20);
      sVar29 = (short)((ulonglong)uVar15 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar29 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      (short)uVar15 + (short)_DAT_54488610)));
      uVar13 = CONCAT22(uVar16 >> _DAT_54488620,sVar28);
      uVar3 = (undefined3)((uint)extraout_EDX >> 8);
      uVar15 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar3,*(undefined1 *)
                                                         (((uint)(CONCAT26(uVar17 >> _DAT_54488620,
                                                                           CONCAT24(sVar29,uVar13))
                                                                 >> 0x20) >> _DAT_54488628) +
                                                         unaff_EBP)) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar3,*(undefined1 *)
                                                         ((uVar13 >> _DAT_54488628) + unaff_EBP)) *
                                         4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,sVar27)
                                                         >> _DAT_54488628) + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22((ushort)extraout_MM1 >>
                                                                   _DAT_54488620,(short)uVar15) >>
                                                         _DAT_54488628) + unaff_EBP) * 4)));
      iVar2 = uVar20 + (int)_DAT_544885e8;
      iVar24 = uVar23 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar12 = *puVar5;
      uVar9 = _DAT_54488d78 & CONCAT44(iVar24,iVar2);
      uVar22 = CONCAT44(iVar24 + (int)((ulonglong)_DAT_544885f0 >> 0x20),iVar2 + (int)_DAT_544885f0)
      ;
      uVar10 = uVar9 | CONCAT44(uVar23 >> 0x10,uVar20 >> 0x10);
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar9 >> 0x30) < (short)(uVar12 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar12 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar9 >> 0x10) < (short)(uVar12 >> 0x10)),
                                      -(ushort)((short)uVar10 < (short)uVar12)))) |
           *(ulonglong *)((uVar26 & 7) * 8 + 0x54488de0);
      if (iVar4 != 0) {
        _DAT_54488674 = puVar5 + iVar4;
        _DAT_54488670 = puVar6 + iVar4;
        _DAT_54488674[-iVar4] = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
        puVar5 = _DAT_54488674;
        uVar14 = (ushort)_DAT_544885d8;
        uVar16 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar17 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar18 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        sVar28 = (short)(_DAT_544885e0 >> 0x10);
        sVar27 = (short)_DAT_544885e0;
        sVar29 = (short)(_DAT_544885e0 >> 0x20);
        sVar25 = (short)(_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar25 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar29 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar27 + (short)_DAT_54488610)));
        uVar26 = CONCAT22(uVar17 >> _DAT_54488620,sVar29);
        uVar11 = pmulhw(uVar15,uVar8);
        uVar12 = psllw(uVar11,1);
        _DAT_544885d8 =
             CONCAT26(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar14 + (short)_DAT_54488618)));
        uVar15 = psllw(uVar15,4);
        uVar11 = psllw(uVar15,6);
        uVar11 = pmulhw(uVar11,uVar19);
        uVar15 = pmulhw(uVar15,uVar21);
        uVar12 = uVar12 & _DAT_54488500 |
                 CONCAT26((ushort)((ulonglong)uVar11 >> 0x39),
                          CONCAT24((ushort)((ulonglong)uVar11 >> 0x20) >> 9,
                                   CONCAT22((ushort)((ulonglong)uVar11 >> 0x10) >> 9,
                                            (ushort)uVar11 >> 9))) |
                 CONCAT26((ushort)((ulonglong)uVar15 >> 0x34),
                          CONCAT24((ushort)((ulonglong)uVar15 >> 0x20) >> 4,
                                   CONCAT22((ushort)((ulonglong)uVar15 >> 0x10) >> 4,
                                            (ushort)uVar15 >> 4))) & _DAT_54488508;
        uVar8 = CONCAT26((short)((ulonglong)uVar8 >> 0x30) +
                         (short)((ulonglong)_DAT_544885f8 >> 0x30),
                         CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                  (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                  CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                           (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                           (short)uVar8 + (short)_DAT_544885f8)));
        uVar19 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) +
                          (short)((ulonglong)_DAT_54488608 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar19 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488608 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar19 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488608 >> 0x10),
                                            (short)uVar19 + (short)_DAT_54488608)));
        uVar21 = CONCAT26((short)((ulonglong)uVar21 >> 0x30) +
                          (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar21 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar21 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            (short)uVar21 + (short)_DAT_54488600)));
        uVar15 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> _DAT_54488620,
                                                                            CONCAT24(sVar25,uVar26))
                                                                  >> 0x20) >> _DAT_54488628) +
                                                          unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar26 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,sVar28)
                                                           >> _DAT_54488628) + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,sVar27)
                                                           >> _DAT_54488628) + unaff_EBP) * 4)));
        uVar11 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar22;
        if ((int)uVar11 != -1) {
          if ((int)uVar11 == 0) {
            _DAT_54488670[-iVar4] = uVar12;
          }
          else {
            _DAT_54488670[-iVar4] = _DAT_54488670[-iVar4] & _DAT_54488578 | ~_DAT_54488578 & uVar12;
          }
        }
        iVar4 = 1 - iVar4;
        if (iVar4 != 0) {
          while( true ) {
            do {
              uVar26 = (uint)uVar22;
              uVar20 = (uint)((ulonglong)uVar22 >> 0x20);
              iVar2 = uVar26 + (int)_DAT_544885e8;
              iVar24 = uVar20 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar12 = puVar5[iVar4];
              uVar9 = _DAT_54488d78 & CONCAT44(iVar24,iVar2);
              uVar22 = CONCAT44(iVar24 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                iVar2 + (int)_DAT_544885f0);
              uVar10 = uVar9 | CONCAT44(uVar20 >> 0x10,uVar26 >> 0x10);
              _DAT_54488578 =
                   CONCAT26(-(ushort)((short)(uVar9 >> 0x30) < (short)(uVar12 >> 0x30)),
                            CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar12 >> 0x20)),
                                     CONCAT22(-(ushort)((short)(uVar9 >> 0x10) <
                                                       (short)(uVar12 >> 0x10)),
                                              -(ushort)((short)uVar10 < (short)uVar12))));
              puVar5[iVar4] = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
              puVar5 = _DAT_54488674;
              puVar6 = _DAT_54488670;
              uVar12 = _DAT_54488578;
              uVar14 = (ushort)_DAT_544885d8;
              uVar16 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar17 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar18 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              sVar28 = (short)(_DAT_544885e0 >> 0x10);
              sVar27 = (short)_DAT_544885e0;
              sVar29 = (short)(_DAT_544885e0 >> 0x20);
              sVar25 = (short)(_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar25 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar29 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar27 + (short)_DAT_54488610)));
              uVar26 = CONCAT22(uVar17 >> _DAT_54488620,sVar29);
              uVar11 = pmulhw(uVar15,uVar8);
              uVar9 = psllw(uVar11,1);
              _DAT_544885d8 =
                   CONCAT26(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar14 + (short)_DAT_54488618)));
              uVar15 = psllw(uVar15,4);
              uVar11 = psllw(uVar15,6);
              uVar11 = pmulhw(uVar11,uVar19);
              uVar15 = pmulhw(uVar15,uVar21);
              uVar9 = uVar9 & _DAT_54488500 |
                      CONCAT26((ushort)((ulonglong)uVar11 >> 0x39),
                               CONCAT24((ushort)((ulonglong)uVar11 >> 0x20) >> 9,
                                        CONCAT22((ushort)((ulonglong)uVar11 >> 0x10) >> 9,
                                                 (ushort)uVar11 >> 9))) |
                      CONCAT26((ushort)((ulonglong)uVar15 >> 0x34),
                               CONCAT24((ushort)((ulonglong)uVar15 >> 0x20) >> 4,
                                        CONCAT22((ushort)((ulonglong)uVar15 >> 0x10) >> 4,
                                                 (ushort)uVar15 >> 4))) & _DAT_54488508;
              uVar8 = CONCAT26((short)((ulonglong)uVar8 >> 0x30) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x30),
                               CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                        CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                                 (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                                 (short)uVar8 + (short)_DAT_544885f8)));
              uVar19 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) +
                                (short)((ulonglong)_DAT_54488608 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar19 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488608 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar19 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488608 >> 0x10),
                                                  (short)uVar19 + (short)_DAT_54488608)));
              uVar21 = CONCAT26((short)((ulonglong)uVar21 >> 0x30) +
                                (short)((ulonglong)_DAT_54488600 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar21 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488600 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar21 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488600 >> 0x10),
                                                  (short)uVar21 + (short)_DAT_54488600)));
              uVar15 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar18 >> 
                                                  _DAT_54488620,CONCAT24(sVar25,uVar26)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar26 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar16 >> _DAT_54488620,
                                                                           sVar28) >> _DAT_54488628)
                                                                + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar14 >> _DAT_54488620,
                                                                           sVar27) >> _DAT_54488628)
                                                                + unaff_EBP) * 4)));
              uVar11 = packsswb(_DAT_54488578,_DAT_54488578);
              DAT_544885a0 = uVar22;
              if ((int)uVar11 != -1) {
                if ((int)uVar11 == 0) {
                  _DAT_54488670[iVar4] = uVar9;
                }
                else {
                  uVar12 = ~_DAT_54488578 & uVar9;
                  _DAT_54488670[iVar4] = _DAT_54488670[iVar4] & _DAT_54488578 | uVar12;
                }
              }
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
            FUN_54471c58();
            _DAT_544885d8 = extraout_MM1_00;
            _DAT_544885e0 = uVar12;
          }
        }
        uVar26 = (uint)((ulonglong)uVar22 >> 0x20);
        uVar12 = *puVar5;
        uVar9 = _DAT_54488d78 &
                CONCAT44(uVar26 + (int)((ulonglong)_DAT_544885e8 >> 0x20),
                         (uint)uVar22 + (int)_DAT_544885e8);
        uVar10 = uVar9 | CONCAT44(uVar26 >> 0x10,(uint)uVar22 >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar9 >> 0x30) < (short)(uVar12 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar12 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar9 >> 0x10) < (short)(uVar12 >> 0x10)),
                                        -(ushort)((short)uVar10 < (short)uVar12))));
        puVar6 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar5 = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar22 = pmulhw(uVar15,uVar8);
      uVar8 = psllw(uVar15,10);
      uVar15 = psllw(uVar15,4);
      uVar15 = pmulhw(uVar15,uVar21);
      uVar8 = pmulhw(uVar8,uVar19);
      uVar12 = psllw(uVar22,1);
      uVar12 = CONCAT26((ushort)((ulonglong)uVar8 >> 0x39),
                        CONCAT24((ushort)((ulonglong)uVar8 >> 0x20) >> 9,
                                 CONCAT22((ushort)((ulonglong)uVar8 >> 0x10) >> 9,(ushort)uVar8 >> 9
                                         ))) |
               uVar12 & _DAT_54488500 |
               CONCAT26((ushort)((ulonglong)uVar15 >> 0x34),
                        CONCAT24((ushort)((ulonglong)uVar15 >> 0x20) >> 4,
                                 CONCAT22((ushort)((ulonglong)uVar15 >> 0x10) >> 4,
                                          (ushort)uVar15 >> 4))) & _DAT_54488508;
      uVar8 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar8 != -1) {
        if ((int)uVar8 == 0) {
          *puVar6 = uVar12;
        }
        else {
          *puVar6 = *puVar6 & _DAT_54488578 | ~_DAT_54488578 & uVar12;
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
    uVar26 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar14 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar27 = uVar14 - (-(ushort)in_EAX & 0xfff);
    uVar7 = CONCAT22(sVar27,sVar27);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar26 & 0x80000000) != 0) {
        uVar26 = uVar26 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar26 & 0x40000000) == 0; uVar26 = uVar26 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar26,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar14,uVar14),CONCAT22(uVar14,uVar14));
    iVar4 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar4 != 0);
  return;
}


