
/* ==== dispatch_target_5446d1a8 @ 5446d1a8 ==== 
 * signature: undefined dispatch_target_5446d1a8(void)
 * body: 5446d1a8-5446d6b0
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446d1a8(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int in_EAX;
  int iVar7;
  int unaff_EBX;
  int iVar8;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar9;
  int unaff_EDI;
  ulonglong *puVar10;
  undefined4 uVar11;
  ushort uVar15;
  undefined8 in_MM0;
  undefined8 uVar12;
  ushort uVar14;
  ushort uVar16;
  ulonglong uVar13;
  undefined8 uVar17;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  undefined4 uVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined8 uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;
  uint uVar28;
  ulonglong uVar27;
  uint uVar29;
  short sVar30;
  undefined8 in_MM5;
  uint uVar31;
  uint uVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  undefined8 in_MM6;
  short sVar37;
  ushort uVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  short sVar36;
  short sVar38;
  
  iVar8 = DAT_54488ef0;
  do {
    iVar7 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar8;
    if (unaff_EBX >> 0xc < iVar7) {
      uVar32 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar17 = CONCAT44(uVar32 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar12 = CONCAT44(uVar32 << 0x10,(uint)in_MM0 << 0x10);
      uVar19 = pmaddwd(DAT_544881c8,uVar12);
      uVar21 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar17);
      uVar12 = pmaddwd(uVar12,CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0));
      uVar26 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),uVar17);
      uVar17 = CONCAT44(((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar21 >> 0x2f)) * 0x10,
                        ((int)uVar19 + ((int)uVar21 >> 0xf)) * 0x10);
      iVar23 = (int)in_MM5 + ((int)uVar12 + ((int)uVar26 >> 0xf)) * -0x10;
      uVar32 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar25 = unaff_EDI + -2 + iVar7 * 2;
      puVar9 = (ulonglong *)(unaff_ESI + -2 + iVar7 * 2 & 0xfffffff8);
      puVar10 = (ulonglong *)(uVar25 & 0xfffffff8);
      iVar8 = (int)(uVar32 - (int)puVar10) >> 3;
      _DAT_54488678 = puVar10 + iVar8;
      if (((DAT_54488f88 & 8) != 0) && (iVar8 < _DAT_544880e8)) {
        iVar8 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      FUN_544719c1();
      iVar7 = iVar23 + (int)DAT_544881d0 * 2;
      uVar14 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      sVar33 = (short)uVar17 + (short)_DAT_54488610;
      sVar30 = (short)((ulonglong)uVar17 >> 0x10);
      sVar34 = sVar30 + (short)((ulonglong)_DAT_54488610 >> 0x10);
      sVar36 = (short)((ulonglong)uVar17 >> 0x20);
      sVar38 = (short)((ulonglong)uVar17 >> 0x30);
      sVar35 = sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20);
      sVar37 = sVar38 + (short)((ulonglong)_DAT_54488610 >> 0x30);
      uVar39 = (ushort)extraout_MM1 + (short)_DAT_54488618;
      uVar40 = uVar14 + (short)((ulonglong)_DAT_54488618 >> 0x10);
      uVar41 = uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x20);
      uVar42 = uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x30);
      uVar24 = CONCAT22(uVar15 >> _DAT_54488620,sVar36);
      uVar20 = CONCAT22((ushort)extraout_MM1 >> _DAT_54488620,(short)uVar17) >> _DAT_54488628;
      uVar22 = CONCAT22(uVar14 >> _DAT_54488620,sVar30) >> _DAT_54488628;
      uVar29 = uVar24 >> _DAT_54488628;
      uVar31 = (uint)(CONCAT26(uVar16 >> _DAT_54488620,CONCAT24(sVar38,uVar24)) >> 0x20) >>
               _DAT_54488628;
      uVar24 = iVar7 + (int)_DAT_544885e8;
      uVar28 = iVar23 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar27 = CONCAT44(uVar28 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar24 + (int)_DAT_544885f0
                       );
      uVar13 = CONCAT44(iVar23,iVar7) & _DAT_54488d78 | CONCAT44(uVar28 >> 0x10,uVar24 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar25 & 7) * 8 + 0x54488e20);
      if (iVar8 != 0) {
        puVar9 = puVar9 + iVar8;
        _DAT_54488670 = puVar10 + iVar8;
        _DAT_54488674 = puVar9;
        puVar9[-iVar8] = puVar9[-iVar8] & _DAT_54488578 | ~_DAT_54488578 & uVar13;
        pbVar1 = (byte *)(uVar20 + unaff_EBP);
        pbVar2 = (byte *)(uVar29 + unaff_EBP);
        pbVar3 = (byte *)(uVar22 + unaff_EBP);
        pbVar4 = (byte *)(uVar31 + unaff_EBP);
        uVar25 = CONCAT22(uVar41 >> _DAT_54488620,sVar35);
        uVar17 = CONCAT26(uVar42 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                          CONCAT24(uVar41 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                   CONCAT22(uVar40 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                            uVar39 + (short)_DAT_54488618)));
        uVar20 = CONCAT22(uVar39 >> _DAT_54488620,sVar33) >> _DAT_54488628;
        uVar22 = CONCAT22(uVar40 >> _DAT_54488620,sVar34) >> _DAT_54488628;
        uVar29 = uVar25 >> _DAT_54488628;
        uVar31 = (uint)(CONCAT26(uVar42 >> _DAT_54488620,CONCAT24(sVar37,uVar25)) >> 0x20) >>
                 _DAT_54488628;
        uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar4 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar2 * 4)),
                          CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar3 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar1 * 4)));
        uVar12 = CONCAT26(sVar37 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                          CONCAT24(sVar35 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                   CONCAT22(sVar34 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                            sVar33 + (short)_DAT_54488610)));
        uVar19 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar19 != -1) {
          if ((int)uVar19 == 0) {
            _DAT_54488670[-iVar8] = uVar13;
          }
          else {
            _DAT_54488670[-iVar8] = _DAT_54488670[-iVar8] & _DAT_54488578 | ~_DAT_54488578 & uVar13;
          }
        }
        iVar8 = -1 - iVar8;
        if (iVar8 != 0) {
          while( true ) {
            do {
              uVar25 = (int)uVar27 + (int)_DAT_544885e8;
              uVar24 = (int)(uVar27 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar13 = uVar27 & _DAT_54488d78;
              uVar27 = CONCAT44(uVar24 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                                uVar25 + (int)_DAT_544885f0);
              puVar9[iVar8] = uVar13 | CONCAT44(uVar24 >> 0x10,uVar25 >> 0x10);
              puVar10 = _DAT_54488670;
              pbVar1 = (byte *)(uVar20 + unaff_EBP);
              uVar14 = (ushort)uVar17;
              uVar15 = (ushort)((ulonglong)uVar17 >> 0x10);
              uVar16 = (ushort)((ulonglong)uVar17 >> 0x20);
              uVar39 = (ushort)((ulonglong)uVar17 >> 0x30);
              uVar11 = *(undefined4 *)(&DAT_54488680 + (uint)*(byte *)(uVar29 + unaff_EBP) * 4);
              pbVar2 = (byte *)(uVar22 + unaff_EBP);
              sVar34 = (short)((ulonglong)uVar12 >> 0x10);
              sVar30 = (short)((ulonglong)uVar12 >> 0x20);
              uVar25 = CONCAT22(uVar16 >> _DAT_54488620,sVar30);
              sVar35 = (short)((ulonglong)uVar12 >> 0x30);
              uVar17 = CONCAT26(uVar39 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                                CONCAT24(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                         CONCAT22(uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10)
                                                  ,uVar14 + (short)_DAT_54488618)));
              uVar20 = CONCAT22(uVar14 >> _DAT_54488620,(short)uVar12) >> _DAT_54488628;
              uVar22 = CONCAT22(uVar15 >> _DAT_54488620,sVar34) >> _DAT_54488628;
              uVar18 = CONCAT22((short)*(undefined4 *)
                                        (&DAT_54488680 + (uint)*(byte *)(uVar31 + unaff_EBP) * 4),
                                (short)uVar11);
              uVar19 = CONCAT44((int)(CONCAT26((short)((uint)*(undefined4 *)
                                                              (&DAT_54488680 +
                                                              (uint)*(byte *)(uVar31 + unaff_EBP) *
                                                              4) >> 0x10),
                                               CONCAT24((short)((uint)uVar11 >> 0x10),uVar11)) >>
                                     0x20),uVar18);
              uVar29 = uVar25 >> _DAT_54488628;
              uVar31 = (uint)(CONCAT26(uVar39 >> _DAT_54488620,CONCAT24(sVar35,uVar25)) >> 0x20) >>
                       _DAT_54488628;
              sVar33 = (short)_DAT_54488610;
              uVar13 = (ulonglong)_DAT_54488610 >> 0x10;
              uVar5 = (ulonglong)_DAT_54488610 >> 0x20;
              uVar6 = (ulonglong)_DAT_54488610 >> 0x30;
              _DAT_54488670[iVar8] =
                   CONCAT44(uVar18,CONCAT22((short)*(undefined4 *)
                                                    (&DAT_54488680 + (uint)*pbVar2 * 4),
                                            (short)*(undefined4 *)
                                                    (&DAT_54488680 + (uint)*pbVar1 * 4)));
              iVar8 = iVar8 + -1;
              uVar12 = CONCAT26(sVar35 + (short)uVar6,
                                CONCAT24(sVar30 + (short)uVar5,
                                         CONCAT22(sVar34 + (short)uVar13,(short)uVar12 + sVar33)));
            } while (iVar8 != 0);
            iVar8 = (int)_DAT_54488678 - (int)puVar10;
            if (iVar8 == 0) break;
            iVar8 = iVar8 >> 3;
            if (iVar8 < _DAT_544880e0) {
              iVar8 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar10 + iVar8;
            puVar9 = puVar9 + iVar8;
            iVar8 = -iVar8;
            _DAT_54488674 = puVar9;
            FUN_54471c14();
            uVar12 = uVar19;
            uVar17 = extraout_MM1_00;
          }
        }
        _DAT_54488578 = 0;
        uVar13 = uVar27 & _DAT_54488d78 |
                 CONCAT44((uint)((int)(uVar27 >> 0x20) + (int)((ulonglong)_DAT_544885e8 >> 0x20)) >>
                          0x10,(uint)((int)uVar27 + (int)_DAT_544885e8) >> 0x10);
        puVar10 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar32 & 6) * 8 + 0x54488de0);
      *puVar9 = *puVar9 & _DAT_54488578 | ~_DAT_54488578 & uVar13;
      in_MM6 = DAT_54488188;
      uVar13 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar31 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar29 + unaff_EBP) * 4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar22 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar20 + unaff_EBP) * 4)))
      ;
      uVar12 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar12 != -1) {
        if ((int)uVar12 == 0) {
          *puVar10 = uVar13;
        }
        else {
          *puVar10 = *puVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar13;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar32 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar33 = (~((short)in_EAX - (short)DAT_54488dc8) & 0x3fffU) - (short)DAT_54488dc8;
    uVar11 = CONCAT22(sVar33,sVar33);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar11,uVar11);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar32 & 0x80000000) != 0) {
        uVar32 = uVar32 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar32 & 0x40000000) == 0; uVar32 = uVar32 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar32,(int)in_MM5 + _DAT_544881f8);
    iVar8 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar8 != 0);
  return;
}


