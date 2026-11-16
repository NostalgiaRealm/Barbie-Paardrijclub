
/* ==== dispatch_target_544693eb @ 544693eb ==== 
 * signature: undefined dispatch_target_544693eb(void)
 * body: 544693eb-5446993d
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_544693eb(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int in_EAX;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar8;
  int unaff_EDI;
  ulonglong *puVar9;
  undefined4 uVar10;
  ushort uVar18;
  undefined8 in_MM0;
  undefined8 uVar11;
  ushort uVar17;
  ushort uVar19;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar20;
  undefined8 extraout_MM1;
  undefined8 uVar21;
  undefined8 extraout_MM1_00;
  undefined8 uVar22;
  ulonglong uVar23;
  uint uVar24;
  undefined8 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  short sVar34;
  undefined8 in_MM5;
  uint uVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  undefined8 in_MM6;
  short sVar40;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  ushort uVar45;
  short sVar39;
  short sVar41;
  
  iVar7 = DAT_54488ef0;
  do {
    iVar6 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar7;
    if (iVar6 < unaff_EBX >> 0xc) {
      uVar20 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar21 = CONCAT44(uVar20 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar11 = CONCAT44(uVar20 << 0x10,(uint)in_MM0 << 0x10);
      uVar22 = pmaddwd(DAT_544881c8,uVar11);
      uVar25 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar21);
      uVar11 = pmaddwd(uVar11,CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar29 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),uVar21);
      uVar21 = CONCAT44(((int)((ulonglong)uVar22 >> 0x20) + (int)((longlong)uVar25 >> 0x2f)) * 0x10,
                        ((int)uVar22 + ((int)uVar25 >> 0xf)) * 0x10);
      uVar27 = (int)in_MM5 + ((int)uVar11 + ((int)uVar29 >> 0xf)) * -0x10;
      uVar5 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar20 = unaff_EDI + iVar6 * 2;
      puVar8 = (ulonglong *)(unaff_ESI + iVar6 * 2 & 0xfffffff8);
      puVar9 = (ulonglong *)(uVar20 & 0xfffffff8);
      iVar7 = (int)(uVar5 - (int)puVar9) >> 3;
      _DAT_54488678 = puVar9 + iVar7;
      if (((DAT_54488f88 & 8) != 0) && (_DAT_544880e8 < iVar7)) {
        iVar7 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      FUN_544719c1();
      uVar30 = uVar27 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      uVar17 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar18 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar19 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      sVar36 = (short)uVar21 + (short)_DAT_54488610;
      sVar34 = (short)((ulonglong)uVar21 >> 0x10);
      sVar37 = sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x10);
      sVar39 = (short)((ulonglong)uVar21 >> 0x20);
      sVar41 = (short)((ulonglong)uVar21 >> 0x30);
      sVar38 = sVar39 + (short)((ulonglong)_DAT_54488610 >> 0x20);
      sVar40 = sVar41 + (short)((ulonglong)_DAT_54488610 >> 0x30);
      uVar42 = (ushort)extraout_MM1 + (short)_DAT_54488618;
      uVar43 = uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x10);
      uVar44 = uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x20);
      uVar45 = uVar19 + (short)((ulonglong)_DAT_54488618 >> 0x30);
      uVar28 = CONCAT22(uVar18 >> _DAT_54488620,sVar39);
      uVar24 = CONCAT22((ushort)extraout_MM1 >> _DAT_54488620,(short)uVar21) >> _DAT_54488628;
      uVar26 = CONCAT22(uVar17 >> _DAT_54488620,sVar34) >> _DAT_54488628;
      uVar33 = uVar28 >> _DAT_54488628;
      uVar35 = (uint)(CONCAT26(uVar19 >> _DAT_54488620,CONCAT24(sVar41,uVar28)) >> 0x20) >>
               _DAT_54488628;
      iVar6 = uVar27 + (int)_DAT_544885e8;
      iVar31 = uVar30 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar16 = *puVar8;
      uVar12 = _DAT_54488d78 & CONCAT44(iVar31,iVar6);
      uVar28 = iVar6 + (int)_DAT_544885f0;
      uVar32 = iVar31 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
      uVar13 = uVar12 | CONCAT44(uVar30 >> 0x10,uVar27 >> 0x10);
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar12 >> 0x30) < (short)(uVar16 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar13 >> 0x20) < (short)(uVar16 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar12 >> 0x10) < (short)(uVar16 >> 0x10)),
                                      -(ushort)((short)uVar13 < (short)uVar16)))) |
           *(ulonglong *)((uVar20 & 7) * 8 + 0x54488de0);
      if (iVar7 != 0) {
        puVar8 = puVar8 + iVar7;
        _DAT_54488670 = puVar9 + iVar7;
        _DAT_54488674 = puVar8;
        puVar8[-iVar7] = uVar16 & _DAT_54488578 | ~_DAT_54488578 & uVar13;
        pbVar1 = (byte *)(uVar24 + unaff_EBP);
        pbVar2 = (byte *)(uVar33 + unaff_EBP);
        pbVar3 = (byte *)(uVar26 + unaff_EBP);
        pbVar4 = (byte *)(uVar35 + unaff_EBP);
        uVar20 = CONCAT22(uVar44 >> _DAT_54488620,sVar38);
        uVar11 = CONCAT26(uVar45 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                          CONCAT24(uVar44 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                   CONCAT22(uVar43 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                            uVar42 + (short)_DAT_54488618)));
        uVar24 = CONCAT22(uVar42 >> _DAT_54488620,sVar36) >> _DAT_54488628;
        uVar26 = CONCAT22(uVar43 >> _DAT_54488620,sVar37) >> _DAT_54488628;
        uVar33 = uVar20 >> _DAT_54488628;
        uVar35 = (uint)(CONCAT26(uVar45 >> _DAT_54488620,CONCAT24(sVar40,uVar20)) >> 0x20) >>
                 _DAT_54488628;
        uVar12 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar4 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar2 * 4)),
                          CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar3 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar1 * 4)));
        uVar16 = CONCAT26(sVar40 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                          CONCAT24(sVar38 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                   CONCAT22(sVar37 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                            sVar36 + (short)_DAT_54488610)));
        uVar21 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar21 != -1) {
          if ((int)uVar21 == 0) {
            _DAT_54488670[-iVar7] = uVar12;
          }
          else {
            _DAT_54488670[-iVar7] = _DAT_54488670[-iVar7] & _DAT_54488578 | ~_DAT_54488578 & uVar12;
          }
        }
        iVar7 = 1 - iVar7;
        if (iVar7 != 0) {
          while( true ) {
            do {
              iVar6 = uVar28 + (int)_DAT_544885e8;
              iVar31 = uVar32 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar20 = uVar28 >> 0x10;
              uVar27 = uVar32 >> 0x10;
              uVar12 = puVar8[iVar7];
              uVar13 = _DAT_54488d78 & CONCAT44(iVar31,iVar6);
              uVar28 = iVar6 + (int)_DAT_544885f0;
              uVar32 = iVar31 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
              uVar14 = uVar13 | CONCAT44(uVar27,uVar20);
              _DAT_54488578 =
                   CONCAT26(-(ushort)((short)(uVar13 >> 0x30) < (short)(uVar12 >> 0x30)),
                            CONCAT24(-(ushort)((short)(uVar14 >> 0x20) < (short)(uVar12 >> 0x20)),
                                     CONCAT22(-(ushort)((short)(uVar13 >> 0x10) <
                                                       (short)(uVar12 >> 0x10)),
                                              -(ushort)((short)uVar14 < (short)uVar12))));
              puVar8[iVar7] = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar14;
              puVar9 = _DAT_54488670;
              uVar23 = _DAT_54488578;
              pbVar1 = (byte *)(uVar24 + unaff_EBP);
              pbVar2 = (byte *)(uVar33 + unaff_EBP);
              uVar17 = (ushort)uVar11;
              uVar18 = (ushort)((ulonglong)uVar11 >> 0x10);
              uVar19 = (ushort)((ulonglong)uVar11 >> 0x20);
              uVar42 = (ushort)((ulonglong)uVar11 >> 0x30);
              pbVar3 = (byte *)(uVar26 + unaff_EBP);
              sVar37 = (short)(uVar16 >> 0x10);
              pbVar4 = (byte *)(uVar35 + unaff_EBP);
              sVar34 = (short)(uVar16 >> 0x20);
              uVar20 = CONCAT22(uVar19 >> _DAT_54488620,sVar34);
              sVar38 = (short)(uVar16 >> 0x30);
              uVar11 = CONCAT26(uVar42 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                                CONCAT24(uVar19 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                         CONCAT22(uVar18 + (short)((ulonglong)_DAT_54488618 >> 0x10)
                                                  ,uVar17 + (short)_DAT_54488618)));
              uVar24 = CONCAT22(uVar17 >> _DAT_54488620,(short)uVar16) >> _DAT_54488628;
              uVar26 = CONCAT22(uVar18 >> _DAT_54488620,sVar37) >> _DAT_54488628;
              uVar33 = uVar20 >> _DAT_54488628;
              uVar35 = (uint)(CONCAT26(uVar42 >> _DAT_54488620,CONCAT24(sVar38,uVar20)) >> 0x20) >>
                       _DAT_54488628;
              uVar15 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar4 * 4),
                                         (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar2 * 4)),
                                CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar3 * 4),
                                         (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar1 * 4)))
              ;
              sVar36 = (short)_DAT_54488610;
              uVar12 = (ulonglong)_DAT_54488610 >> 0x10;
              uVar13 = (ulonglong)_DAT_54488610 >> 0x20;
              uVar14 = (ulonglong)_DAT_54488610 >> 0x30;
              uVar21 = packsswb(_DAT_54488578,_DAT_54488578);
              if ((int)uVar21 != -1) {
                if ((int)uVar21 == 0) {
                  _DAT_54488670[iVar7] = uVar15;
                }
                else {
                  uVar23 = ~_DAT_54488578 & uVar15;
                  _DAT_54488670[iVar7] = _DAT_54488670[iVar7] & _DAT_54488578 | uVar23;
                }
              }
              iVar7 = iVar7 + 1;
              uVar16 = CONCAT26(sVar38 + (short)uVar14,
                                CONCAT24(sVar34 + (short)uVar13,
                                         CONCAT22(sVar37 + (short)uVar12,(short)uVar16 + sVar36)));
            } while (iVar7 != 0);
            iVar7 = (int)_DAT_54488678 - (int)puVar9;
            if (iVar7 == 0) break;
            iVar7 = iVar7 >> 3;
            if (_DAT_544880e0 < iVar7) {
              iVar7 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar9 + iVar7;
            puVar8 = puVar8 + iVar7;
            iVar7 = -iVar7;
            _DAT_54488674 = puVar8;
            FUN_54471c14();
            uVar16 = uVar23;
            uVar11 = extraout_MM1_00;
          }
        }
        uVar16 = *puVar8;
        uVar12 = _DAT_54488d78 &
                 CONCAT44(uVar32 + (int)((ulonglong)_DAT_544885e8 >> 0x20),
                          uVar28 + (int)_DAT_544885e8);
        uVar13 = uVar12 | CONCAT44(uVar32 >> 0x10,uVar28 >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar12 >> 0x30) < (short)(uVar16 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar13 >> 0x20) < (short)(uVar16 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar12 >> 0x10) < (short)(uVar16 >> 0x10))
                                        ,-(ushort)((short)uVar13 < (short)uVar16))));
        puVar9 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar5 & 6) * 8 + 0x54488e20);
      *puVar8 = uVar16 & _DAT_54488578 | ~_DAT_54488578 & uVar13;
      in_MM6 = DAT_54488188;
      uVar16 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar35 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar33 + unaff_EBP) * 4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar26 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar24 + unaff_EBP) * 4)))
      ;
      uVar11 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar11 != -1) {
        if ((int)uVar11 == 0) {
          *puVar9 = uVar16;
        }
        else {
          *puVar9 = *puVar9 & _DAT_54488578 | ~_DAT_54488578 & uVar16;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar20 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar36 = ((ushort)in_EAX & (ushort)_DAT_54488dc0) - (-(ushort)in_EAX & 0xfff);
    uVar10 = CONCAT22(sVar36,sVar36);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar10,uVar10);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar20 & 0x80000000) != 0) {
        uVar20 = uVar20 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar20 & 0x40000000) == 0; uVar20 = uVar20 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar20,(int)in_MM5 + _DAT_544881f8);
    iVar7 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar7 != 0);
  return;
}


