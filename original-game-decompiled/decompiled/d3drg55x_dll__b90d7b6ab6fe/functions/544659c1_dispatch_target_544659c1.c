
/* ==== dispatch_target_544659c1 @ 544659c1 ==== 
 * signature: undefined dispatch_target_544659c1(void)
 * body: 544659c1-54465ded
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_544659c1(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_ESI;
  ulonglong *puVar4;
  int unaff_EDI;
  ulonglong *puVar5;
  ushort uVar6;
  undefined4 uVar7;
  ushort uVar12;
  undefined8 in_MM0;
  undefined8 uVar8;
  ulonglong uVar9;
  ushort uVar11;
  ushort uVar13;
  ulonglong uVar10;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  undefined8 uVar14;
  uint uVar18;
  undefined8 in_MM2;
  undefined8 uVar19;
  ulonglong uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined8 in_MM5;
  undefined8 uVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  undefined8 in_MM7;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar19 = pmulhw(in_MM2,_DAT_544881e0);
      uVar18 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar8 = pmaddwd(CONCAT44(uVar18 << 0x10,(uint)in_MM0 << 0x10),
                      CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar19 = psllw(uVar19,4);
      sVar31 = (short)in_MM7 - (short)uVar19;
      sVar32 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar19 >> 0x10);
      sVar33 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar19 >> 0x20);
      uVar19 = pmaddwd(CONCAT44(uVar18 >> 0x10,(uint)in_MM0 >> 0x10),
                       CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))));
      uVar25 = (int)in_MM5 + ((int)uVar8 + ((int)uVar19 >> 0xf)) * -0x10;
      uVar8 = *(undefined8 *)((_DAT_544882c4 & 3 | _DAT_544882c0) * 8 + 0x54488278);
      uVar19 = paddusw(CONCAT26(sVar33 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                                CONCAT24(sVar33 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                         CONCAT22(sVar33 + (short)((ulonglong)_DAT_54488c80 >> 0x10)
                                                  ,sVar33 + (short)_DAT_54488c80))),uVar8);
      uVar30 = paddusw(CONCAT26(sVar32 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                                CONCAT24(sVar32 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                         CONCAT22(sVar32 + (short)((ulonglong)_DAT_54488c88 >> 0x10)
                                                  ,sVar32 + (short)_DAT_54488c88))),uVar8);
      uVar8 = paddusw(CONCAT26(sVar31 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                               CONCAT24(sVar31 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                        CONCAT22(sVar31 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                                 sVar31 + (short)_DAT_54488c90))),uVar8);
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar18 = unaff_EDI + iVar2 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + iVar2 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar18 & 0xfffffff8);
      iVar3 = (int)(uVar1 - (int)puVar5) >> 3;
      uVar27 = uVar25 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      iVar2 = uVar25 + (int)_DAT_544885e8;
      iVar28 = uVar27 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar10 = *puVar4;
      uVar9 = _DAT_54488d78 & CONCAT44(iVar28,iVar2);
      uVar26 = iVar2 + (int)_DAT_544885f0;
      uVar29 = iVar28 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
      uVar20 = CONCAT44(uVar27 >> 0x10,uVar25 >> 0x10) | uVar9;
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar10 >> 0x30) < (short)(uVar9 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar20 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar10 >> 0x10) < (short)(uVar9 >> 0x10)),
                                      -(ushort)((short)uVar10 < (short)uVar20)))) |
           *(ulonglong *)((uVar18 & 7) * 8 + 0x54488de0);
      DAT_54488190 = in_MM5;
      DAT_54488198 = in_MM7;
      if (iVar3 != 0) {
        puVar4 = puVar4 + iVar3;
        puVar5 = puVar5 + iVar3;
        iVar2 = -iVar3;
        _DAT_54488670 = puVar5;
        _DAT_54488674 = puVar4;
        puVar4[-iVar3] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar20;
        uVar21 = (ushort)uVar19;
        uVar22 = (ushort)((ulonglong)uVar19 >> 0x10);
        uVar23 = (ushort)((ulonglong)uVar19 >> 0x20);
        uVar24 = (ushort)((ulonglong)uVar19 >> 0x30);
        uVar6 = (ushort)uVar30;
        uVar11 = (ushort)((ulonglong)uVar30 >> 0x10);
        uVar12 = (ushort)((ulonglong)uVar30 >> 0x20);
        uVar13 = (ushort)((ulonglong)uVar30 >> 0x30);
        uVar15 = (ushort)((ulonglong)uVar8 >> 0x10);
        uVar16 = (ushort)((ulonglong)uVar8 >> 0x20);
        uVar17 = (ushort)((ulonglong)uVar8 >> 0x30);
        uVar19 = CONCAT26(uVar24 + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                          CONCAT24(uVar23 + (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                   CONCAT22(uVar22 + (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                            uVar21 + (short)_DAT_544885f8)));
        uVar30 = CONCAT26(uVar13 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            uVar6 + (short)_DAT_54488600)));
        uVar10 = CONCAT26(uVar13 >> 6,CONCAT24(uVar12 >> 6,CONCAT22(uVar11 >> 6,uVar6 >> 6))) &
                 _DAT_54488508 |
                 CONCAT26(uVar17 >> 0xb,
                          CONCAT24(uVar16 >> 0xb,CONCAT22(uVar15 >> 0xb,(ushort)uVar8 >> 0xb))) |
                 CONCAT26(uVar24 >> 1,CONCAT24(uVar23 >> 1,CONCAT22(uVar22 >> 1,uVar21 >> 1))) &
                 _DAT_54488500;
        uVar8 = CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                         CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                  CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                           (ushort)uVar8 + (short)_DAT_54488608)));
        uVar14 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar14 != -1) {
          if ((int)uVar14 == 0) {
            puVar5[-iVar3] = uVar10;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar10;
          }
        }
        while( true ) {
          iVar2 = iVar2 + 1;
          iVar3 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          if (iVar2 == 0) break;
          iVar28 = uVar26 + (int)_DAT_544885e8;
          iVar3 = uVar29 + iVar3;
          uVar18 = uVar26 >> 0x10;
          uVar25 = uVar29 >> 0x10;
          uVar10 = puVar4[iVar2];
          uVar9 = _DAT_54488d78 & CONCAT44(iVar3,iVar28);
          uVar26 = iVar28 + (int)_DAT_544885f0;
          uVar29 = iVar3 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
          uVar20 = CONCAT44(uVar25,uVar18) | uVar9;
          _DAT_54488578 =
               CONCAT26(-(ushort)((short)(uVar10 >> 0x30) < (short)(uVar9 >> 0x30)),
                        CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar20 >> 0x20)),
                                 CONCAT22(-(ushort)((short)(uVar10 >> 0x10) < (short)(uVar9 >> 0x10)
                                                   ),-(ushort)((short)uVar10 < (short)uVar20))));
          puVar4[iVar2] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar20;
          uVar21 = (ushort)uVar19;
          uVar22 = (ushort)((ulonglong)uVar19 >> 0x10);
          uVar23 = (ushort)((ulonglong)uVar19 >> 0x20);
          uVar24 = (ushort)((ulonglong)uVar19 >> 0x30);
          uVar6 = (ushort)uVar30;
          uVar11 = (ushort)((ulonglong)uVar30 >> 0x10);
          uVar12 = (ushort)((ulonglong)uVar30 >> 0x20);
          uVar13 = (ushort)((ulonglong)uVar30 >> 0x30);
          uVar15 = (ushort)((ulonglong)uVar8 >> 0x10);
          uVar16 = (ushort)((ulonglong)uVar8 >> 0x20);
          uVar17 = (ushort)((ulonglong)uVar8 >> 0x30);
          uVar19 = CONCAT26(uVar24 + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24(uVar23 + (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22(uVar22 + (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              uVar21 + (short)_DAT_544885f8)));
          uVar30 = CONCAT26(uVar13 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              uVar6 + (short)_DAT_54488600)));
          uVar10 = CONCAT26(uVar13 >> 6,CONCAT24(uVar12 >> 6,CONCAT22(uVar11 >> 6,uVar6 >> 6))) &
                   _DAT_54488508 |
                   CONCAT26(uVar17 >> 0xb,
                            CONCAT24(uVar16 >> 0xb,CONCAT22(uVar15 >> 0xb,(ushort)uVar8 >> 0xb))) |
                   CONCAT26(uVar24 >> 1,CONCAT24(uVar23 >> 1,CONCAT22(uVar22 >> 1,uVar21 >> 1))) &
                   _DAT_54488500;
          uVar8 = CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                           CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                    CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                             (ushort)uVar8 + (short)_DAT_54488608)));
          uVar14 = packsswb(_DAT_54488578,_DAT_54488578);
          if ((int)uVar14 != -1) {
            if ((int)uVar14 == 0) {
              puVar5[iVar2] = uVar10;
            }
            else {
              puVar5[iVar2] = puVar5[iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar10;
            }
          }
        }
        uVar10 = *puVar4;
        uVar9 = _DAT_54488d78 & CONCAT44(uVar29 + iVar3,uVar26 + (int)_DAT_544885e8);
        uVar20 = CONCAT44(uVar29 >> 0x10,uVar26 >> 0x10) | uVar9;
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar10 >> 0x30) < (short)(uVar9 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar20 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar10 >> 0x10) < (short)(uVar9 >> 0x10)),
                                        -(ushort)((short)uVar10 < (short)uVar20))));
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar4 = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar20;
      in_MM7 = DAT_54488198;
      uVar10 = CONCAT26((ushort)((ulonglong)uVar30 >> 0x36),
                        CONCAT24((ushort)((ulonglong)uVar30 >> 0x20) >> 6,
                                 CONCAT22((ushort)((ulonglong)uVar30 >> 0x10) >> 6,
                                          (ushort)uVar30 >> 6))) & _DAT_54488508 |
               CONCAT26((ushort)((ulonglong)uVar8 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar8 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar8 >> 0x10) >> 0xb,
                                          (ushort)uVar8 >> 0xb))) |
               CONCAT26((ushort)((ulonglong)uVar19 >> 0x31),
                        CONCAT24((ushort)((ulonglong)uVar19 >> 0x20) >> 1,
                                 CONCAT22((ushort)((ulonglong)uVar19 >> 0x10) >> 1,
                                          (ushort)uVar19 >> 1))) & _DAT_54488500;
      uVar8 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar8 != -1) {
        if ((int)uVar8 == 0) {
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
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    uVar18 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar6 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar31 = uVar6 - (-(ushort)in_EAX & 0xfff);
    uVar7 = CONCAT22(sVar31,sVar31);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar18 & 0x80000000) != 0) {
        uVar18 = uVar18 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar18 & 0x40000000) == 0; uVar18 = uVar18 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar18,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar6,uVar6),CONCAT22(uVar6,uVar6));
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


