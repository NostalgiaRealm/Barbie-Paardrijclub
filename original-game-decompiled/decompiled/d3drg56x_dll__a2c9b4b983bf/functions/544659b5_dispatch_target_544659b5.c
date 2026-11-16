
/* ==== dispatch_target_544659b5 @ 544659b5 ==== 
 * signature: undefined dispatch_target_544659b5(void)
 * body: 544659b5-54465dd5
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_544659b5(void)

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
  ushort uVar10;
  undefined4 uVar7;
  ushort uVar11;
  undefined8 in_MM0;
  undefined8 uVar8;
  ulonglong uVar9;
  ushort uVar12;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  undefined8 uVar13;
  uint uVar17;
  undefined8 in_MM2;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined8 in_MM5;
  ulonglong uVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  undefined8 in_MM7;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar18 = pmulhw(in_MM2,_DAT_544881e0);
      uVar17 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar8 = pmaddwd(CONCAT44(uVar17 << 0x10,(uint)in_MM0 << 0x10),
                      CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar18 = psllw(uVar18,4);
      sVar27 = (short)in_MM7 - (short)uVar18;
      sVar28 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar18 >> 0x10);
      sVar29 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar18 >> 0x20);
      uVar18 = pmaddwd(CONCAT44(uVar17 >> 0x10,(uint)in_MM0 >> 0x10),
                       CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))));
      uVar21 = (int)in_MM5 + ((int)uVar8 + ((int)uVar18 >> 0xf)) * -0x10;
      uVar8 = *(undefined8 *)((_DAT_544882c4 & 3 | _DAT_544882c0) * 8 + 0x54488278);
      uVar26 = paddusw(CONCAT26(sVar29 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                                CONCAT24(sVar29 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                         CONCAT22(sVar29 + (short)((ulonglong)_DAT_54488c80 >> 0x10)
                                                  ,sVar29 + (short)_DAT_54488c80))),uVar8);
      uVar18 = paddusw(CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                                CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                         CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488c88 >> 0x10)
                                                  ,sVar28 + (short)_DAT_54488c88))),uVar8);
      uVar8 = paddusw(CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                               CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                        CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                                 sVar27 + (short)_DAT_54488c90))),uVar8);
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar17 = unaff_EDI + iVar2 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + iVar2 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar17 & 0xfffffff8);
      iVar3 = (int)(uVar1 - (int)puVar5) >> 3;
      uVar23 = uVar21 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      iVar2 = uVar21 + (int)_DAT_544885e8;
      iVar24 = uVar23 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar20 = *puVar4;
      uVar9 = _DAT_54488d78 & CONCAT44(iVar24,iVar2);
      uVar22 = iVar2 + (int)_DAT_544885f0;
      uVar25 = iVar24 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
      uVar19 = CONCAT44(uVar23 >> 0x10,uVar21 >> 0x10) | uVar9;
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar20 >> 0x30) < (short)(uVar9 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar20 >> 0x20) < (short)(uVar19 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar20 >> 0x10) < (short)(uVar9 >> 0x10)),
                                      -(ushort)((short)uVar20 < (short)uVar19)))) |
           *(ulonglong *)((uVar17 & 7) * 8 + 0x54488de0);
      DAT_54488190 = in_MM5;
      DAT_54488198 = in_MM7;
      if (iVar3 != 0) {
        puVar4 = puVar4 + iVar3;
        puVar5 = puVar5 + iVar3;
        iVar2 = -iVar3;
        _DAT_54488670 = puVar5;
        _DAT_54488674 = puVar4;
        puVar4[-iVar3] = uVar20 & _DAT_54488578 | ~_DAT_54488578 & uVar19;
        uVar20 = uVar26 & _DAT_54488500;
        uVar6 = (ushort)uVar18;
        uVar10 = (ushort)((ulonglong)uVar18 >> 0x10);
        uVar11 = (ushort)((ulonglong)uVar18 >> 0x20);
        uVar12 = (ushort)((ulonglong)uVar18 >> 0x30);
        uVar14 = (ushort)((ulonglong)uVar8 >> 0x10);
        uVar15 = (ushort)((ulonglong)uVar8 >> 0x20);
        uVar16 = (ushort)((ulonglong)uVar8 >> 0x30);
        uVar26 = CONCAT26((short)(uVar26 >> 0x30) + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                          CONCAT24((short)(uVar26 >> 0x20) +
                                   (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                   CONCAT22((short)(uVar26 >> 0x10) +
                                            (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                            (short)uVar26 + (short)_DAT_544885f8)));
        uVar18 = CONCAT26(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22(uVar10 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            uVar6 + (short)_DAT_54488600)));
        uVar20 = CONCAT26(uVar12 >> 5,CONCAT24(uVar11 >> 5,CONCAT22(uVar10 >> 5,uVar6 >> 5))) &
                 _DAT_54488508 |
                 CONCAT26(uVar16 >> 0xb,
                          CONCAT24(uVar15 >> 0xb,CONCAT22(uVar14 >> 0xb,(ushort)uVar8 >> 0xb))) |
                 uVar20;
        uVar8 = CONCAT26(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                         CONCAT24(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                  CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                           (ushort)uVar8 + (short)_DAT_54488608)));
        uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar13 != -1) {
          if ((int)uVar13 == 0) {
            puVar5[-iVar3] = uVar20;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar20;
          }
        }
        while( true ) {
          iVar2 = iVar2 + 1;
          iVar3 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          if (iVar2 == 0) break;
          iVar24 = uVar22 + (int)_DAT_544885e8;
          iVar3 = uVar25 + iVar3;
          uVar17 = uVar22 >> 0x10;
          uVar21 = uVar25 >> 0x10;
          uVar20 = puVar4[iVar2];
          uVar9 = _DAT_54488d78 & CONCAT44(iVar3,iVar24);
          uVar22 = iVar24 + (int)_DAT_544885f0;
          uVar25 = iVar3 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
          uVar19 = CONCAT44(uVar21,uVar17) | uVar9;
          _DAT_54488578 =
               CONCAT26(-(ushort)((short)(uVar20 >> 0x30) < (short)(uVar9 >> 0x30)),
                        CONCAT24(-(ushort)((short)(uVar20 >> 0x20) < (short)(uVar19 >> 0x20)),
                                 CONCAT22(-(ushort)((short)(uVar20 >> 0x10) < (short)(uVar9 >> 0x10)
                                                   ),-(ushort)((short)uVar20 < (short)uVar19))));
          puVar4[iVar2] = uVar20 & _DAT_54488578 | ~_DAT_54488578 & uVar19;
          uVar20 = uVar26 & _DAT_54488500;
          uVar6 = (ushort)uVar18;
          uVar10 = (ushort)((ulonglong)uVar18 >> 0x10);
          uVar11 = (ushort)((ulonglong)uVar18 >> 0x20);
          uVar12 = (ushort)((ulonglong)uVar18 >> 0x30);
          uVar14 = (ushort)((ulonglong)uVar8 >> 0x10);
          uVar15 = (ushort)((ulonglong)uVar8 >> 0x20);
          uVar16 = (ushort)((ulonglong)uVar8 >> 0x30);
          uVar26 = CONCAT26((short)(uVar26 >> 0x30) + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24((short)(uVar26 >> 0x20) +
                                     (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22((short)(uVar26 >> 0x10) +
                                              (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              (short)uVar26 + (short)_DAT_544885f8)));
          uVar18 = CONCAT26(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22(uVar10 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              uVar6 + (short)_DAT_54488600)));
          uVar20 = CONCAT26(uVar12 >> 5,CONCAT24(uVar11 >> 5,CONCAT22(uVar10 >> 5,uVar6 >> 5))) &
                   _DAT_54488508 |
                   CONCAT26(uVar16 >> 0xb,
                            CONCAT24(uVar15 >> 0xb,CONCAT22(uVar14 >> 0xb,(ushort)uVar8 >> 0xb))) |
                   uVar20;
          uVar8 = CONCAT26(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                           CONCAT24(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                    CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                             (ushort)uVar8 + (short)_DAT_54488608)));
          uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
          if ((int)uVar13 != -1) {
            if ((int)uVar13 == 0) {
              puVar5[iVar2] = uVar20;
            }
            else {
              puVar5[iVar2] = puVar5[iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar20;
            }
          }
        }
        uVar20 = *puVar4;
        uVar9 = _DAT_54488d78 & CONCAT44(uVar25 + iVar3,uVar22 + (int)_DAT_544885e8);
        uVar19 = CONCAT44(uVar25 >> 0x10,uVar22 >> 0x10) | uVar9;
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar20 >> 0x30) < (short)(uVar9 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar20 >> 0x20) < (short)(uVar19 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar20 >> 0x10) < (short)(uVar9 >> 0x10)),
                                        -(ushort)((short)uVar20 < (short)uVar19))));
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar4 = uVar20 & _DAT_54488578 | ~_DAT_54488578 & uVar19;
      in_MM7 = DAT_54488198;
      uVar20 = CONCAT26((ushort)((ulonglong)uVar18 >> 0x35),
                        CONCAT24((ushort)((ulonglong)uVar18 >> 0x20) >> 5,
                                 CONCAT22((ushort)((ulonglong)uVar18 >> 0x10) >> 5,
                                          (ushort)uVar18 >> 5))) & _DAT_54488508 |
               CONCAT26((ushort)((ulonglong)uVar8 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar8 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar8 >> 0x10) >> 0xb,
                                          (ushort)uVar8 >> 0xb))) | uVar26 & _DAT_54488500;
      uVar8 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar8 != -1) {
        if ((int)uVar8 == 0) {
          *puVar5 = uVar20;
        }
        else {
          *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & uVar20;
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
    uVar17 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar6 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar27 = uVar6 - (-(ushort)in_EAX & 0xfff);
    uVar7 = CONCAT22(sVar27,sVar27);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar17 & 0x80000000) != 0) {
        uVar17 = uVar17 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar17 & 0x40000000) == 0; uVar17 = uVar17 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar17,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar6,uVar6),CONCAT22(uVar6,uVar6));
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


