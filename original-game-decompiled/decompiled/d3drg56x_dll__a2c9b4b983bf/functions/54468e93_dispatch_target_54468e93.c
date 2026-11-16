
/* ==== dispatch_target_54468e93 @ 54468e93 ==== 
 * signature: undefined dispatch_target_54468e93(void)
 * body: 54468e93-544693ea
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_54468e93(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int in_EAX;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar7;
  int unaff_EDI;
  ulonglong *puVar8;
  undefined4 uVar9;
  ushort uVar17;
  undefined8 in_MM0;
  undefined8 uVar10;
  ushort uVar16;
  ushort uVar18;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 extraout_MM1;
  undefined8 uVar19;
  undefined8 extraout_MM1_00;
  undefined8 uVar20;
  ulonglong uVar21;
  uint uVar22;
  undefined8 uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uVar28;
  uint uVar30;
  ulonglong uVar29;
  uint uVar31;
  short sVar32;
  undefined8 in_MM5;
  uint uVar33;
  uint uVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  undefined8 in_MM6;
  short sVar39;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  short sVar38;
  short sVar40;
  
  iVar6 = DAT_54488ef0;
  do {
    iVar5 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar6;
    if (unaff_EBX >> 0xc < iVar5) {
      uVar34 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar19 = CONCAT44(uVar34 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar10 = CONCAT44(uVar34 << 0x10,(uint)in_MM0 << 0x10);
      uVar20 = pmaddwd(DAT_544881c8,uVar10);
      uVar23 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar19);
      uVar10 = pmaddwd(uVar10,CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar28 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),uVar19);
      uVar19 = CONCAT44(((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar23 >> 0x2f)) * 0x10,
                        ((int)uVar20 + ((int)uVar23 >> 0xf)) * 0x10);
      iVar25 = (int)in_MM5 + ((int)uVar10 + ((int)uVar28 >> 0xf)) * -0x10;
      uVar34 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar27 = unaff_EDI + -2 + iVar5 * 2;
      puVar7 = (ulonglong *)(unaff_ESI + -2 + iVar5 * 2 & 0xfffffff8);
      puVar8 = (ulonglong *)(uVar27 & 0xfffffff8);
      iVar6 = (int)(uVar34 - (int)puVar8) >> 3;
      _DAT_54488678 = puVar8 + iVar6;
      if (((DAT_54488f88 & 8) != 0) && (iVar6 < _DAT_544880e8)) {
        iVar6 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      FUN_544719c1();
      iVar5 = iVar25 + (int)DAT_544881d0 * 2;
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar17 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar18 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      sVar35 = (short)uVar19 + (short)_DAT_54488610;
      sVar32 = (short)((ulonglong)uVar19 >> 0x10);
      sVar36 = sVar32 + (short)((ulonglong)_DAT_54488610 >> 0x10);
      sVar38 = (short)((ulonglong)uVar19 >> 0x20);
      sVar40 = (short)((ulonglong)uVar19 >> 0x30);
      sVar37 = sVar38 + (short)((ulonglong)_DAT_54488610 >> 0x20);
      sVar39 = sVar40 + (short)((ulonglong)_DAT_54488610 >> 0x30);
      uVar41 = (ushort)extraout_MM1 + (short)_DAT_54488618;
      uVar42 = uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10);
      uVar43 = uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x20);
      uVar44 = uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x30);
      uVar26 = CONCAT22(uVar17 >> _DAT_54488620,sVar38);
      uVar22 = CONCAT22((ushort)extraout_MM1 >> _DAT_54488620,(short)uVar19) >> _DAT_54488628;
      uVar24 = CONCAT22(uVar16 >> _DAT_54488620,sVar32) >> _DAT_54488628;
      uVar31 = uVar26 >> _DAT_54488628;
      uVar33 = (uint)(CONCAT26(uVar18 >> _DAT_54488620,CONCAT24(sVar40,uVar26)) >> 0x20) >>
               _DAT_54488628;
      uVar26 = iVar5 + (int)_DAT_544885e8;
      uVar30 = iVar25 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar11 = CONCAT44(iVar25,iVar5) & _DAT_54488d78;
      uVar15 = *puVar7;
      uVar12 = uVar11 | CONCAT44(uVar30 >> 0x10,uVar26 >> 0x10);
      uVar29 = CONCAT44(uVar30 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar26 + (int)_DAT_544885f0
                       );
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar11 >> 0x30) < (short)(uVar15 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar12 >> 0x20) < (short)(uVar15 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar11 >> 0x10) < (short)(uVar15 >> 0x10)),
                                      -(ushort)((short)uVar12 < (short)uVar15)))) |
           *(ulonglong *)((uVar27 & 7) * 8 + 0x54488e20);
      if (iVar6 != 0) {
        puVar7 = puVar7 + iVar6;
        _DAT_54488670 = puVar8 + iVar6;
        _DAT_54488674 = puVar7;
        puVar7[-iVar6] = uVar15 & _DAT_54488578 | ~_DAT_54488578 & uVar12;
        pbVar1 = (byte *)(uVar22 + unaff_EBP);
        pbVar2 = (byte *)(uVar31 + unaff_EBP);
        pbVar3 = (byte *)(uVar24 + unaff_EBP);
        pbVar4 = (byte *)(uVar33 + unaff_EBP);
        uVar27 = CONCAT22(uVar43 >> _DAT_54488620,sVar37);
        uVar10 = CONCAT26(uVar44 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                          CONCAT24(uVar43 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                   CONCAT22(uVar42 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                            uVar41 + (short)_DAT_54488618)));
        uVar22 = CONCAT22(uVar41 >> _DAT_54488620,sVar35) >> _DAT_54488628;
        uVar24 = CONCAT22(uVar42 >> _DAT_54488620,sVar36) >> _DAT_54488628;
        uVar31 = uVar27 >> _DAT_54488628;
        uVar33 = (uint)(CONCAT26(uVar44 >> _DAT_54488620,CONCAT24(sVar39,uVar27)) >> 0x20) >>
                 _DAT_54488628;
        uVar11 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar4 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar2 * 4)),
                          CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar3 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar1 * 4)));
        uVar15 = CONCAT26(sVar39 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                          CONCAT24(sVar37 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                   CONCAT22(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                            sVar35 + (short)_DAT_54488610)));
        uVar19 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar19 != -1) {
          if ((int)uVar19 == 0) {
            _DAT_54488670[-iVar6] = uVar11;
          }
          else {
            _DAT_54488670[-iVar6] = _DAT_54488670[-iVar6] & _DAT_54488578 | ~_DAT_54488578 & uVar11;
          }
        }
        iVar6 = -1 - iVar6;
        if (iVar6 != 0) {
          while( true ) {
            do {
              uVar27 = (int)uVar29 + (int)_DAT_544885e8;
              uVar26 = (int)(uVar29 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar12 = uVar29 & _DAT_54488d78;
              uVar11 = puVar7[iVar6];
              uVar13 = uVar12 | CONCAT44(uVar26 >> 0x10,uVar27 >> 0x10);
              uVar29 = CONCAT44(uVar26 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                uVar27 + (int)_DAT_544885f0);
              _DAT_54488578 =
                   CONCAT26(-(ushort)((short)(uVar12 >> 0x30) < (short)(uVar11 >> 0x30)),
                            CONCAT24(-(ushort)((short)(uVar13 >> 0x20) < (short)(uVar11 >> 0x20)),
                                     CONCAT22(-(ushort)((short)(uVar12 >> 0x10) <
                                                       (short)(uVar11 >> 0x10)),
                                              -(ushort)((short)uVar13 < (short)uVar11))));
              puVar7[iVar6] = uVar11 & _DAT_54488578 | ~_DAT_54488578 & uVar13;
              puVar8 = _DAT_54488670;
              uVar21 = _DAT_54488578;
              pbVar1 = (byte *)(uVar22 + unaff_EBP);
              pbVar2 = (byte *)(uVar31 + unaff_EBP);
              uVar16 = (ushort)uVar10;
              uVar17 = (ushort)((ulonglong)uVar10 >> 0x10);
              uVar18 = (ushort)((ulonglong)uVar10 >> 0x20);
              uVar41 = (ushort)((ulonglong)uVar10 >> 0x30);
              pbVar3 = (byte *)(uVar24 + unaff_EBP);
              sVar36 = (short)(uVar15 >> 0x10);
              pbVar4 = (byte *)(uVar33 + unaff_EBP);
              sVar32 = (short)(uVar15 >> 0x20);
              uVar27 = CONCAT22(uVar18 >> _DAT_54488620,sVar32);
              sVar37 = (short)(uVar15 >> 0x30);
              uVar10 = CONCAT26(uVar41 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                                CONCAT24(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                         CONCAT22(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x10)
                                                  ,uVar16 + (short)_DAT_54488618)));
              uVar22 = CONCAT22(uVar16 >> _DAT_54488620,(short)uVar15) >> _DAT_54488628;
              uVar24 = CONCAT22(uVar17 >> _DAT_54488620,sVar36) >> _DAT_54488628;
              uVar31 = uVar27 >> _DAT_54488628;
              uVar33 = (uint)(CONCAT26(uVar41 >> _DAT_54488620,CONCAT24(sVar37,uVar27)) >> 0x20) >>
                       _DAT_54488628;
              uVar14 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar4 * 4),
                                         (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar2 * 4)),
                                CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar3 * 4),
                                         (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar1 * 4)))
              ;
              sVar35 = (short)_DAT_54488610;
              uVar11 = (ulonglong)_DAT_54488610 >> 0x10;
              uVar12 = (ulonglong)_DAT_54488610 >> 0x20;
              uVar13 = (ulonglong)_DAT_54488610 >> 0x30;
              uVar19 = packsswb(_DAT_54488578,_DAT_54488578);
              if ((int)uVar19 != -1) {
                if ((int)uVar19 == 0) {
                  _DAT_54488670[iVar6] = uVar14;
                }
                else {
                  uVar21 = ~_DAT_54488578 & uVar14;
                  _DAT_54488670[iVar6] = _DAT_54488670[iVar6] & _DAT_54488578 | uVar21;
                }
              }
              iVar6 = iVar6 + -1;
              uVar15 = CONCAT26(sVar37 + (short)uVar13,
                                CONCAT24(sVar32 + (short)uVar12,
                                         CONCAT22(sVar36 + (short)uVar11,(short)uVar15 + sVar35)));
            } while (iVar6 != 0);
            iVar6 = (int)_DAT_54488678 - (int)puVar8;
            if (iVar6 == 0) break;
            iVar6 = iVar6 >> 3;
            if (iVar6 < _DAT_544880e0) {
              iVar6 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar8 + iVar6;
            puVar7 = puVar7 + iVar6;
            iVar6 = -iVar6;
            _DAT_54488674 = puVar7;
            FUN_54471c14();
            uVar15 = uVar21;
            uVar10 = extraout_MM1_00;
          }
        }
        uVar11 = uVar29 & _DAT_54488d78;
        uVar15 = *puVar7;
        uVar12 = uVar11 | CONCAT44((uint)((int)(uVar29 >> 0x20) +
                                         (int)((ulonglong)_DAT_544885e8 >> 0x20)) >> 0x10,
                                   (uint)((int)uVar29 + (int)_DAT_544885e8) >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar11 >> 0x30) < (short)(uVar15 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar12 >> 0x20) < (short)(uVar15 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar11 >> 0x10) < (short)(uVar15 >> 0x10))
                                        ,-(ushort)((short)uVar12 < (short)uVar15))));
        puVar8 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar34 & 6) * 8 + 0x54488de0);
      *puVar7 = uVar15 & _DAT_54488578 | ~_DAT_54488578 & uVar12;
      in_MM6 = DAT_54488188;
      uVar15 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar33 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar31 + unaff_EBP) * 4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar24 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar22 + unaff_EBP) * 4)))
      ;
      uVar10 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar10 != -1) {
        if ((int)uVar10 == 0) {
          *puVar8 = uVar15;
        }
        else {
          *puVar8 = *puVar8 & _DAT_54488578 | ~_DAT_54488578 & uVar15;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar34 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar35 = (~((short)in_EAX - (short)DAT_54488dc8) & 0x3fffU) - (short)DAT_54488dc8;
    uVar9 = CONCAT22(sVar35,sVar35);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar9,uVar9);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar34 & 0x80000000) != 0) {
        uVar34 = uVar34 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar34 & 0x40000000) == 0; uVar34 = uVar34 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar34,(int)in_MM5 + _DAT_544881f8);
    iVar6 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar6 != 0);
  return;
}


