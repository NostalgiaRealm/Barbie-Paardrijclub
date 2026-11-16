
/* ==== dispatch_target_5446dfc2 @ 5446dfc2 ==== 
 * signature: undefined dispatch_target_5446dfc2(void)
 * body: 5446dfc2-5446e399
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446dfc2(void)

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
  ushort uVar13;
  uint uVar14;
  ushort uVar16;
  ushort uVar17;
  undefined8 uVar15;
  ushort uVar18;
  undefined8 in_MM2;
  undefined8 uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  undefined8 in_MM5;
  undefined8 uVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  undefined8 in_MM7;
  
  iVar3 = DAT_54488ef0;
  do {
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (iVar2 < unaff_EBX >> 0xc) {
      uVar19 = pmulhw(in_MM2,_DAT_544881e0);
      uVar14 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar8 = pmaddwd(CONCAT44(uVar14 << 0x10,(uint)in_MM0 << 0x10),
                      CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar19 = psllw(uVar19,4);
      sVar30 = (short)in_MM7 - (short)uVar19;
      sVar31 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar19 >> 0x10);
      sVar32 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar19 >> 0x20);
      uVar19 = pmaddwd(CONCAT44(uVar14 >> 0x10,(uint)in_MM0 >> 0x10),
                       CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))));
      uVar24 = (int)in_MM5 + ((int)uVar8 + ((int)uVar19 >> 0xf)) * -0x10;
      uVar8 = *(undefined8 *)((_DAT_544882c4 & 3 | _DAT_544882c0) * 8 + 0x54488278);
      uVar19 = paddusw(CONCAT26(sVar32 + (short)((ulonglong)_DAT_54488c80 >> 0x30),
                                CONCAT24(sVar32 + (short)((ulonglong)_DAT_54488c80 >> 0x20),
                                         CONCAT22(sVar32 + (short)((ulonglong)_DAT_54488c80 >> 0x10)
                                                  ,sVar32 + (short)_DAT_54488c80))),uVar8);
      uVar29 = paddusw(CONCAT26(sVar31 + (short)((ulonglong)_DAT_54488c88 >> 0x30),
                                CONCAT24(sVar31 + (short)((ulonglong)_DAT_54488c88 >> 0x20),
                                         CONCAT22(sVar31 + (short)((ulonglong)_DAT_54488c88 >> 0x10)
                                                  ,sVar31 + (short)_DAT_54488c88))),uVar8);
      uVar8 = paddusw(CONCAT26(sVar30 + (short)((ulonglong)_DAT_54488c90 >> 0x30),
                               CONCAT24(sVar30 + (short)((ulonglong)_DAT_54488c90 >> 0x20),
                                        CONCAT22(sVar30 + (short)((ulonglong)_DAT_54488c90 >> 0x10),
                                                 sVar30 + (short)_DAT_54488c90))),uVar8);
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar14 = unaff_EDI + iVar2 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + iVar2 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar14 & 0xfffffff8);
      iVar3 = (int)(uVar1 - (int)puVar5) >> 3;
      uVar26 = uVar24 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      iVar2 = uVar24 + (int)_DAT_544885e8;
      iVar27 = uVar26 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar25 = iVar2 + (int)_DAT_544885f0;
      uVar28 = iVar27 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
      uVar9 = _DAT_54488d78 & CONCAT44(iVar27,iVar2) | CONCAT44(uVar26 >> 0x10,uVar24 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar14 & 7) * 8 + 0x54488de0);
      DAT_54488190 = in_MM5;
      DAT_54488198 = in_MM7;
      if (iVar3 != 0) {
        puVar4 = puVar4 + iVar3;
        puVar5 = puVar5 + iVar3;
        iVar2 = -iVar3;
        _DAT_54488670 = puVar5;
        _DAT_54488674 = puVar4;
        puVar4[-iVar3] = puVar4[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        uVar18 = (ushort)uVar19;
        uVar20 = (ushort)((ulonglong)uVar19 >> 0x10);
        uVar21 = (ushort)((ulonglong)uVar19 >> 0x20);
        uVar22 = (ushort)((ulonglong)uVar19 >> 0x30);
        uVar6 = (ushort)uVar29;
        uVar10 = (ushort)((ulonglong)uVar29 >> 0x10);
        uVar11 = (ushort)((ulonglong)uVar29 >> 0x20);
        uVar12 = (ushort)((ulonglong)uVar29 >> 0x30);
        uVar13 = (ushort)((ulonglong)uVar8 >> 0x10);
        uVar16 = (ushort)((ulonglong)uVar8 >> 0x20);
        uVar17 = (ushort)((ulonglong)uVar8 >> 0x30);
        uVar19 = CONCAT26(uVar22 + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                          CONCAT24(uVar21 + (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                   CONCAT22(uVar20 + (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                            uVar18 + (short)_DAT_544885f8)));
        uVar29 = CONCAT26(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                          CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                   CONCAT22(uVar10 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                            uVar6 + (short)_DAT_54488600)));
        uVar9 = CONCAT26(uVar12 >> 6,CONCAT24(uVar11 >> 6,CONCAT22(uVar10 >> 6,uVar6 >> 6))) &
                _DAT_54488508 |
                CONCAT26(uVar17 >> 0xb,
                         CONCAT24(uVar16 >> 0xb,CONCAT22(uVar13 >> 0xb,(ushort)uVar8 >> 0xb))) |
                CONCAT26(uVar22 >> 1,CONCAT24(uVar21 >> 1,CONCAT22(uVar20 >> 1,uVar18 >> 1))) &
                _DAT_54488500;
        uVar8 = CONCAT26(uVar17 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                         CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                  CONCAT22(uVar13 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                           (ushort)uVar8 + (short)_DAT_54488608)));
        uVar15 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar15 != -1) {
          if ((int)uVar15 == 0) {
            puVar5[-iVar3] = uVar9;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar9;
          }
        }
        while( true ) {
          iVar2 = iVar2 + 1;
          iVar3 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          if (iVar2 == 0) break;
          iVar27 = uVar25 + (int)_DAT_544885e8;
          iVar3 = uVar28 + iVar3;
          uVar14 = uVar25 >> 0x10;
          uVar24 = uVar28 >> 0x10;
          uVar25 = iVar27 + (int)_DAT_544885f0;
          uVar28 = iVar3 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
          puVar4[iVar2] = _DAT_54488d78 & CONCAT44(iVar3,iVar27) | CONCAT44(uVar24,uVar14);
          uVar20 = (ushort)uVar19;
          uVar21 = (ushort)((ulonglong)uVar19 >> 0x10);
          uVar22 = (ushort)((ulonglong)uVar19 >> 0x20);
          uVar23 = (ushort)((ulonglong)uVar19 >> 0x30);
          uVar6 = (ushort)uVar29;
          uVar10 = (ushort)((ulonglong)uVar29 >> 0x10);
          uVar11 = (ushort)((ulonglong)uVar29 >> 0x20);
          uVar12 = (ushort)((ulonglong)uVar29 >> 0x30);
          uVar13 = (ushort)uVar8;
          uVar16 = (ushort)((ulonglong)uVar8 >> 0x10);
          uVar17 = (ushort)((ulonglong)uVar8 >> 0x20);
          uVar18 = (ushort)((ulonglong)uVar8 >> 0x30);
          uVar19 = CONCAT26(uVar23 + (short)((ulonglong)_DAT_544885f8 >> 0x30),
                            CONCAT24(uVar22 + (short)((ulonglong)_DAT_544885f8 >> 0x20),
                                     CONCAT22(uVar21 + (short)((ulonglong)_DAT_544885f8 >> 0x10),
                                              uVar20 + (short)_DAT_544885f8)));
          uVar29 = CONCAT26(uVar12 + (short)((ulonglong)_DAT_54488600 >> 0x30),
                            CONCAT24(uVar11 + (short)((ulonglong)_DAT_54488600 >> 0x20),
                                     CONCAT22(uVar10 + (short)((ulonglong)_DAT_54488600 >> 0x10),
                                              uVar6 + (short)_DAT_54488600)));
          uVar8 = CONCAT26(uVar18 + (short)((ulonglong)_DAT_54488608 >> 0x30),
                           CONCAT24(uVar17 + (short)((ulonglong)_DAT_54488608 >> 0x20),
                                    CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488608 >> 0x10),
                                             uVar13 + (short)_DAT_54488608)));
          puVar5[iVar2] =
               CONCAT26(uVar12 >> 6,CONCAT24(uVar11 >> 6,CONCAT22(uVar10 >> 6,uVar6 >> 6))) &
               _DAT_54488508 |
               CONCAT26(uVar18 >> 0xb,CONCAT24(uVar17 >> 0xb,CONCAT22(uVar16 >> 0xb,uVar13 >> 0xb)))
               | CONCAT26(uVar23 >> 1,CONCAT24(uVar22 >> 1,CONCAT22(uVar21 >> 1,uVar20 >> 1))) &
                 _DAT_54488500;
        }
        _DAT_54488578 = 0;
        uVar9 = _DAT_54488d78 & CONCAT44(uVar28 + iVar3,uVar25 + (int)_DAT_544885e8) |
                CONCAT44(uVar28 >> 0x10,uVar25 >> 0x10);
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      in_MM7 = DAT_54488198;
      uVar9 = CONCAT26((ushort)((ulonglong)uVar29 >> 0x36),
                       CONCAT24((ushort)((ulonglong)uVar29 >> 0x20) >> 6,
                                CONCAT22((ushort)((ulonglong)uVar29 >> 0x10) >> 6,
                                         (ushort)uVar29 >> 6))) & _DAT_54488508 |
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
          *puVar5 = uVar9;
        }
        else {
          *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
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
    uVar14 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    uVar6 = (ushort)in_EAX & (ushort)_DAT_54488dc0;
    sVar30 = uVar6 - (-(ushort)in_EAX & 0xfff);
    uVar7 = CONCAT22(sVar30,sVar30);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar14 & 0x80000000) != 0) {
        uVar14 = uVar14 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar14 & 0x40000000) == 0; uVar14 = uVar14 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar14,(int)in_MM5 + _DAT_544881f8);
    in_MM2 = CONCAT44(CONCAT22(uVar6,uVar6),CONCAT22(uVar6,uVar6));
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


