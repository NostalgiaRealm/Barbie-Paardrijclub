
/* ==== dispatch_target_5446993e @ 5446993e ==== 
 * signature: undefined dispatch_target_5446993e(void)
 * body: 5446993e-54469d63
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446993e(void)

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
  ushort uVar10;
  undefined4 uVar6;
  ushort uVar11;
  undefined8 in_MM0;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ushort uVar12;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  undefined8 uVar13;
  ulonglong in_MM2;
  undefined8 uVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar23;
  ulonglong uVar22;
  undefined8 in_MM5;
  ulonglong uVar24;
  uint uVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  undefined8 in_MM7;
  
  iVar2 = DAT_54488ef0;
  do {
    iVar1 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar2;
    if (unaff_EBX >> 0xc < iVar1) {
      uVar17 = pmulhw(in_MM2,_DAT_544881e0);
      uVar25 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar7 = pmaddwd(CONCAT44(uVar25 << 0x10,(uint)in_MM0 << 0x10),
                      CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar17 = psllw(uVar17,4);
      sVar26 = (short)in_MM7 - (short)uVar17;
      sVar27 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar17 >> 0x10);
      sVar28 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar17 >> 0x20);
      uVar17 = pmaddwd(CONCAT44(uVar25 >> 0x10,(uint)in_MM0 >> 0x10),
                       CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))));
      iVar19 = (int)in_MM5 + ((int)uVar7 + ((int)uVar17 >> 0xf)) * -0x10;
      uVar7 = *(undefined8 *)((_DAT_544882c4 & 3 | _DAT_544882c0) * 8 + 0x54488278);
      uVar24 = paddusw(CONCAT26(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                                CONCAT24(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                         CONCAT22(sVar28 + (short)((ulonglong)_DAT_54488c80 >> 0x10)
                                                  ,sVar28 + (short)_DAT_54488c80))),uVar7);
      uVar17 = paddusw(CONCAT26(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                                CONCAT24(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                         CONCAT22(sVar27 + (short)((ulonglong)_DAT_54488c88 >> 0x10)
                                                  ,sVar27 + (short)_DAT_54488c88))),uVar7);
      uVar7 = paddusw(CONCAT26(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                               CONCAT24(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                        CONCAT22(sVar26 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                                 sVar26 + (short)_DAT_54488c90))),uVar7);
      uVar25 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar21 = unaff_EDI + -2 + iVar1 * 2;
      puVar3 = (ulonglong *)(unaff_ESI + -2 + iVar1 * 2 & 0xfffffff8);
      puVar4 = (ulonglong *)(uVar21 & 0xfffffff8);
      iVar2 = (int)(uVar25 - (int)puVar4) >> 3;
      iVar1 = iVar19 + (int)DAT_544881d0 * 2;
      uVar20 = iVar1 + (int)_DAT_544885e8;
      uVar23 = iVar19 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar8 = CONCAT44(iVar19,iVar1) & _DAT_54488d78;
      uVar18 = *puVar3;
      uVar9 = uVar8 | CONCAT44(uVar23 >> 0x10,uVar20 >> 0x10);
      uVar22 = CONCAT44(uVar23 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar20 + (int)_DAT_544885f0
                       );
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar18 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar18 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar18 >> 0x10)),
                                      -(ushort)((short)uVar9 < (short)uVar18)))) |
           *(ulonglong *)((uVar21 & 7) * 8 + 0x54488e20);
      DAT_54488190 = in_MM5;
      DAT_54488198 = in_MM7;
      if (iVar2 != 0) {
        puVar3 = puVar3 + iVar2;
        puVar4 = puVar4 + iVar2;
        iVar1 = -iVar2;
        _DAT_54488670 = puVar4;
        _DAT_54488674 = puVar3;
        puVar3[-iVar2] = uVar18 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        uVar18 = uVar24 & _DAT_54488500;
        uVar5 = (ushort)uVar17;
        uVar10 = (ushort)((ulonglong)uVar17 >> 0x10);
        uVar11 = (ushort)((ulonglong)uVar17 >> 0x20);
        uVar12 = (ushort)((ulonglong)uVar17 >> 0x30);
        uVar14 = (ushort)((ulonglong)uVar7 >> 0x10);
        uVar15 = (ushort)((ulonglong)uVar7 >> 0x20);
        uVar16 = (ushort)((ulonglong)uVar7 >> 0x30);
        uVar24 = CONCAT26((short)(uVar24 >> 0x30) + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                          CONCAT24((short)(uVar24 >> 0x20) +
                                   (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                   CONCAT22((short)(uVar24 >> 0x10) +
                                            (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                            (short)uVar24 + (short)_DAT_544885f8)));
        uVar17 = CONCAT26(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22(uVar10 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            uVar5 + (short)_DAT_54488600)));
        uVar18 = CONCAT26(uVar12 >> 5,CONCAT24(uVar11 >> 5,CONCAT22(uVar10 >> 5,uVar5 >> 5))) &
                 _DAT_54488508 |
                 CONCAT26(uVar16 >> 0xb,
                          CONCAT24(uVar15 >> 0xb,CONCAT22(uVar14 >> 0xb,(ushort)uVar7 >> 0xb))) |
                 uVar18;
        uVar7 = CONCAT26(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                         CONCAT24(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                  CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                           (ushort)uVar7 + (short)_DAT_54488608)));
        uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar13 != -1) {
          if ((int)uVar13 == 0) {
            puVar4[-iVar2] = uVar18;
          }
          else {
            puVar4[-iVar2] = puVar4[-iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar18;
          }
        }
        while( true ) {
          iVar1 = iVar1 + -1;
          iVar2 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          iVar19 = (int)(uVar22 >> 0x20);
          if (iVar1 == 0) break;
          uVar21 = (int)uVar22 + (int)_DAT_544885e8;
          uVar20 = iVar19 + iVar2;
          uVar8 = uVar22 & _DAT_54488d78;
          uVar18 = puVar3[iVar1];
          uVar9 = uVar8 | CONCAT44(uVar20 >> 0x10,uVar21 >> 0x10);
          uVar22 = CONCAT44(uVar20 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                            uVar21 + (int)_DAT_544885f0);
          _DAT_54488578 =
               CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar18 >> 0x30)),
                        CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar18 >> 0x20)),
                                 CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar18 >> 0x10)
                                                   ),-(ushort)((short)uVar9 < (short)uVar18))));
          puVar3[iVar1] = uVar18 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
          uVar18 = uVar24 & _DAT_54488500;
          uVar5 = (ushort)uVar17;
          uVar10 = (ushort)((ulonglong)uVar17 >> 0x10);
          uVar11 = (ushort)((ulonglong)uVar17 >> 0x20);
          uVar12 = (ushort)((ulonglong)uVar17 >> 0x30);
          uVar14 = (ushort)((ulonglong)uVar7 >> 0x10);
          uVar15 = (ushort)((ulonglong)uVar7 >> 0x20);
          uVar16 = (ushort)((ulonglong)uVar7 >> 0x30);
          uVar24 = CONCAT26((short)(uVar24 >> 0x30) + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24((short)(uVar24 >> 0x20) +
                                     (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22((short)(uVar24 >> 0x10) +
                                              (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              (short)uVar24 + (short)_DAT_544885f8)));
          uVar17 = CONCAT26(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22(uVar10 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              uVar5 + (short)_DAT_54488600)));
          uVar18 = CONCAT26(uVar12 >> 5,CONCAT24(uVar11 >> 5,CONCAT22(uVar10 >> 5,uVar5 >> 5))) &
                   _DAT_54488508 |
                   CONCAT26(uVar16 >> 0xb,
                            CONCAT24(uVar15 >> 0xb,CONCAT22(uVar14 >> 0xb,(ushort)uVar7 >> 0xb))) |
                   uVar18;
          uVar7 = CONCAT26(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                           CONCAT24(uVar15 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                    CONCAT22(uVar14 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                             (ushort)uVar7 + (short)_DAT_54488608)));
          uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
          if ((int)uVar13 != -1) {
            if ((int)uVar13 == 0) {
              puVar4[iVar1] = uVar18;
            }
            else {
              puVar4[iVar1] = puVar4[iVar1] & _DAT_54488578 | ~_DAT_54488578 & uVar18;
            }
          }
        }
        uVar8 = uVar22 & _DAT_54488d78;
        uVar18 = *puVar3;
        uVar9 = uVar8 | CONCAT44((uint)(iVar19 + iVar2) >> 0x10,
                                 (uint)((int)uVar22 + (int)_DAT_544885e8) >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar18 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar18 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar18 >> 0x10)),
                                        -(ushort)((short)uVar9 < (short)uVar18))));
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar25 & 6) * 8 + 0x54488de0);
      *puVar3 = uVar18 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      in_MM7 = DAT_54488198;
      uVar18 = CONCAT26((ushort)((ulonglong)uVar17 >> 0x35),
                        CONCAT24((ushort)((ulonglong)uVar17 >> 0x20) >> 5,
                                 CONCAT22((ushort)((ulonglong)uVar17 >> 0x10) >> 5,
                                          (ushort)uVar17 >> 5))) & _DAT_54488508 |
               CONCAT26((ushort)((ulonglong)uVar7 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar7 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar7 >> 0x10) >> 0xb,
                                          (ushort)uVar7 >> 0xb))) | uVar24 & _DAT_54488500;
      uVar7 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar7 != -1) {
        if ((int)uVar7 == 0) {
          *puVar4 = uVar18;
        }
        else {
          *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & uVar18;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    uVar25 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar5 = ~((short)in_EAX - (short)DAT_54488dc8);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)_DAT_54488200 >> 0x30)
                      ,CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                                (short)((ulonglong)_DAT_54488200 >> 0x20),
                                CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                         (short)((ulonglong)_DAT_54488200 >> 0x10),
                                         (short)in_MM7 + (short)_DAT_54488200)));
    sVar26 = (uVar5 & 0x3fff) - (short)DAT_54488dc8;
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
    in_MM2 = CONCAT44(CONCAT22(uVar5,uVar5),CONCAT22(uVar5,uVar5)) & 0x3fff3fff3fff3fff;
    iVar2 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar2 != 0);
  return;
}


