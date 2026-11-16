
/* ==== dispatch_target_5446d6b1 @ 5446d6b1 ==== 
 * signature: undefined dispatch_target_5446d6b1(void)
 * body: 5446d6b1-5446dbb4
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446d6b1(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int in_EAX;
  int iVar8;
  int unaff_EBX;
  int iVar9;
  int unaff_EBP;
  int unaff_ESI;
  ulonglong *puVar10;
  int unaff_EDI;
  ulonglong *puVar11;
  undefined4 uVar12;
  ushort uVar16;
  undefined8 in_MM0;
  undefined8 uVar13;
  ushort uVar15;
  ushort uVar17;
  ulonglong uVar14;
  uint uVar18;
  undefined8 uVar19;
  undefined8 extraout_MM1;
  undefined8 extraout_MM1_00;
  undefined4 uVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined8 uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  short sVar32;
  undefined8 in_MM5;
  uint uVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  undefined8 in_MM6;
  short sVar38;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  short sVar37;
  short sVar39;
  
  iVar9 = DAT_54488ef0;
  do {
    iVar8 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar9;
    if (iVar8 < unaff_EBX >> 0xc) {
      uVar18 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar19 = CONCAT44(uVar18 >> 0x10,(uint)in_MM0 >> 0x10);
      uVar13 = CONCAT44(uVar18 << 0x10,(uint)in_MM0 << 0x10);
      uVar21 = pmaddwd(DAT_544881c8,uVar13);
      uVar23 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544881c8 >> 0x31),
                                CONCAT24((ushort)((ulonglong)DAT_544881c8 >> 0x20) >> 1,
                                         CONCAT22((ushort)((ulonglong)DAT_544881c8 >> 0x10) >> 1,
                                                  (ushort)DAT_544881c8 >> 1))),uVar19);
      uVar13 = pmaddwd(uVar13,CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0));
      uVar27 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),uVar19);
      uVar19 = CONCAT44(((int)((ulonglong)uVar21 >> 0x20) + (int)((longlong)uVar23 >> 0x2f)) * 0x10,
                        ((int)uVar21 + ((int)uVar23 >> 0xf)) * 0x10);
      uVar25 = (int)in_MM5 + ((int)uVar13 + ((int)uVar27 >> 0xf)) * -0x10;
      uVar5 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar18 = unaff_EDI + iVar8 * 2;
      puVar10 = (ulonglong *)(unaff_ESI + iVar8 * 2 & 0xfffffff8);
      puVar11 = (ulonglong *)(uVar18 & 0xfffffff8);
      iVar9 = (int)(uVar5 - (int)puVar11) >> 3;
      _DAT_54488678 = puVar11 + iVar9;
      if (((DAT_54488f88 & 8) != 0) && (_DAT_544880e8 < iVar9)) {
        iVar9 = _DAT_544880e8;
      }
      DAT_54488188 = in_MM6;
      FUN_544719c1();
      uVar28 = uVar25 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      uVar15 = (ushort)((ulonglong)extraout_MM1 >> 0x10);
      uVar16 = (ushort)((ulonglong)extraout_MM1 >> 0x20);
      uVar17 = (ushort)((ulonglong)extraout_MM1 >> 0x30);
      sVar34 = (short)uVar19 + (short)_DAT_54488610;
      sVar32 = (short)((ulonglong)uVar19 >> 0x10);
      sVar35 = sVar32 + (short)((ulonglong)_DAT_54488610 >> 0x10);
      sVar37 = (short)((ulonglong)uVar19 >> 0x20);
      sVar39 = (short)((ulonglong)uVar19 >> 0x30);
      sVar36 = sVar37 + (short)((ulonglong)_DAT_54488610 >> 0x20);
      sVar38 = sVar39 + (short)((ulonglong)_DAT_54488610 >> 0x30);
      uVar40 = (ushort)extraout_MM1 + (short)_DAT_54488618;
      uVar41 = uVar15 + (short)((ulonglong)_DAT_54488618 >> 0x10);
      uVar42 = uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x20);
      uVar43 = uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x30);
      uVar26 = CONCAT22(uVar16 >> _DAT_54488620,sVar37);
      uVar22 = CONCAT22((ushort)extraout_MM1 >> _DAT_54488620,(short)uVar19) >> _DAT_54488628;
      uVar24 = CONCAT22(uVar15 >> _DAT_54488620,sVar32) >> _DAT_54488628;
      uVar31 = uVar26 >> _DAT_54488628;
      uVar33 = (uint)(CONCAT26(uVar17 >> _DAT_54488620,CONCAT24(sVar39,uVar26)) >> 0x20) >>
               _DAT_54488628;
      iVar8 = uVar25 + (int)_DAT_544885e8;
      iVar29 = uVar28 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar26 = iVar8 + (int)_DAT_544885f0;
      uVar30 = iVar29 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
      uVar14 = _DAT_54488d78 & CONCAT44(iVar29,iVar8) | CONCAT44(uVar28 >> 0x10,uVar25 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar18 & 7) * 8 + 0x54488de0);
      if (iVar9 != 0) {
        puVar10 = puVar10 + iVar9;
        _DAT_54488670 = puVar11 + iVar9;
        _DAT_54488674 = puVar10;
        puVar10[-iVar9] = puVar10[-iVar9] & _DAT_54488578 | ~_DAT_54488578 & uVar14;
        pbVar1 = (byte *)(uVar22 + unaff_EBP);
        pbVar2 = (byte *)(uVar31 + unaff_EBP);
        pbVar3 = (byte *)(uVar24 + unaff_EBP);
        pbVar4 = (byte *)(uVar33 + unaff_EBP);
        uVar18 = CONCAT22(uVar42 >> _DAT_54488620,sVar36);
        uVar19 = CONCAT26(uVar43 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                          CONCAT24(uVar42 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                   CONCAT22(uVar41 + (short)((ulonglong)_DAT_54488618 >> 0x10),
                                            uVar40 + (short)_DAT_54488618)));
        uVar22 = CONCAT22(uVar40 >> _DAT_54488620,sVar34) >> _DAT_54488628;
        uVar24 = CONCAT22(uVar41 >> _DAT_54488620,sVar35) >> _DAT_54488628;
        uVar31 = uVar18 >> _DAT_54488628;
        uVar33 = (uint)(CONCAT26(uVar43 >> _DAT_54488620,CONCAT24(sVar38,uVar18)) >> 0x20) >>
                 _DAT_54488628;
        uVar14 = CONCAT44(CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar4 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar2 * 4)),
                          CONCAT22((short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar3 * 4),
                                   (short)*(undefined4 *)(&DAT_54488680 + (uint)*pbVar1 * 4)));
        uVar13 = CONCAT26(sVar38 + (short)((ulonglong)_DAT_54488610 >> 0x30),
                          CONCAT24(sVar36 + (short)((ulonglong)_DAT_54488610 >> 0x20),
                                   CONCAT22(sVar35 + (short)((ulonglong)_DAT_54488610 >> 0x10),
                                            sVar34 + (short)_DAT_54488610)));
        uVar21 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar21 != -1) {
          if ((int)uVar21 == 0) {
            _DAT_54488670[-iVar9] = uVar14;
          }
          else {
            _DAT_54488670[-iVar9] = _DAT_54488670[-iVar9] & _DAT_54488578 | ~_DAT_54488578 & uVar14;
          }
        }
        iVar9 = 1 - iVar9;
        if (iVar9 != 0) {
          while( true ) {
            do {
              iVar8 = uVar26 + (int)_DAT_544885e8;
              iVar29 = uVar30 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
              uVar18 = uVar26 >> 0x10;
              uVar25 = uVar30 >> 0x10;
              uVar26 = iVar8 + (int)_DAT_544885f0;
              uVar30 = iVar29 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
              puVar10[iVar9] = _DAT_54488d78 & CONCAT44(iVar29,iVar8) | CONCAT44(uVar25,uVar18);
              puVar11 = _DAT_54488670;
              pbVar1 = (byte *)(uVar22 + unaff_EBP);
              uVar15 = (ushort)uVar19;
              uVar16 = (ushort)((ulonglong)uVar19 >> 0x10);
              uVar17 = (ushort)((ulonglong)uVar19 >> 0x20);
              uVar40 = (ushort)((ulonglong)uVar19 >> 0x30);
              uVar12 = *(undefined4 *)(&DAT_54488680 + (uint)*(byte *)(uVar31 + unaff_EBP) * 4);
              pbVar2 = (byte *)(uVar24 + unaff_EBP);
              sVar35 = (short)((ulonglong)uVar13 >> 0x10);
              sVar32 = (short)((ulonglong)uVar13 >> 0x20);
              uVar18 = CONCAT22(uVar17 >> _DAT_54488620,sVar32);
              sVar36 = (short)((ulonglong)uVar13 >> 0x30);
              uVar19 = CONCAT26(uVar40 + (short)((ulonglong)_DAT_54488618 >> 0x30),
                                CONCAT24(uVar17 + (short)((ulonglong)_DAT_54488618 >> 0x20),
                                         CONCAT22(uVar16 + (short)((ulonglong)_DAT_54488618 >> 0x10)
                                                  ,uVar15 + (short)_DAT_54488618)));
              uVar22 = CONCAT22(uVar15 >> _DAT_54488620,(short)uVar13) >> _DAT_54488628;
              uVar24 = CONCAT22(uVar16 >> _DAT_54488620,sVar35) >> _DAT_54488628;
              uVar20 = CONCAT22((short)*(undefined4 *)
                                        (&DAT_54488680 + (uint)*(byte *)(uVar33 + unaff_EBP) * 4),
                                (short)uVar12);
              uVar21 = CONCAT44((int)(CONCAT26((short)((uint)*(undefined4 *)
                                                              (&DAT_54488680 +
                                                              (uint)*(byte *)(uVar33 + unaff_EBP) *
                                                              4) >> 0x10),
                                               CONCAT24((short)((uint)uVar12 >> 0x10),uVar12)) >>
                                     0x20),uVar20);
              uVar31 = uVar18 >> _DAT_54488628;
              uVar33 = (uint)(CONCAT26(uVar40 >> _DAT_54488620,CONCAT24(sVar36,uVar18)) >> 0x20) >>
                       _DAT_54488628;
              sVar34 = (short)_DAT_54488610;
              uVar14 = (ulonglong)_DAT_54488610 >> 0x10;
              uVar6 = (ulonglong)_DAT_54488610 >> 0x20;
              uVar7 = (ulonglong)_DAT_54488610 >> 0x30;
              _DAT_54488670[iVar9] =
                   CONCAT44(uVar20,CONCAT22((short)*(undefined4 *)
                                                    (&DAT_54488680 + (uint)*pbVar2 * 4),
                                            (short)*(undefined4 *)
                                                    (&DAT_54488680 + (uint)*pbVar1 * 4)));
              iVar9 = iVar9 + 1;
              uVar13 = CONCAT26(sVar36 + (short)uVar7,
                                CONCAT24(sVar32 + (short)uVar6,
                                         CONCAT22(sVar35 + (short)uVar14,(short)uVar13 + sVar34)));
            } while (iVar9 != 0);
            iVar9 = (int)_DAT_54488678 - (int)puVar11;
            if (iVar9 == 0) break;
            iVar9 = iVar9 >> 3;
            if (_DAT_544880e0 < iVar9) {
              iVar9 = _DAT_544880e0;
            }
            _DAT_54488670 = puVar11 + iVar9;
            puVar10 = puVar10 + iVar9;
            iVar9 = -iVar9;
            _DAT_54488674 = puVar10;
            FUN_54471c14();
            uVar13 = uVar21;
            uVar19 = extraout_MM1_00;
          }
        }
        _DAT_54488578 = 0;
        uVar14 = _DAT_54488d78 &
                 CONCAT44(uVar30 + (int)((ulonglong)_DAT_544885e8 >> 0x20),
                          uVar26 + (int)_DAT_544885e8) | CONCAT44(uVar30 >> 0x10,uVar26 >> 0x10);
        puVar11 = _DAT_54488670;
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar5 & 6) * 8 + 0x54488e20);
      *puVar10 = *puVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar14;
      in_MM6 = DAT_54488188;
      uVar14 = CONCAT44(CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar33 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar31 + unaff_EBP) * 4)),
                        CONCAT22((short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar24 + unaff_EBP) * 4),
                                 (short)*(undefined4 *)
                                         (&DAT_54488680 + (uint)*(byte *)(uVar22 + unaff_EBP) * 4)))
      ;
      uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar13 != -1) {
        if ((int)uVar13 == 0) {
          *puVar11 = uVar14;
        }
        else {
          *puVar11 = *puVar11 & _DAT_54488578 | ~_DAT_54488578 & uVar14;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    in_MM6 = CONCAT44((int)((ulonglong)in_MM6 >> 0x20) + (int)((ulonglong)DAT_544881f0 >> 0x20),
                      (int)in_MM6 + (int)DAT_544881f0);
    uVar18 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar34 = ((ushort)in_EAX & (ushort)_DAT_54488dc0) - (-(ushort)in_EAX & 0xfff);
    uVar12 = CONCAT22(sVar34,sVar34);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar12,uVar12);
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
    iVar9 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar9 != 0);
  return;
}


