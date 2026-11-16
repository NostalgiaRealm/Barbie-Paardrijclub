
/* ==== dispatch_target_54469956 @ 54469956 ==== 
 * signature: undefined dispatch_target_54469956(void)
 * body: 54469956-54469d87
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_54469956(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int unaff_ESI;
  ulonglong *puVar3;
  int unaff_EDI;
  ulonglong *puVar4;
  ushort uVar5;
  undefined4 uVar6;
  ushort uVar12;
  undefined8 in_MM0;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ushort uVar11;
  ushort uVar13;
  ulonglong uVar10;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  undefined8 uVar14;
  ulonglong in_MM2;
  undefined8 uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar27;
  ulonglong uVar26;
  undefined8 in_MM5;
  uint uVar28;
  undefined8 uVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  undefined8 in_MM7;
  
  iVar2 = DAT_54488ef0;
  do {
    iVar1 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar2;
    if (unaff_EBX >> 0xc < iVar1) {
      uVar18 = pmulhw(in_MM2,_DAT_544881e0);
      uVar28 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar7 = pmaddwd(CONCAT44(uVar28 << 0x10,(uint)in_MM0 << 0x10),
                      CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar18 = psllw(uVar18,4);
      sVar30 = (short)in_MM7 - (short)uVar18;
      sVar31 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar18 >> 0x10);
      sVar32 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar18 >> 0x20);
      uVar18 = pmaddwd(CONCAT44(uVar28 >> 0x10,(uint)in_MM0 >> 0x10),
                       CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))));
      iVar23 = (int)in_MM5 + ((int)uVar7 + ((int)uVar18 >> 0xf)) * -0x10;
      uVar7 = *(undefined8 *)((_DAT_544882c4 & 3 | _DAT_544882c0) * 8 + 0x54488278);
      uVar18 = paddusw(CONCAT26(sVar32 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                                CONCAT24(sVar32 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                         CONCAT22(sVar32 + (short)((ulonglong)_DAT_54488c80 >> 0x10)
                                                  ,sVar32 + (short)_DAT_54488c80))),uVar7);
      uVar29 = paddusw(CONCAT26(sVar31 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                                CONCAT24(sVar31 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                         CONCAT22(sVar31 + (short)((ulonglong)_DAT_54488c88 >> 0x10)
                                                  ,sVar31 + (short)_DAT_54488c88))),uVar7);
      uVar7 = paddusw(CONCAT26(sVar30 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                               CONCAT24(sVar30 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                        CONCAT22(sVar30 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                                 sVar30 + (short)_DAT_54488c90))),uVar7);
      uVar28 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar25 = unaff_EDI + -2 + iVar1 * 2;
      puVar3 = (ulonglong *)(unaff_ESI + -2 + iVar1 * 2 & 0xfffffff8);
      puVar4 = (ulonglong *)(uVar25 & 0xfffffff8);
      iVar2 = (int)(uVar28 - (int)puVar4) >> 3;
      iVar1 = iVar23 + (int)DAT_544881d0 * 2;
      uVar24 = iVar1 + (int)_DAT_544885e8;
      uVar27 = iVar23 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar8 = CONCAT44(iVar23,iVar1) & _DAT_54488d78;
      uVar10 = *puVar3;
      uVar9 = uVar8 | CONCAT44(uVar27 >> 0x10,uVar24 >> 0x10);
      uVar26 = CONCAT44(uVar27 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar24 + (int)_DAT_544885f0
                       );
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                      -(ushort)((short)uVar9 < (short)uVar10)))) |
           *(ulonglong *)((uVar25 & 7) * 8 + 0x54488e20);
      DAT_54488190 = in_MM5;
      DAT_54488198 = in_MM7;
      if (iVar2 != 0) {
        puVar3 = puVar3 + iVar2;
        puVar4 = puVar4 + iVar2;
        iVar1 = -iVar2;
        _DAT_54488670 = puVar4;
        _DAT_54488674 = puVar3;
        puVar3[-iVar2] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        uVar19 = (ushort)uVar18;
        uVar20 = (ushort)((ulonglong)uVar18 >> 0x10);
        uVar21 = (ushort)((ulonglong)uVar18 >> 0x20);
        uVar22 = (ushort)((ulonglong)uVar18 >> 0x30);
        uVar5 = (ushort)uVar29;
        uVar11 = (ushort)((ulonglong)uVar29 >> 0x10);
        uVar12 = (ushort)((ulonglong)uVar29 >> 0x20);
        uVar13 = (ushort)((ulonglong)uVar29 >> 0x30);
        uVar15 = (ushort)((ulonglong)uVar7 >> 0x10);
        uVar16 = (ushort)((ulonglong)uVar7 >> 0x20);
        uVar17 = (ushort)((ulonglong)uVar7 >> 0x30);
        uVar18 = CONCAT26(uVar22 + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                          CONCAT24(uVar21 + (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                   CONCAT22(uVar20 + (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                            uVar19 + (short)_DAT_544885f8)));
        uVar29 = CONCAT26(uVar13 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            uVar5 + (short)_DAT_54488600)));
        uVar10 = CONCAT26(uVar13 >> 6,CONCAT24(uVar12 >> 6,CONCAT22(uVar11 >> 6,uVar5 >> 6))) &
                 _DAT_54488508 |
                 CONCAT26(uVar17 >> 0xb,
                          CONCAT24(uVar16 >> 0xb,CONCAT22(uVar15 >> 0xb,(ushort)uVar7 >> 0xb))) |
                 CONCAT26(uVar22 >> 1,CONCAT24(uVar21 >> 1,CONCAT22(uVar20 >> 1,uVar19 >> 1))) &
                 _DAT_54488500;
        uVar7 = CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                         CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                  CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                           (ushort)uVar7 + (short)_DAT_54488608)));
        uVar14 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar14 != -1) {
          if ((int)uVar14 == 0) {
            puVar4[-iVar2] = uVar10;
          }
          else {
            puVar4[-iVar2] = puVar4[-iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar10;
          }
        }
        while( true ) {
          iVar1 = iVar1 + -1;
          iVar2 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          iVar23 = (int)(uVar26 >> 0x20);
          if (iVar1 == 0) break;
          uVar25 = (int)uVar26 + (int)_DAT_544885e8;
          uVar24 = iVar23 + iVar2;
          uVar8 = uVar26 & _DAT_54488d78;
          uVar10 = puVar3[iVar1];
          uVar9 = uVar8 | CONCAT44(uVar24 >> 0x10,uVar25 >> 0x10);
          uVar26 = CONCAT44(uVar24 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                            uVar25 + (int)_DAT_544885f0);
          _DAT_54488578 =
               CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                        CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                                 CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)
                                                   ),-(ushort)((short)uVar9 < (short)uVar10))));
          puVar3[iVar1] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
          uVar19 = (ushort)uVar18;
          uVar20 = (ushort)((ulonglong)uVar18 >> 0x10);
          uVar21 = (ushort)((ulonglong)uVar18 >> 0x20);
          uVar22 = (ushort)((ulonglong)uVar18 >> 0x30);
          uVar5 = (ushort)uVar29;
          uVar11 = (ushort)((ulonglong)uVar29 >> 0x10);
          uVar12 = (ushort)((ulonglong)uVar29 >> 0x20);
          uVar13 = (ushort)((ulonglong)uVar29 >> 0x30);
          uVar15 = (ushort)((ulonglong)uVar7 >> 0x10);
          uVar16 = (ushort)((ulonglong)uVar7 >> 0x20);
          uVar17 = (ushort)((ulonglong)uVar7 >> 0x30);
          uVar18 = CONCAT26(uVar22 + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24(uVar21 + (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22(uVar20 + (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              uVar19 + (short)_DAT_544885f8)));
          uVar29 = CONCAT26(uVar13 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              uVar5 + (short)_DAT_54488600)));
          uVar10 = CONCAT26(uVar13 >> 6,CONCAT24(uVar12 >> 6,CONCAT22(uVar11 >> 6,uVar5 >> 6))) &
                   _DAT_54488508 |
                   CONCAT26(uVar17 >> 0xb,
                            CONCAT24(uVar16 >> 0xb,CONCAT22(uVar15 >> 0xb,(ushort)uVar7 >> 0xb))) |
                   CONCAT26(uVar22 >> 1,CONCAT24(uVar21 >> 1,CONCAT22(uVar20 >> 1,uVar19 >> 1))) &
                   _DAT_54488500;
          uVar7 = CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                           CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                    CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                             (ushort)uVar7 + (short)_DAT_54488608)));
          uVar14 = packsswb(_DAT_54488578,_DAT_54488578);
          if ((int)uVar14 != -1) {
            if ((int)uVar14 == 0) {
              puVar4[iVar1] = uVar10;
            }
            else {
              puVar4[iVar1] = puVar4[iVar1] & _DAT_54488578 | ~_DAT_54488578 & uVar10;
            }
          }
        }
        uVar8 = uVar26 & _DAT_54488d78;
        uVar10 = *puVar3;
        uVar9 = uVar8 | CONCAT44((uint)(iVar23 + iVar2) >> 0x10,
                                 (uint)((int)uVar26 + (int)_DAT_544885e8) >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                        -(ushort)((short)uVar9 < (short)uVar10))));
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar28 & 6) * 8 + 0x54488de0);
      *puVar3 = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      in_MM7 = DAT_54488198;
      uVar10 = CONCAT26((ushort)((ulonglong)uVar29 >> 0x36),
                        CONCAT24((ushort)((ulonglong)uVar29 >> 0x20) >> 6,
                                 CONCAT22((ushort)((ulonglong)uVar29 >> 0x10) >> 6,
                                          (ushort)uVar29 >> 6))) & _DAT_54488508 |
               CONCAT26((ushort)((ulonglong)uVar7 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar7 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar7 >> 0x10) >> 0xb,
                                          (ushort)uVar7 >> 0xb))) |
               CONCAT26((ushort)((ulonglong)uVar18 >> 0x31),
                        CONCAT24((ushort)((ulonglong)uVar18 >> 0x20) >> 1,
                                 CONCAT22((ushort)((ulonglong)uVar18 >> 0x10) >> 1,
                                          (ushort)uVar18 >> 1))) & _DAT_54488500;
      uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar7 != -1) {
        if ((int)uVar7 == 0) {
          *puVar4 = uVar10;
        }
        else {
          *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    uVar28 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar5 = ~((short)in_EAX - (short)DAT_54488dc8);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    sVar30 = (uVar5 & 0x3fff) - (short)DAT_54488dc8;
    uVar6 = CONCAT22(sVar30,sVar30);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar6,uVar6);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar28 & 0x80000000) != 0) {
        uVar28 = uVar28 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar28 & 0x40000000) == 0; uVar28 = uVar28 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar28,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar5,uVar5),CONCAT22(uVar5,uVar5)) & 0x3fff3fff3fff3fff;
    iVar2 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar2 != 0);
  return;
}


