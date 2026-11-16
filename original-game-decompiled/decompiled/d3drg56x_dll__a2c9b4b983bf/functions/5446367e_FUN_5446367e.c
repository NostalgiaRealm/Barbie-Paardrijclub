
/* ==== FUN_5446367e @ 5446367e ==== 
 * signature: undefined __fastcall FUN_5446367e(uint param_1)
 * body: 5446367e-54463eaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5446367e(uint param_1)

{
  int in_EAX;
  undefined8 *puVar1;
  int extraout_EAX;
  undefined8 *puVar2;
  undefined8 *extraout_ECX;
  int iVar3;
  int unaff_EBX;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar15;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 extraout_MM1;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iVar21;
  ushort uVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ushort uVar30;
  uint uVar31;
  
  uVar7 = DAT_54488f84;
  uVar10 = CONCAT44(*(int *)(in_EAX + 4),in_EAX);
  uVar13 = CONCAT44(*(int *)(unaff_EBX + 4),unaff_EBX);
  uVar31 = -(uint)(*(int *)(unaff_EBX + 4) < *(int *)(in_EAX + 4));
  uVar25 = (uVar10 ^ uVar13) & CONCAT44(uVar31,uVar31);
  uVar10 = uVar10 ^ uVar25;
  uVar13 = uVar13 ^ uVar25;
  uVar23 = -(uint)(*(int *)(param_1 + 4) < (int)(uVar13 >> 0x20));
  uVar25 = (uVar13 ^ CONCAT44(*(int *)(param_1 + 4),param_1)) & CONCAT44(uVar23,uVar23);
  uVar13 = uVar13 ^ uVar25;
  puVar2 = (undefined8 *)(param_1 ^ (uint)uVar25);
  uVar24 = -(uint)((int)(uVar13 >> 0x20) < (int)(uVar10 >> 0x20));
  uVar29 = (uint)uVar10;
  uVar18 = (uint)uVar13;
  uVar17 = (uVar29 ^ uVar18) & uVar24;
  DAT_54488f80 = uVar31 ^ uVar23 ^ uVar24;
  puVar1 = (undefined8 *)(uVar29 ^ uVar17);
  puVar4 = (uint *)(uVar18 ^ uVar17);
  DAT_54488fb4 = *(uint *)((int)puVar1 + 4) >> 0xc;
  iVar8 = (*(uint *)((int)puVar2 + 4) >> 0xc) - DAT_54488fb4;
  iVar5 = (puVar4[1] >> 0xc) - DAT_54488fb4;
  iVar3 = iVar8 - iVar5;
  DAT_54488fa8 = in_EAX;
  if ((iVar5 != 1) || (iVar3 != 0)) {
    iVar21 = (int)*puVar2 - (int)*puVar1;
    iVar16 = (int)*puVar2 - (int)*(undefined8 *)puVar4;
    iVar11 = (int)*(undefined8 *)puVar4 - (int)*puVar1;
    uVar30 = *(ushort *)(&DAT_54481568 + iVar3 * 2) >> 0xc;
    uVar10 = psllw((ulonglong)
                   CONCAT24(*(ushort *)(&DAT_54481568 + iVar3 * 2),
                            (uint)*(ushort *)(&DAT_54481568 + iVar5 * 2)),3);
    uVar10 = DAT_54488d50 & uVar10;
    uVar14 = pmaddwd(CONCAT44(iVar16,iVar11),
                     CONCAT44((int)(uVar10 >> 0x20) << 0x10,(int)uVar10 << 0x10));
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar16 >> 0x11),
                              CONCAT24((ushort)iVar16 >> 1,
                                       CONCAT22((ushort)((uint)iVar11 >> 0x11),(ushort)iVar11 >> 1))
                             ),uVar10);
    iVar12 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar19 >> 0xf) >>
             (CONCAT24(uVar30,(uint)(*(ushort *)(&DAT_54481568 + iVar5 * 2) >> 0xc)) & _DAT_54488258
             );
    iVar11 = (int)((ulonglong)uVar14 >> 0x20) + (iVar16 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             (ulonglong)uVar30;
    _DAT_54488ee0 = CONCAT44(iVar11 - (iVar11 >> 0x1f),iVar12 - (iVar12 >> 0x1f));
    _DAT_54488e80 = *(ushort *)(&DAT_54481568 + iVar8 * 2) & 0xfff;
    _DAT_54488e88 = _DAT_54488e80 << 3;
    _DAT_54488e90 = (uint)(*(ushort *)(&DAT_54481568 + iVar8 * 2) >> 0xc);
    _DAT_54488e80 = _DAT_54488e80 << 0x13;
    _DAT_54488e78 = _DAT_54488e80 | _DAT_54488e88;
    uVar14 = pmaddwd(CONCAT44(iVar5 * 0x10000,iVar21),CONCAT44(_DAT_54488e80,_DAT_54488e80));
    uVar19 = pmaddwd(CONCAT26((ushort)iVar5 >> 1,
                              (uint6)CONCAT22((ushort)((uint)iVar21 >> 0x11),(ushort)iVar21 >> 1)),
                     CONCAT44(_DAT_54488e88,_DAT_54488e88));
    _DAT_54488ee8 =
         (int)uVar14 + (iVar21 >> 1) + ((int)uVar19 >> 0xf) >> CONCAT44(uRam54488e94,_DAT_54488e90);
    _DAT_54488ee8 = _DAT_54488ee8 - (_DAT_54488ee8 >> 0x1f);
    uVar17 = (uint)((int)((ulonglong)uVar14 >> 0x20) + (iVar5 * 0x10000 >> 1) +
                    (int)((longlong)uVar19 >> 0x2f) >> CONCAT44(uRam54488e94,_DAT_54488e90)) >> 1;
    uVar17 = (-(uint)((int)(uint)DAT_54488d58 < (int)uVar17) | uVar17) & (uint)DAT_54488d58;
    _DAT_54488ea0 = CONCAT44(uVar17,uVar17);
    _DAT_54488e98 = CONCAT44(uVar17 << 0x10,uVar17 << 0x10);
    _DAT_54488ea8 = _DAT_54488e98 | _DAT_54488ea0;
    iVar8 = (int)*puVar2 - (int)*puVar1;
    iVar11 = (int)((ulonglong)*puVar2 >> 0x20) - (int)((ulonglong)*puVar1 >> 0x20);
    uVar14 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54488e98);
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar11 >> 0x11),
                              CONCAT24((ushort)iVar11 >> 1,
                                       CONCAT22((ushort)((uint)iVar8 >> 0x11),(ushort)iVar8 >> 1))),
                     _DAT_54488ea0);
    iVar11 = (((int)*(undefined8 *)puVar4 - (int)*puVar1) +
              ((int)uVar14 + ((int)uVar19 >> 0xf)) * -2 ^ DAT_54488f80) - DAT_54488f80;
    _DAT_54488ef8 = iVar11 >> 0xc;
    iVar8 = _DAT_54488ef8;
    if (_DAT_54488ef8 < 0) {
      iVar8 = 0;
      iVar11 = 0;
    }
    _DAT_54488ec8 = (uint)((byte)(&DAT_54481569)[iVar8 * 2] >> 4);
    uVar17 = iVar11 >> (ulonglong)(byte)(((byte)(&DAT_54481569)[iVar8 * 2] >> 4) + 2);
    if (0x801 < uVar17) {
      uVar17 = uVar17 >> 1;
      _DAT_54488ec8 = _DAT_54488ec8 + 1;
    }
    uVar6 = CONCAT22((short)(uVar17 >> 0x10),*(undefined2 *)(&DAT_54481568 + uVar17 * 2));
    _DAT_54488eb8 = psllw(CONCAT44(uVar6,uVar6),3);
    _DAT_54488eb8 = _DAT_54488eb8 & DAT_54488d50;
    _DAT_54488eb0 = CONCAT44((int)(_DAT_54488eb8 >> 0x20) << 0x10,(int)_DAT_54488eb8 << 0x10);
    _DAT_54488ec0 = _DAT_54488eb0 | _DAT_54488eb8;
    _DAT_54488e7c = _DAT_54488e78;
    _DAT_54488e84 = _DAT_54488e80;
    _DAT_54488e8c = _DAT_54488e88;
    DAT_54488ef0 = iVar5;
    DAT_54488ef4 = iVar3;
    if ((DAT_54488f84 & 0x20) == 0) {
      uVar7 = DAT_54488f84 & 0xfffffff7;
      DAT_54488110 = CONCAT44(DAT_54488110._4_4_,*(int *)(puVar1 + 1) << 9);
      DAT_54488118 = CONCAT44(DAT_54488118._4_4_,puVar4[2] << 9);
      DAT_54488120 = CONCAT44(DAT_54488120._4_4_,*(int *)(puVar2 + 1) << 9);
    }
    else {
      uVar17 = (uint)((ulonglong)*(undefined8 *)(puVar4 + 6) >> 0x20);
      uVar29 = (uint)((ulonglong)puVar2[3] >> 0x20);
      uVar14 = CONCAT44((int)puVar2[3] << 10,uVar29 << 10);
      DAT_544880f8 = FUN_54471865();
      uVar18 = (uint)uVar10;
      if (DAT_54488010 < 0x20000) {
        uVar7 = uVar7 & 0xfffffff7;
      }
      DAT_54488100 = extraout_MM1;
      DAT_54488108 = uVar14;
      if ((uVar7 & 8) != 0) {
        uVar18 = (uint)DAT_54488d08;
        uVar24 = *(uint *)(extraout_EAX + 0xc) & uVar18;
        uVar27 = puVar4[3] & uVar18;
        uVar18 = *(uint *)((int)extraout_ECX + 0xc) & uVar18;
        uVar17 = uVar27 ^ -(uint)((int)uVar27 < (int)uVar24) & (uVar24 ^ uVar27);
        uVar23 = uVar18 ^ -(uint)((int)uVar18 < (int)uVar17) & (uVar17 ^ uVar18);
        uVar29 = (uint)DAT_54488d10;
        uVar17 = (uint)DAT_54488d18;
        uVar31 = *(uint *)(extraout_EAX + 0xc) & uVar29 | uVar17;
        iVar3 = (int)((ulonglong)DAT_54488d18 >> 0x20);
        DAT_544885a8 = CONCAT44(iVar3 << 7,uVar31 << 7);
        uVar28 = puVar4[3] & uVar29 | uVar17;
        DAT_544885b0 = CONCAT44(iVar3 << 7,uVar28 << 7);
        uVar17 = *(uint *)((int)extraout_ECX + 0xc) & uVar29 | uVar17;
        DAT_544885b8 = CONCAT44(iVar3 << 7,uVar17 << 7);
        DAT_54488580 = (ulonglong)(uVar23 - uVar24 >> 0x17);
        DAT_54488588 = (ulonglong)(uVar23 - uVar27 >> 0x17);
        DAT_54488590 = (ulonglong)(uVar23 - uVar18 >> 0x17);
        uVar29 = (uVar31 & 0x1ffffff) >> 9;
        uVar18 = (uVar28 & 0x1ffffff) >> 9;
        uVar17 = (uVar17 & 0x1ffffff) >> 9;
        uVar19 = pmaddwd(DAT_544880f8,CONCAT44(uVar29 << 0x10,uVar29 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544880f8 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)DAT_544880f8 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)DAT_544880f8 >> 0x10) >> 1,
                                                    (ushort)DAT_544880f8 >> 1))),
                         CONCAT44(uVar29,uVar29));
        DAT_544880f8 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54488580) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54488580) << 1);
        uVar19 = pmaddwd(extraout_MM1,CONCAT44(uVar18 << 0x10,uVar18 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)extraout_MM1 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)extraout_MM1 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)extraout_MM1 >> 0x10) >> 1,
                                                    (ushort)extraout_MM1 >> 1))),
                         CONCAT44(uVar18,uVar18));
        DAT_54488100 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54488588) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54488588) << 1);
        uVar19 = pmaddwd(uVar14,CONCAT44(uVar17 << 0x10,uVar17 << 0x10));
        uVar14 = pmaddwd(CONCAT26((ushort)((ulonglong)uVar14 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)uVar14 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)uVar14 >> 0x10) >> 1,
                                                    (ushort)uVar14 >> 1))),CONCAT44(uVar17,uVar17));
        DAT_54488108 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar14 >> 0x2f)
                                 ) * 2 >> DAT_54488590) << 1,
                                (((int)uVar19 + ((int)uVar14 >> 0xf)) * 2 >> DAT_54488590) << 1);
        uVar17 = (uint)(DAT_544885a8 >> 1) >> DAT_54488580;
        uVar29 = (uint)(DAT_544885b0 >> 1) >> DAT_54488588;
        uVar18 = (uint)(DAT_544885b8 >> 1) >> DAT_54488590;
        DAT_54488218 = 0;
      }
      DAT_54488110 = CONCAT44(uVar17,(int)*(undefined8 *)(extraout_EAX + 8) << 9);
      DAT_54488118 = CONCAT44(uVar29,(int)*(undefined8 *)(puVar4 + 2) << 9);
      DAT_54488120 = CONCAT44(uVar18,(int)extraout_ECX[1] << 9);
      iVar3 = (int)DAT_544880f8;
      iVar5 = (int)((ulonglong)DAT_544880f8 >> 0x20);
      iVar8 = (int)((ulonglong)DAT_54488100 >> 0x20);
      iVar11 = (int)((ulonglong)DAT_54488108 >> 0x20);
      if ((uVar7 & 8) == 0) {
        iVar12 = (int)DAT_54488108 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_54488e84,_DAT_54488e80));
        uVar30 = (ushort)((uint)iVar12 >> 0x10);
        uVar22 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar22 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar30 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_54488e8c,_DAT_54488e88));
        DAT_54488188 = CONCAT44(iVar5 << 8,iVar3 << 8);
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_54488e98);
        uVar26 = pmaddwd(CONCAT26(uVar22 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar30 >> 1,(ushort)iVar12 >> 1))),_DAT_54488ea0
                        );
        iVar12 = ((int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                 CONCAT44(uRam54488e94,_DAT_54488e90)) << 8;
        iVar11 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                 >> CONCAT44(uRam54488e94,_DAT_54488e90)) << 8;
        DAT_544881f0 = CONCAT44(iVar11,iVar12);
        iVar3 = (int)DAT_54488100 - (iVar3 + ((int)uVar20 + ((int)uVar26 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar26 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_54488eb0);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_54488eb8);
        iVar3 = ((int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                CONCAT44(uRam54488ecc,_DAT_54488ec8)) << 8;
        iVar5 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                >> CONCAT44(uRam54488ecc,_DAT_54488ec8)) << 8;
        DAT_544881c8 = CONCAT44(iVar5,iVar3);
        if ((uVar7 & 0x10000) != 0) {
          iVar3 = iVar3 >> 0x1f;
          iVar5 = iVar5 >> 0x1f;
          iVar12 = iVar12 >> 0x1f;
          iVar11 = iVar11 >> 0x1f;
          uVar10 = DAT_544881c8 ^ CONCAT44(iVar5,iVar3);
          uVar13 = DAT_544881f0 ^ CONCAT44(iVar11,iVar12);
          iVar3 = (int)uVar10 - iVar3;
          iVar5 = (int)(uVar10 >> 0x20) - iVar5;
          iVar12 = (int)uVar13 - iVar12;
          iVar11 = (int)(uVar13 >> 0x20) - iVar11;
          uVar10 = CONCAT44(-(uint)(iVar11 < iVar5),-(uint)(iVar12 < iVar3));
          uVar10 = CONCAT44(iVar5,iVar3) & uVar10 | ~uVar10 & CONCAT44(iVar11,iVar12);
          uVar17 = (uint)(uVar10 >> 0x20);
          uVar18 = (uint)uVar10;
          uVar29 = -(uint)((int)uVar17 < (int)uVar18);
          DAT_54488fb8 = 0;
          uVar17 = uVar18 & uVar29 | ~uVar29 & uVar17 | 0x1fffff;
          do {
            DAT_54488fb8 = DAT_54488fb8 + 1;
            bVar9 = -1 < (int)uVar17;
            uVar17 = uVar17 << 1;
          } while (bVar9);
          if (0xb < DAT_54488fb8) {
            DAT_54488fb8 = 0xb;
          }
        }
      }
      else {
        iVar12 = (int)DAT_54488108 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_54488e84,_DAT_54488e80));
        uVar30 = (ushort)((uint)iVar12 >> 0x10);
        uVar22 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar22 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar30 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_54488e8c,_DAT_54488e88));
        DAT_54488188 = DAT_544880f8;
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_54488e98);
        uVar26 = pmaddwd(CONCAT26(uVar22 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar30 >> 1,(ushort)iVar12 >> 1))),_DAT_54488ea0
                        );
        DAT_544881f0 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam54488e94,_DAT_54488e90),
                                (int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam54488e94,_DAT_54488e90));
        iVar3 = (int)DAT_54488100 - (iVar3 + ((int)uVar20 + ((int)uVar26 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar26 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_54488eb0);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_54488eb8);
        DAT_544881c8 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam54488ecc,_DAT_54488ec8),
                                (int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam54488ecc,_DAT_54488ec8));
      }
      DAT_544881d8 = DAT_544881c8;
      uVar15 = (undefined2)((uint)((int)(DAT_544881c8 >> 0x20) << 2) >> 0x10);
      uVar6 = (undefined4)(CONCAT26(uVar15,(uint6)CONCAT22(uVar15,uVar15) << 0x20) >> 0x20);
      _DAT_54488610 = CONCAT44(uVar6,uVar6);
      uVar15 = (undefined2)((uint)((int)DAT_544881c8 << 2) >> 0x10);
      uVar6 = CONCAT22(uVar15,uVar15);
      _DAT_54488618 = CONCAT44(uVar6,uVar6);
      uVar19 = psraw(_DAT_54488610,2);
      uVar20 = psraw(_DAT_54488618,2);
      uVar14 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
      DAT_54488cb0 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar19 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar19 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar19 * (short)uVar14)));
      uVar14 = *(undefined8 *)(&DAT_54488d90 + DAT_54488f80 * 8);
      DAT_54488cb8 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar20 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar20 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar20 * (short)uVar14)));
      puVar2 = extraout_ECX;
    }
    iVar11 = (int)((ulonglong)DAT_54488110 >> 0x20);
    iVar3 = (int)DAT_54488110;
    iVar5 = (int)DAT_54488120 - iVar3;
    iVar8 = (int)((ulonglong)DAT_54488120 >> 0x20) - iVar11;
    uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),CONCAT44(_DAT_54488e84,_DAT_54488e80));
    uVar30 = (ushort)((uint)iVar5 >> 0x10);
    uVar22 = (ushort)((uint)iVar8 >> 0x10);
    uVar19 = pmaddwd(CONCAT26(uVar22 >> 1,
                              CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar30 >> 1,(ushort)iVar5 >> 1)))
                     ,CONCAT44(_DAT_54488e8c,_DAT_54488e88));
    uVar20 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_54488e98);
    uVar26 = pmaddwd(CONCAT26(uVar22 >> 1,
                              CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar30 >> 1,(ushort)iVar5 >> 1)))
                     ,_DAT_54488ea0);
    iVar21 = ((int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
             CONCAT44(uRam54488e94,_DAT_54488e90)) << 1;
    _DAT_544881fc =
         ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
         CONCAT44(uRam54488e94,_DAT_54488e90)) << 1;
    _DAT_544881f8 = CONCAT44(_DAT_544881fc,iVar21);
    iVar5 = (int)DAT_54488118 - (iVar3 + ((int)uVar20 + ((int)uVar26 >> 0xf)) * 2);
    iVar8 = (int)((ulonglong)DAT_54488118 >> 0x20) -
            (iVar11 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar26 >> 0x2f)) * 2);
    uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_54488eb0);
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                              CONCAT24((ushort)iVar8 >> 1,
                                       CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1))),
                     _DAT_54488eb8);
    iVar5 = (int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
            CONCAT44(uRam54488ecc,_DAT_54488ec8);
    iVar12 = (int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             CONCAT44(uRam54488ecc,_DAT_54488ec8);
    iVar8 = iVar5 * 2;
    iVar16 = iVar12 * 2;
    DAT_544881d0 = CONCAT44(iVar16,iVar8);
    uVar17 = iVar11 * 2 + (int)((ulonglong)DAT_54488dd0 >> 0x20);
    _DAT_544885e8 = CONCAT44(iVar8,iVar8);
    _DAT_544885f0 = CONCAT44(iVar5 * 6,iVar5 * 6);
    if ((uVar7 & 8) != 0) {
      DAT_544880d0._0_4_ = 4;
      if ((DAT_54488f8c & 0xf) != 1) {
        iVar5 = iVar16;
        if (iVar16 < 0) {
          iVar5 = iVar12 * -2;
        }
        for (; (iVar5 < 0x200000 && ((uint)DAT_544880d0 < 7));
            DAT_544880d0._0_4_ = (uint)DAT_544880d0 + 1) {
          iVar5 = iVar5 << 1;
        }
      }
      _DAT_544880f0 = (uint)DAT_544880d0 - 2;
      uVar29 = (int)DAT_54488268 << CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0);
      _DAT_544880d8 =
           CONCAT44((int)((ulonglong)DAT_54488268 >> 0x20) <<
                    CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0),uVar29);
      uVar29 = uVar29 >> 2;
      _DAT_544880e0 = (uVar29 ^ DAT_54488f80) - DAT_54488f80;
      _DAT_544880e8 = (uVar29 - 1 ^ DAT_54488f80) - DAT_54488f80;
      DAT_54488210 = CONCAT44((int)(DAT_544881c8 >> 0x20) <<
                              CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0),
                              (int)DAT_544881c8 << CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0));
      DAT_5448821c = iVar16 << CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0);
      if ((uVar17 & 0x80000000) != 0) {
        uVar17 = uVar17 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        _DAT_544881f8 = CONCAT44(_DAT_544881fc,iVar21);
        DAT_544881d0._4_4_ = iVar16 >> 1;
        DAT_544881d0 = CONCAT44(DAT_544881d0._4_4_,iVar8);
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
    DAT_54488190 = CONCAT44(uVar17,iVar3 * 2 + (int)DAT_54488dd0);
    DAT_54488f88 = uVar7;
    puVar2 = (undefined8 *)FUN_54470f1b((int)puVar2);
    _DAT_544882c4 =
         ((uint)((ulonglong)*puVar2 >> 0x20) & (uint)((ulonglong)DAT_54488d40 >> 0x20)) >> 0xc;
    uVar14 = pmaddwd(CONCAT44(_DAT_544882c4,_DAT_544882c4),_DAT_54488ed0);
    DAT_54488eec = *puVar4 & 0x7fffff;
    _DAT_54488e60 =
         CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (int)((ulonglong)DAT_54488ed8 >> 0x20),
                  (int)uVar14 + (int)DAT_54488ed8);
    iVar3 = DAT_54488f80 + DAT_54488f8c;
    if (DAT_54488ef0 != 0) {
      (*(code *)native_dispatch_table_544643df[iVar3])();
    }
    if (DAT_54488ef4 != 0) {
      DAT_54488ef0 = DAT_54488ef4;
      _DAT_54488ee0 = CONCAT44(DAT_54488ee4,DAT_54488ee4);
                    /* WARNING: Could not recover jumptable at 0x544641ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)native_dispatch_table_544643df[iVar3])();
      return;
    }
  }
  return;
}


