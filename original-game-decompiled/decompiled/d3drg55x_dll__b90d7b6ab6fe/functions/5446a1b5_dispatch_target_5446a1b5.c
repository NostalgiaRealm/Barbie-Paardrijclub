
/* ==== dispatch_target_5446a1b5 @ 5446a1b5 ==== 
 * signature: undefined dispatch_target_5446a1b5(void)
 * body: 5446a1b5-5446a87b
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446a1b5(void)

{
  int in_EAX;
  int iVar1;
  undefined4 extraout_EDX;
  undefined3 uVar2;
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
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar11;
  ushort uVar13;
  ushort uVar14;
  ulonglong in_MM2;
  ushort uVar15;
  undefined8 uVar12;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar23;
  ulonglong uVar22;
  short sVar24;
  undefined8 in_MM5;
  uint uVar25;
  undefined8 in_MM6;
  short sVar26;
  short sVar27;
  short sVar28;
  undefined8 in_MM7;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar1 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (unaff_EBX >> 0xc < iVar1) {
      uVar20 = pmulhw(_DAT_544881e0,in_MM2);
      uVar25 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar12 = CONCAT44(uVar25 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar7 = CONCAT44(uVar25 << 0x10,(uint)in_MM0 << 0x10);
      uVar21 = psllw(uVar20,4);
      uVar20 = pmaddwd(DAT_544881c8,uVar7);
      uVar16 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar12);
      sVar26 = (short)in_MM7 - (short)uVar21;
      sVar27 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar21 >> 0x10);
      sVar28 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar21 >> 0x20);
      uVar7 = pmaddwd(uVar7,CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar21 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),uVar12);
      uVar12 = CONCAT44(((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar16 >> 0x2f)) * 0x10,
                        ((int)uVar20 + ((int)uVar16 >> 0xf)) * 0x10);
      iVar17 = (int)in_MM5 + ((int)uVar7 + ((int)uVar21 >> 0xf)) * -0x10;
      uVar7 = CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar28 + (short)_DAT_54488c80)));
      uVar16 = CONCAT26(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar26 + (short)_DAT_54488c90)));
      uVar20 = CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar27 + (short)_DAT_54488c88)));
      uVar25 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar19 = unaff_EDI + -2 + iVar1 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + -2 + iVar1 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar19 & 0xfffffff8);
      iVar3 = (int)(uVar25 - (int)puVar5) >> 3;
      _DAT_54488678 = puVar5 + iVar3;
      if (((DAT_54488f88 & 8) != 0) && (iVar3 < _DAT_544880e8)) {
        iVar3 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_54471a05();
      iVar1 = iVar17 + (int)DAT_544881d0 * 2;
      uVar11 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar13 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar14 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar11 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      (ushort)extraout_MM1 + (short)_DAT_54488618)));
      sVar26 = (short)((ulonglong)uVar12 >> 0x10);
      sVar27 = (short)((ulonglong)uVar12 >> 0x20);
      sVar28 = (short)((ulonglong)uVar12 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      (short)uVar12 + (short)_DAT_54488610)));
      uVar18 = CONCAT22(uVar13 >> _DAT_54488620,sVar27);
      uVar2 = (undefined3)((uint)extraout_EDX >> 8);
      uVar12 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar2,*(undefined1 *)
                                                         (((uint)(CONCAT26(uVar14 >> _DAT_54488620,
                                                                           CONCAT24(sVar28,uVar18))
                                                                 >> 0x20) >> _DAT_54488628) +
                                                         unaff_EBP)) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar2,*(undefined1 *)
                                                         ((uVar18 >> _DAT_54488628) + unaff_EBP)) *
                                         4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,sVar26)
                                                         >> _DAT_54488628) + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22((ushort)extraout_MM1 >>
                                                                   _DAT_54488620,(short)uVar12) >>
                                                         _DAT_54488628) + unaff_EBP) * 4)));
      uVar18 = iVar1 + (int)_DAT_544885e8;
      uVar23 = iVar17 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar8 = CONCAT44(iVar17,iVar1) & _DAT_54488d78;
      uVar10 = *puVar4;
      uVar9 = uVar8 | CONCAT44(uVar23 >> 0x10,uVar18 >> 0x10);
      uVar22 = CONCAT44(uVar23 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar18 + (int)_DAT_544885f0
                       );
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                      -(ushort)((short)uVar9 < (short)uVar10)))) |
           *(ulonglong *)((uVar19 & 7) * 8 + 0x54488e20);
      if (iVar3 != 0) {
        _DAT_54488674 = puVar4 + iVar3;
        _DAT_54488670 = puVar5 + iVar3;
        _DAT_54488674[-iVar3] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        puVar4 = _DAT_54488674;
        uVar11 = (ushort)_DAT_544885d8;
        uVar13 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar14 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        sVar27 = (short)(_DAT_544885e0 >> 0x10);
        sVar26 = (short)_DAT_544885e0;
        sVar28 = (short)(_DAT_544885e0 >> 0x20);
        sVar24 = (short)(_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar26 + (short)_DAT_54488610)));
        uVar19 = CONCAT22(uVar14 >> _DAT_54488620,sVar28);
        uVar21 = pmulhw(uVar12,uVar7);
        uVar10 = psllw(uVar21,1);
        _DAT_544885d8 =
             CONCAT26(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar11 + (short)_DAT_54488618)));
        uVar12 = psllw(uVar12,4);
        uVar21 = psllw(uVar12,6);
        uVar21 = pmulhw(uVar21,uVar16);
        uVar12 = pmulhw(uVar12,uVar20);
        uVar10 = uVar10 & _DAT_54488500 |
                 CONCAT26((ushort)((ulonglong)uVar21 >> 0x39),
                          CONCAT24((ushort)((ulonglong)uVar21 >> 0x20) >> 9,
                                   CONCAT22((ushort)((ulonglong)uVar21 >> 0x10) >> 9,
                                            (ushort)uVar21 >> 9))) |
                 CONCAT26((ushort)((ulonglong)uVar12 >> 0x34),
                          CONCAT24((ushort)((ulonglong)uVar12 >> 0x20) >> 4,
                                   CONCAT22((ushort)((ulonglong)uVar12 >> 0x10) >> 4,
                                            (ushort)uVar12 >> 4))) & _DAT_54488508;
        uVar7 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) +
                         (short)((ulonglong)_DAT_544885f8 >> 0x30),
                         CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                  (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                  CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                           (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                           (short)uVar7 + (short)_DAT_544885f8)));
        uVar16 = CONCAT26((short)((ulonglong)uVar16 >> 0x30) +
                          (short)((ulonglong)_DAT_54488608 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar16 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488608 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar16 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488608 >> 0x10),
                                            (short)uVar16 + (short)_DAT_54488608)));
        uVar20 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) +
                          (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar20 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar20 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            (short)uVar20 + (short)_DAT_54488600)));
        uVar12 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> _DAT_54488620,
                                                                            CONCAT24(sVar24,uVar19))
                                                                  >> 0x20) >> _DAT_54488628) +
                                                          unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar19 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar13 >> _DAT_54488620,sVar27)
                                                           >> _DAT_54488628) + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,sVar26)
                                                           >> _DAT_54488628) + unaff_EBP) * 4)));
        uVar21 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar22;
        if ((int)uVar21 != -1) {
          if ((int)uVar21 == 0) {
            _DAT_54488670[-iVar3] = uVar10;
          }
          else {
            _DAT_54488670[-iVar3] = _DAT_54488670[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar10;
          }
        }
        iVar3 = -1 - iVar3;
        if (iVar3 != 0) {
          while( true ) {
            do {
              uVar19 = (int)uVar22 + (int)_DAT_544885e8;
              uVar18 = (int)(uVar22 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar8 = uVar22 & _DAT_54488d78;
              uVar10 = puVar4[iVar3];
              uVar9 = uVar8 | CONCAT44(uVar18 >> 0x10,uVar19 >> 0x10);
              uVar22 = CONCAT44(uVar18 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                uVar19 + (int)_DAT_544885f0);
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
              uVar11 = (ushort)_DAT_544885d8;
              uVar13 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar14 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar15 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              sVar27 = (short)(_DAT_544885e0 >> 0x10);
              sVar26 = (short)_DAT_544885e0;
              sVar28 = (short)(_DAT_544885e0 >> 0x20);
              sVar24 = (short)(_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar24 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar26 + (short)_DAT_54488610)));
              uVar19 = CONCAT22(uVar14 >> _DAT_54488620,sVar28);
              uVar21 = pmulhw(uVar12,uVar7);
              uVar8 = psllw(uVar21,1);
              _DAT_544885d8 =
                   CONCAT26(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar11 + (short)_DAT_54488618)));
              uVar12 = psllw(uVar12,4);
              uVar21 = psllw(uVar12,6);
              uVar21 = pmulhw(uVar21,uVar16);
              uVar12 = pmulhw(uVar12,uVar20);
              uVar8 = uVar8 & _DAT_54488500 |
                      CONCAT26((ushort)((ulonglong)uVar21 >> 0x39),
                               CONCAT24((ushort)((ulonglong)uVar21 >> 0x20) >> 9,
                                        CONCAT22((ushort)((ulonglong)uVar21 >> 0x10) >> 9,
                                                 (ushort)uVar21 >> 9))) |
                      CONCAT26((ushort)((ulonglong)uVar12 >> 0x34),
                               CONCAT24((ushort)((ulonglong)uVar12 >> 0x20) >> 4,
                                        CONCAT22((ushort)((ulonglong)uVar12 >> 0x10) >> 4,
                                                 (ushort)uVar12 >> 4))) & _DAT_54488508;
              uVar7 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x30),
                               CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                        CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                                 (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                                 (short)uVar7 + (short)_DAT_544885f8)));
              uVar16 = CONCAT26((short)((ulonglong)uVar16 >> 0x30) +
                                (short)((ulonglong)_DAT_54488608 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar16 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488608 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar16 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488608 >> 0x10),
                                                  (short)uVar16 + (short)_DAT_54488608)));
              uVar20 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) +
                                (short)((ulonglong)_DAT_54488600 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar20 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488600 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar20 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488600 >> 0x10),
                                                  (short)uVar20 + (short)_DAT_54488600)));
              uVar12 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar15 >> 
                                                  _DAT_54488620,CONCAT24(sVar24,uVar19)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar19 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar13 >> _DAT_54488620,
                                                                           sVar27) >> _DAT_54488628)
                                                                + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar11 >> _DAT_54488620,
                                                                           sVar26) >> _DAT_54488628)
                                                                + unaff_EBP) * 4)));
              uVar21 = packsswb(_DAT_54488578,_DAT_54488578);
              DAT_544885a0 = uVar22;
              if ((int)uVar21 != -1) {
                if ((int)uVar21 == 0) {
                  _DAT_54488670[iVar3] = uVar8;
                }
                else {
                  uVar10 = ~_DAT_54488578 & uVar8;
                  _DAT_54488670[iVar3] = _DAT_54488670[iVar3] & _DAT_54488578 | uVar10;
                }
              }
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            iVar3 = (int)_DAT_54488678 - (int)puVar5;
            if (iVar3 == 0) break;
            iVar3 = iVar3 >> 3;
            if (iVar3 < _DAT_544880e0) {
              iVar3 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar5 + iVar3;
            puVar4 = puVar4 + iVar3;
            iVar3 = -iVar3;
            _DAT_54488674 = puVar4;
            FUN_54471c58();
            _DAT_544885d8 = extraout_MM1_00;
            _DAT_544885e0 = uVar10;
          }
        }
        uVar8 = uVar22 & _DAT_54488d78;
        uVar10 = *puVar4;
        uVar9 = uVar8 | CONCAT44((uint)((int)(uVar22 >> 0x20) +
                                       (int)((ulonglong)_DAT_544885e8 >> 0x20)) >> 0x10,
                                 (uint)((int)uVar22 + (int)_DAT_544885e8) >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                        -(ushort)((short)uVar9 < (short)uVar10))));
        puVar5 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar25 & 6) * 8 + 0x54488de0);
      *puVar4 = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar21 = pmulhw(uVar12,uVar7);
      uVar7 = psllw(uVar12,10);
      uVar12 = psllw(uVar12,4);
      uVar12 = pmulhw(uVar12,uVar20);
      uVar7 = pmulhw(uVar7,uVar16);
      uVar10 = psllw(uVar21,1);
      uVar10 = CONCAT26((ushort)((ulonglong)uVar7 >> 0x39),
                        CONCAT24((ushort)((ulonglong)uVar7 >> 0x20) >> 9,
                                 CONCAT22((ushort)((ulonglong)uVar7 >> 0x10) >> 9,(ushort)uVar7 >> 9
                                         ))) |
               uVar10 & _DAT_54488500 |
               CONCAT26((ushort)((ulonglong)uVar12 >> 0x34),
                        CONCAT24((ushort)((ulonglong)uVar12 >> 0x20) >> 4,
                                 CONCAT22((ushort)((ulonglong)uVar12 >> 0x10) >> 4,
                                          (ushort)uVar12 >> 4))) & _DAT_54488508;
      uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar7 != -1) {
        if ((int)uVar7 == 0) {
          *puVar5 = uVar10;
        }
        else {
          *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar25 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar11 = ~((short)in_EAX - (short)DAT_54488dc8);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    sVar26 = (uVar11 & 0x3fff) - (short)DAT_54488dc8;
    uVar6 = CONCAT22(sVar26,sVar26);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar6,uVar6);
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
    in_MM2 = CONCAT44(CONCAT22(uVar11,uVar11),CONCAT22(uVar11,uVar11)) & 0x3fff3fff3fff3fff;
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


