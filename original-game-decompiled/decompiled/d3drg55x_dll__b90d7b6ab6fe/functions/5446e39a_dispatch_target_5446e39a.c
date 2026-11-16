
/* ==== dispatch_target_5446e39a @ 5446e39a ==== 
 * signature: undefined dispatch_target_5446e39a(void)
 * body: 5446e39a-5446ea11
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446e39a(void)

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
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  ushort uVar9;
  ushort uVar12;
  ushort uVar13;
  ulonglong in_MM2;
  ushort uVar14;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar22;
  ulonglong uVar21;
  short sVar23;
  undefined8 in_MM5;
  uint uVar24;
  undefined8 in_MM6;
  short sVar25;
  short sVar26;
  short sVar27;
  undefined8 in_MM7;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar1 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (unaff_EBX >> 0xc < iVar1) {
      uVar19 = pmulhw(_DAT_544881e0,in_MM2);
      uVar24 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar10 = CONCAT44(uVar24 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar7 = CONCAT44(uVar24 << 0x10,(uint)in_MM0 << 0x10);
      uVar20 = psllw(uVar19,4);
      uVar19 = pmaddwd(DAT_544881c8,uVar7);
      uVar15 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar10);
      sVar25 = (short)in_MM7 - (short)uVar20;
      sVar26 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar20 >> 0x10);
      sVar27 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar20 >> 0x20);
      uVar7 = pmaddwd(uVar7,CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar20 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),uVar10);
      uVar10 = CONCAT44(((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar15 >> 0x2f)) * 0x10,
                        ((int)uVar19 + ((int)uVar15 >> 0xf)) * 0x10);
      iVar16 = (int)in_MM5 + ((int)uVar7 + ((int)uVar20 >> 0xf)) * -0x10;
      uVar7 = CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                       CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488c80 >> 0x10),
                                         sVar27 + (short)_DAT_54488c80)));
      uVar15 = CONCAT26(sVar25 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                        CONCAT24(sVar25 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                 CONCAT22(sVar25 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                          sVar25 + (short)_DAT_54488c90)));
      uVar19 = CONCAT26(sVar26 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                        CONCAT24(sVar26 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                 CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488c88 >> 0x10),
                                          sVar26 + (short)_DAT_54488c88)));
      uVar24 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar18 = unaff_EDI + -2 + iVar1 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + -2 + iVar1 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar18 & 0xfffffff8);
      iVar3 = (int)(uVar24 - (int)puVar5) >> 3;
      _DAT_54488678 = puVar5 + iVar3;
      if (((DAT_54488f88 & 8) != 0) && (iVar3 < _DAT_544880e8)) {
        iVar3 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      DAT_54488198 = in_MM7;
      FUN_54471a05();
      iVar1 = iVar16 + (int)DAT_544881d0 * 2;
      uVar9 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar12 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar13 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      _DAT_544885d8 =
           CONCAT26(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                    CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                             CONCAT22(uVar9 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                      (ushort)extraout_MM1 + (short)_DAT_54488618)));
      sVar25 = (short)((ulonglong)uVar10 >> 0x10);
      sVar26 = (short)((ulonglong)uVar10 >> 0x20);
      sVar27 = (short)((ulonglong)uVar10 >> 0x30);
      _DAT_544885e0 =
           CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                    CONCAT24(sVar26 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                             CONCAT22(sVar25 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                      (short)uVar10 + (short)_DAT_54488610)));
      uVar17 = CONCAT22(uVar12 >> _DAT_54488620,sVar26);
      uVar2 = (undefined3)((uint)extraout_EDX >> 8);
      uVar10 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar2,*(undefined1 *)
                                                         (((uint)(CONCAT26(uVar13 >> _DAT_54488620,
                                                                           CONCAT24(sVar27,uVar17))
                                                                 >> 0x20) >> _DAT_54488628) +
                                                         unaff_EBP)) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         CONCAT31(uVar2,*(undefined1 *)
                                                         ((uVar17 >> _DAT_54488628) + unaff_EBP)) *
                                         4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22(uVar9 >> _DAT_54488620,sVar25) >>
                                                         _DAT_54488628) + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 +
                                         (uint)*(byte *)((CONCAT22((ushort)extraout_MM1 >>
                                                                   _DAT_54488620,(short)uVar10) >>
                                                         _DAT_54488628) + unaff_EBP) * 4)));
      uVar17 = iVar1 + (int)_DAT_544885e8;
      uVar22 = iVar16 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar21 = CONCAT44(uVar22 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar17 + (int)_DAT_544885f0
                       );
      uVar8 = CONCAT44(iVar16,iVar1) & _DAT_54488d78 | CONCAT44(uVar22 >> 0x10,uVar17 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar18 & 7) * 8 + 0x54488e20);
      if (iVar3 != 0) {
        _DAT_54488674 = puVar4 + iVar3;
        _DAT_54488670 = puVar5 + iVar3;
        _DAT_54488674[-iVar3] = _DAT_54488674[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar8;
        puVar4 = _DAT_54488674;
        uVar9 = (ushort)_DAT_544885d8;
        uVar12 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
        uVar13 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
        uVar14 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
        sVar26 = (short)(_DAT_544885e0 >> 0x10);
        sVar25 = (short)_DAT_544885e0;
        sVar27 = (short)(_DAT_544885e0 >> 0x20);
        sVar23 = (short)(_DAT_544885e0 >> 0x30);
        _DAT_544885e0 =
             CONCAT26(sVar23 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                      CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                               CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                        sVar25 + (short)_DAT_54488610)));
        uVar18 = CONCAT22(uVar13 >> _DAT_54488620,sVar27);
        uVar20 = pmulhw(uVar10,uVar7);
        uVar8 = psllw(uVar20,1);
        _DAT_544885d8 =
             CONCAT26(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                      CONCAT24(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                               CONCAT22(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                        uVar9 + (short)_DAT_54488618)));
        uVar10 = psllw(uVar10,4);
        uVar20 = psllw(uVar10,6);
        uVar20 = pmulhw(uVar20,uVar15);
        uVar10 = pmulhw(uVar10,uVar19);
        uVar8 = uVar8 & _DAT_54488500 |
                CONCAT26((ushort)((ulonglong)uVar20 >> 0x39),
                         CONCAT24((ushort)((ulonglong)uVar20 >> 0x20) >> 9,
                                  CONCAT22((ushort)((ulonglong)uVar20 >> 0x10) >> 9,
                                           (ushort)uVar20 >> 9))) |
                CONCAT26((ushort)((ulonglong)uVar10 >> 0x34),
                         CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 4,
                                  CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 4,
                                           (ushort)uVar10 >> 4))) & _DAT_54488508;
        uVar7 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) +
                         (short)((ulonglong)_DAT_544885f8 >> 0x30),
                         CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                  (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                  CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                           (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                           (short)uVar7 + (short)_DAT_544885f8)));
        uVar15 = CONCAT26((short)((ulonglong)uVar15 >> 0x30) +
                          (short)((ulonglong)_DAT_54488608 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar15 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488608 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar15 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488608 >> 0x10),
                                            (short)uVar15 + (short)_DAT_54488608)));
        uVar19 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) +
                          (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar19 >> 0x20) +
                                   (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar19 >> 0x10) +
                                            (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            (short)uVar19 + (short)_DAT_54488600)));
        uVar10 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)(((uint)(CONCAT26(uVar14 >> _DAT_54488620,
                                                                            CONCAT24(sVar23,uVar18))
                                                                  >> 0x20) >> _DAT_54488628) +
                                                          unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((uVar18 >> _DAT_54488628) + unaff_EBP) *
                                           4)),
                          CONCAT22((short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,sVar26)
                                                           >> _DAT_54488628) + unaff_EBP) * 4),
                                   (short)*(undefined4 *)
                                           (&DAT_54488680 +
                                           (uint)*(byte *)((CONCAT22(uVar9 >> _DAT_54488620,sVar25)
                                                           >> _DAT_54488628) + unaff_EBP) * 4)));
        uVar20 = packsswb(_DAT_54488578,_DAT_54488578);
        DAT_544885a0 = uVar21;
        if ((int)uVar20 != -1) {
          if ((int)uVar20 == 0) {
            _DAT_54488670[-iVar3] = uVar8;
          }
          else {
            _DAT_54488670[-iVar3] = _DAT_54488670[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar8;
          }
        }
        iVar3 = -1 - iVar3;
        if (iVar3 != 0) {
          while( true ) {
            do {
              uVar18 = (int)uVar21 + (int)_DAT_544885e8;
              uVar17 = (int)(uVar21 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar8 = uVar21 & _DAT_54488d78;
              uVar21 = CONCAT44(uVar17 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                uVar18 + (int)_DAT_544885f0);
              puVar4[iVar3] = uVar8 | CONCAT44(uVar17 >> 0x10,uVar18 >> 0x10);
              puVar4 = _DAT_54488674;
              puVar5 = _DAT_54488670;
              uVar9 = (ushort)_DAT_544885d8;
              uVar12 = (ushort)((ulonglong)_DAT_544885d8 >> 0x10);
              uVar13 = (ushort)((ulonglong)_DAT_544885d8 >> 0x20);
              uVar14 = (ushort)((ulonglong)_DAT_544885d8 >> 0x30);
              sVar26 = (short)(_DAT_544885e0 >> 0x10);
              sVar25 = (short)_DAT_544885e0;
              sVar27 = (short)(_DAT_544885e0 >> 0x20);
              sVar23 = (short)(_DAT_544885e0 >> 0x30);
              _DAT_544885e0 =
                   CONCAT26(sVar23 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                            CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                     CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                              sVar25 + (short)_DAT_54488610)));
              uVar18 = CONCAT22(uVar13 >> _DAT_54488620,sVar27);
              uVar20 = pmulhw(uVar10,uVar7);
              uVar8 = psllw(uVar20,1);
              _DAT_544885d8 =
                   CONCAT26(uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                            CONCAT24(uVar13 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                     CONCAT22(uVar12 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                              uVar9 + (short)_DAT_54488618)));
              uVar10 = psllw(uVar10,4);
              uVar20 = psllw(uVar10,6);
              uVar20 = pmulhw(uVar20,uVar15);
              uVar10 = pmulhw(uVar10,uVar19);
              uVar11 = CONCAT26((ushort)((ulonglong)uVar10 >> 0x34),
                                CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 4,
                                         CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 4,
                                                  (ushort)uVar10 >> 4))) & _DAT_54488508;
              uVar7 = CONCAT26((short)((ulonglong)uVar7 >> 0x30) +
                               (short)((ulonglong)_DAT_544885f8 >> 0x30),
                               CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                        (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                        CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                                 (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                                 (short)uVar7 + (short)_DAT_544885f8)));
              uVar15 = CONCAT26((short)((ulonglong)uVar15 >> 0x30) +
                                (short)((ulonglong)_DAT_54488608 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar15 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488608 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar15 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488608 >> 0x10),
                                                  (short)uVar15 + (short)_DAT_54488608)));
              uVar19 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) +
                                (short)((ulonglong)_DAT_54488600 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar19 >> 0x20) +
                                         (short)((ulonglong)_DAT_54488600 >> 0x20),
                                         CONCAT22((short)((ulonglong)uVar19 >> 0x10) +
                                                  (short)((ulonglong)_DAT_54488600 >> 0x10),
                                                  (short)uVar19 + (short)_DAT_54488600)));
              uVar10 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)(((uint)(CONCAT26(uVar14 >> 
                                                  _DAT_54488620,CONCAT24(sVar23,uVar18)) >> 0x20) >>
                                                  _DAT_54488628) + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((uVar18 >> _DAT_54488628) +
                                                                unaff_EBP) * 4)),
                                CONCAT22((short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar12 >> _DAT_54488620,
                                                                           sVar26) >> _DAT_54488628)
                                                                + unaff_EBP) * 4),
                                         (short)*(undefined4 *)
                                                 (&DAT_54488680 +
                                                 (uint)*(byte *)((CONCAT22(uVar9 >> _DAT_54488620,
                                                                           sVar25) >> _DAT_54488628)
                                                                + unaff_EBP) * 4)));
              DAT_544885a0 = uVar21;
              _DAT_54488670[iVar3] =
                   uVar8 & _DAT_54488500 |
                   CONCAT26((ushort)((ulonglong)uVar20 >> 0x39),
                            CONCAT24((ushort)((ulonglong)uVar20 >> 0x20) >> 9,
                                     CONCAT22((ushort)((ulonglong)uVar20 >> 0x10) >> 9,
                                              (ushort)uVar20 >> 9))) | uVar11;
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
            _DAT_544885e0 = uVar11;
          }
        }
        _DAT_54488578 = 0;
        uVar8 = uVar21 & _DAT_54488d78 |
                CONCAT44((uint)((int)(uVar21 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20)) >>
                         0x10,(uint)((int)uVar21 + (int)_DAT_544885e8) >> 0x10);
        puVar5 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar24 & 6) * 8 + 0x54488de0);
      *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
      in_MM7 = DAT_54488198;
      in_MM6 = DAT_54488188;
      uVar20 = pmulhw(uVar10,uVar7);
      uVar7 = psllw(uVar10,10);
      uVar10 = psllw(uVar10,4);
      uVar10 = pmulhw(uVar10,uVar19);
      uVar7 = pmulhw(uVar7,uVar15);
      uVar8 = psllw(uVar20,1);
      uVar8 = CONCAT26((ushort)((ulonglong)uVar7 >> 0x39),
                       CONCAT24((ushort)((ulonglong)uVar7 >> 0x20) >> 9,
                                CONCAT22((ushort)((ulonglong)uVar7 >> 0x10) >> 9,(ushort)uVar7 >> 9)
                               )) |
              uVar8 & _DAT_54488500 |
              CONCAT26((ushort)((ulonglong)uVar10 >> 0x34),
                       CONCAT24((ushort)((ulonglong)uVar10 >> 0x20) >> 4,
                                CONCAT22((ushort)((ulonglong)uVar10 >> 0x10) >> 4,
                                         (ushort)uVar10 >> 4))) & _DAT_54488508;
      uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar7 != -1) {
        if ((int)uVar7 == 0) {
          *puVar5 = uVar8;
        }
        else {
          *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar24 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar9 = ~((short)in_EAX - (short)DAT_54488dc8);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    sVar25 = (uVar9 & 0x3fff) - (short)DAT_54488dc8;
    uVar6 = CONCAT22(sVar25,sVar25);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar6,uVar6);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar24 & 0x80000000) != 0) {
        uVar24 = uVar24 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar24 & 0x40000000) == 0; uVar24 = uVar24 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar24,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar9,uVar9),CONCAT22(uVar9,uVar9)) & 0x3fff3fff3fff3fff;
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


