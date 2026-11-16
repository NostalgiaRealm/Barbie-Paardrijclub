
/* ==== FUN_54464611 @ 54464611 ==== 
 * signature: undefined __fastcall FUN_54464611(uint param_1)
 * body: 54464611-54464e42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54464611(uint param_1)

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
  int iVar22;
  ushort uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ushort uVar31;
  uint uVar32;
  
  uVar7 = DAT_54478f6c;
  uVar10 = CONCAT44(*(int *)(in_EAX + 4),in_EAX);
  uVar13 = CONCAT44(*(int *)(unaff_EBX + 4),unaff_EBX);
  uVar32 = -(uint)(*(int *)(unaff_EBX + 4) < *(int *)(in_EAX + 4));
  uVar26 = (uVar10 ^ uVar13) & CONCAT44(uVar32,uVar32);
  uVar10 = uVar10 ^ uVar26;
  uVar13 = uVar13 ^ uVar26;
  uVar24 = -(uint)(*(int *)(param_1 + 4) < (int)(uVar13 >> 0x20));
  uVar26 = (uVar13 ^ CONCAT44(*(int *)(param_1 + 4),param_1)) & CONCAT44(uVar24,uVar24);
  uVar13 = uVar13 ^ uVar26;
  puVar2 = (undefined8 *)(param_1 ^ (uint)uVar26);
  uVar25 = -(uint)((int)(uVar13 >> 0x20) < (int)(uVar10 >> 0x20));
  uVar30 = (uint)uVar10;
  uVar18 = (uint)uVar13;
  uVar17 = (uVar30 ^ uVar18) & uVar25;
  DAT_54478f68 = uVar32 ^ uVar24 ^ uVar25;
  puVar1 = (undefined8 *)(uVar30 ^ uVar17);
  puVar4 = (uint *)(uVar18 ^ uVar17);
  DAT_54478f9c = *(uint *)((int)puVar1 + 4) >> 0xc;
  iVar8 = (*(uint *)((int)puVar2 + 4) >> 0xc) - DAT_54478f9c;
  iVar5 = (puVar4[1] >> 0xc) - DAT_54478f9c;
  iVar3 = iVar8 - iVar5;
  DAT_54478f90 = in_EAX;
  if ((iVar5 != 1) || (iVar3 != 0)) {
    iVar22 = (int)*puVar2 - (int)*puVar1;
    iVar16 = (int)*puVar2 - (int)*(undefined8 *)puVar4;
    iVar11 = (int)*(undefined8 *)puVar4 - (int)*puVar1;
    uVar31 = *(ushort *)(&DAT_54471568 + iVar3 * 2) >> 0xc;
    uVar10 = psllw((ulonglong)
                   CONCAT24(*(ushort *)(&DAT_54471568 + iVar3 * 2),
                            (uint)*(ushort *)(&DAT_54471568 + iVar5 * 2)),3);
    uVar10 = DAT_54478d38 & uVar10;
    uVar14 = pmaddwd(CONCAT44(iVar16,iVar11),
                     CONCAT44((int)(uVar10 >> 0x20) << 0x10,(int)uVar10 << 0x10));
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar16 >> 0x11),
                              CONCAT24((ushort)iVar16 >> 1,
                                       CONCAT22((ushort)((uint)iVar11 >> 0x11),(ushort)iVar11 >> 1))
                             ),uVar10);
    iVar12 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar19 >> 0xf) >>
             (CONCAT24(uVar31,(uint)(*(ushort *)(&DAT_54471568 + iVar5 * 2) >> 0xc)) & _DAT_54478258
             );
    iVar11 = (int)((ulonglong)uVar14 >> 0x20) + (iVar16 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             (ulonglong)uVar31;
    _DAT_54478ec8 = CONCAT44(iVar11 - (iVar11 >> 0x1f),iVar12 - (iVar12 >> 0x1f));
    _DAT_54478e68 = *(ushort *)(&DAT_54471568 + iVar8 * 2) & 0xfff;
    _DAT_54478e70 = _DAT_54478e68 << 3;
    _DAT_54478e78 = (uint)(*(ushort *)(&DAT_54471568 + iVar8 * 2) >> 0xc);
    _DAT_54478e68 = _DAT_54478e68 << 0x13;
    _DAT_54478e60 = _DAT_54478e68 | _DAT_54478e70;
    uVar14 = pmaddwd(CONCAT44(iVar5 * 0x10000,iVar22),CONCAT44(_DAT_54478e68,_DAT_54478e68));
    uVar19 = pmaddwd(CONCAT26((ushort)iVar5 >> 1,
                              (uint6)CONCAT22((ushort)((uint)iVar22 >> 0x11),(ushort)iVar22 >> 1)),
                     CONCAT44(_DAT_54478e70,_DAT_54478e70));
    _DAT_54478ed0 =
         (int)uVar14 + (iVar22 >> 1) + ((int)uVar19 >> 0xf) >> CONCAT44(uRam54478e7c,_DAT_54478e78);
    _DAT_54478ed0 = _DAT_54478ed0 - (_DAT_54478ed0 >> 0x1f);
    uVar17 = (uint)((int)((ulonglong)uVar14 >> 0x20) + (iVar5 * 0x10000 >> 1) +
                    (int)((longlong)uVar19 >> 0x2f) >> CONCAT44(uRam54478e7c,_DAT_54478e78)) >> 1;
    uVar17 = (-(uint)((int)(uint)DAT_54478d40 < (int)uVar17) | uVar17) & (uint)DAT_54478d40;
    _DAT_54478e88 = CONCAT44(uVar17,uVar17);
    _DAT_54478e80 = CONCAT44(uVar17 << 0x10,uVar17 << 0x10);
    _DAT_54478e90 = _DAT_54478e80 | _DAT_54478e88;
    iVar8 = (int)*puVar2 - (int)*puVar1;
    iVar11 = (int)((ulonglong)*puVar2 >> 0x20) - (int)((ulonglong)*puVar1 >> 0x20);
    uVar14 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54478e80);
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar11 >> 0x11),
                              CONCAT24((ushort)iVar11 >> 1,
                                       CONCAT22((ushort)((uint)iVar8 >> 0x11),(ushort)iVar8 >> 1))),
                     _DAT_54478e88);
    iVar11 = (((int)*(undefined8 *)puVar4 - (int)*puVar1) +
              ((int)uVar14 + ((int)uVar19 >> 0xf)) * -2 ^ DAT_54478f68) - DAT_54478f68;
    _DAT_54478ee0 = iVar11 >> 0xc;
    iVar8 = _DAT_54478ee0;
    if (_DAT_54478ee0 < 0) {
      iVar8 = 0;
      iVar11 = 0;
    }
    _DAT_54478eb0 = (uint)((byte)(&DAT_54471569)[iVar8 * 2] >> 4);
    uVar17 = iVar11 >> (ulonglong)(byte)(((byte)(&DAT_54471569)[iVar8 * 2] >> 4) + 2);
    if (0x801 < uVar17) {
      uVar17 = uVar17 >> 1;
      _DAT_54478eb0 = _DAT_54478eb0 + 1;
    }
    uVar6 = CONCAT22((short)(uVar17 >> 0x10),*(undefined2 *)(&DAT_54471568 + uVar17 * 2));
    _DAT_54478ea0 = psllw(CONCAT44(uVar6,uVar6),3);
    _DAT_54478ea0 = _DAT_54478ea0 & DAT_54478d38;
    _DAT_54478e98 = CONCAT44((int)(_DAT_54478ea0 >> 0x20) << 0x10,(int)_DAT_54478ea0 << 0x10);
    _DAT_54478ea8 = _DAT_54478e98 | _DAT_54478ea0;
    _DAT_54478e64 = _DAT_54478e60;
    _DAT_54478e6c = _DAT_54478e68;
    _DAT_54478e74 = _DAT_54478e70;
    DAT_54478ed8 = iVar5;
    DAT_54478edc = iVar3;
    if ((DAT_54478f6c & 0x20) == 0) {
      uVar7 = DAT_54478f6c & 0xfffffff7;
      DAT_54478110 = CONCAT44(DAT_54478110._4_4_,*(int *)(puVar1 + 1) << 9);
      DAT_54478118 = CONCAT44(DAT_54478118._4_4_,puVar4[2] << 9);
      DAT_54478120 = CONCAT44(DAT_54478120._4_4_,*(int *)(puVar2 + 1) << 9);
    }
    else {
      uVar17 = (uint)((ulonglong)*(undefined8 *)(puVar4 + 6) >> 0x20);
      uVar30 = (uint)((ulonglong)puVar2[3] >> 0x20);
      uVar14 = CONCAT44((int)puVar2[3] << 10,uVar30 << 10);
      DAT_544780f8 = FUN_54465e44();
      uVar18 = (uint)uVar10;
      if (DAT_54478010 < 0x20000) {
        uVar7 = uVar7 & 0xfffffff7;
      }
      DAT_54478100 = extraout_MM1;
      DAT_54478108 = uVar14;
      if ((uVar7 & 8) != 0) {
        uVar18 = (uint)DAT_54478cf0;
        uVar25 = *(uint *)(extraout_EAX + 0xc) & uVar18;
        uVar28 = puVar4[3] & uVar18;
        uVar18 = *(uint *)((int)extraout_ECX + 0xc) & uVar18;
        uVar17 = uVar28 ^ -(uint)((int)uVar28 < (int)uVar25) & (uVar25 ^ uVar28);
        uVar24 = uVar18 ^ -(uint)((int)uVar18 < (int)uVar17) & (uVar17 ^ uVar18);
        uVar30 = (uint)DAT_54478cf8;
        uVar17 = (uint)DAT_54478d00;
        uVar32 = *(uint *)(extraout_EAX + 0xc) & uVar30 | uVar17;
        iVar3 = (int)((ulonglong)DAT_54478d00 >> 0x20);
        DAT_54478590 = CONCAT44(iVar3 << 7,uVar32 << 7);
        uVar29 = puVar4[3] & uVar30 | uVar17;
        DAT_54478598 = CONCAT44(iVar3 << 7,uVar29 << 7);
        uVar17 = *(uint *)((int)extraout_ECX + 0xc) & uVar30 | uVar17;
        DAT_544785a0 = CONCAT44(iVar3 << 7,uVar17 << 7);
        DAT_54478568 = (ulonglong)(uVar24 - uVar25 >> 0x17);
        DAT_54478570 = (ulonglong)(uVar24 - uVar28 >> 0x17);
        DAT_54478578 = (ulonglong)(uVar24 - uVar18 >> 0x17);
        uVar30 = (uVar32 & 0x1ffffff) >> 9;
        uVar18 = (uVar29 & 0x1ffffff) >> 9;
        uVar17 = (uVar17 & 0x1ffffff) >> 9;
        uVar19 = pmaddwd(DAT_544780f8,CONCAT44(uVar30 << 0x10,uVar30 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544780f8 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)DAT_544780f8 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)DAT_544780f8 >> 0x10) >> 1,
                                                    (ushort)DAT_544780f8 >> 1))),
                         CONCAT44(uVar30,uVar30));
        DAT_544780f8 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54478568) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54478568) << 1);
        uVar19 = pmaddwd(extraout_MM1,CONCAT44(uVar18 << 0x10,uVar18 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)extraout_MM1 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)extraout_MM1 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)extraout_MM1 >> 0x10) >> 1,
                                                    (ushort)extraout_MM1 >> 1))),
                         CONCAT44(uVar18,uVar18));
        DAT_54478100 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54478570) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54478570) << 1);
        uVar19 = pmaddwd(uVar14,CONCAT44(uVar17 << 0x10,uVar17 << 0x10));
        uVar14 = pmaddwd(CONCAT26((ushort)((ulonglong)uVar14 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)uVar14 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)uVar14 >> 0x10) >> 1,
                                                    (ushort)uVar14 >> 1))),CONCAT44(uVar17,uVar17));
        DAT_54478108 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar14 >> 0x2f)
                                 ) * 2 >> DAT_54478578) << 1,
                                (((int)uVar19 + ((int)uVar14 >> 0xf)) * 2 >> DAT_54478578) << 1);
        uVar17 = (uint)(DAT_54478590 >> 1) >> DAT_54478568;
        uVar30 = (uint)(DAT_54478598 >> 1) >> DAT_54478570;
        uVar18 = (uint)(DAT_544785a0 >> 1) >> DAT_54478578;
        DAT_54478218 = 0;
      }
      DAT_54478110 = CONCAT44(uVar17,(int)*(undefined8 *)(extraout_EAX + 8) << 9);
      DAT_54478118 = CONCAT44(uVar30,(int)*(undefined8 *)(puVar4 + 2) << 9);
      DAT_54478120 = CONCAT44(uVar18,(int)extraout_ECX[1] << 9);
      iVar3 = (int)DAT_544780f8;
      iVar5 = (int)((ulonglong)DAT_544780f8 >> 0x20);
      iVar8 = (int)((ulonglong)DAT_54478100 >> 0x20);
      iVar11 = (int)((ulonglong)DAT_54478108 >> 0x20);
      if ((uVar7 & 8) == 0) {
        iVar12 = (int)DAT_54478108 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_54478e6c,_DAT_54478e68));
        uVar31 = (ushort)((uint)iVar12 >> 0x10);
        uVar23 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_54478e74,_DAT_54478e70));
        DAT_54478188 = CONCAT44(iVar5 << 8,iVar3 << 8);
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_54478e80);
        uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),_DAT_54478e88
                        );
        iVar12 = ((int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                 CONCAT44(uRam54478e7c,_DAT_54478e78)) << 8;
        iVar11 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                 >> CONCAT44(uRam54478e7c,_DAT_54478e78)) << 8;
        DAT_544781f0 = CONCAT44(iVar11,iVar12);
        iVar3 = (int)DAT_54478100 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_54478e98);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_54478ea0);
        iVar3 = ((int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                CONCAT44(uRam54478eb4,_DAT_54478eb0)) << 8;
        iVar5 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                >> CONCAT44(uRam54478eb4,_DAT_54478eb0)) << 8;
        DAT_544781c8 = CONCAT44(iVar5,iVar3);
        if ((uVar7 & 0x10000) != 0) {
          iVar3 = iVar3 >> 0x1f;
          iVar5 = iVar5 >> 0x1f;
          iVar12 = iVar12 >> 0x1f;
          iVar11 = iVar11 >> 0x1f;
          uVar10 = DAT_544781c8 ^ CONCAT44(iVar5,iVar3);
          uVar13 = DAT_544781f0 ^ CONCAT44(iVar11,iVar12);
          iVar3 = (int)uVar10 - iVar3;
          iVar5 = (int)(uVar10 >> 0x20) - iVar5;
          iVar12 = (int)uVar13 - iVar12;
          iVar11 = (int)(uVar13 >> 0x20) - iVar11;
          uVar10 = CONCAT44(-(uint)(iVar11 < iVar5),-(uint)(iVar12 < iVar3));
          uVar10 = CONCAT44(iVar5,iVar3) & uVar10 | ~uVar10 & CONCAT44(iVar11,iVar12);
          uVar17 = (uint)(uVar10 >> 0x20);
          uVar18 = (uint)uVar10;
          uVar30 = -(uint)((int)uVar17 < (int)uVar18);
          DAT_54478fa0 = 0;
          uVar17 = uVar18 & uVar30 | ~uVar30 & uVar17 | 0x1fffff;
          do {
            DAT_54478fa0 = DAT_54478fa0 + 1;
            bVar9 = -1 < (int)uVar17;
            uVar17 = uVar17 << 1;
          } while (bVar9);
          if (0xb < DAT_54478fa0) {
            DAT_54478fa0 = 0xb;
          }
        }
      }
      else {
        iVar12 = (int)DAT_54478108 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_54478e6c,_DAT_54478e68));
        uVar31 = (ushort)((uint)iVar12 >> 0x10);
        uVar23 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_54478e74,_DAT_54478e70));
        DAT_54478188 = DAT_544780f8;
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_54478e80);
        uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),_DAT_54478e88
                        );
        DAT_544781f0 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam54478e7c,_DAT_54478e78),
                                (int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam54478e7c,_DAT_54478e78));
        iVar3 = (int)DAT_54478100 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_54478e98);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_54478ea0);
        DAT_544781c8 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam54478eb4,_DAT_54478eb0),
                                (int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam54478eb4,_DAT_54478eb0));
      }
      DAT_544781d8 = DAT_544781c8;
      uVar15 = (undefined2)((uint)((int)(DAT_544781c8 >> 0x20) << 2) >> 0x10);
      uVar6 = (undefined4)(CONCAT26(uVar15,(uint6)CONCAT22(uVar15,uVar15) << 0x20) >> 0x20);
      _DAT_544785f8 = CONCAT44(uVar6,uVar6);
      uVar15 = (undefined2)((uint)((int)DAT_544781c8 << 2) >> 0x10);
      uVar6 = CONCAT22(uVar15,uVar15);
      _DAT_54478600 = CONCAT44(uVar6,uVar6);
      uVar19 = psraw(_DAT_544785f8,2);
      uVar20 = psraw(_DAT_54478600,2);
      uVar14 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
      DAT_54478c98 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar19 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar19 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar19 * (short)uVar14)));
      uVar14 = *(undefined8 *)(&DAT_54478d78 + DAT_54478f68 * 8);
      DAT_54478ca0 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar20 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar20 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar20 * (short)uVar14)));
      puVar2 = extraout_ECX;
    }
    iVar11 = (int)((ulonglong)DAT_54478110 >> 0x20);
    iVar3 = (int)DAT_54478110;
    iVar5 = (int)DAT_54478120 - iVar3;
    iVar8 = (int)((ulonglong)DAT_54478120 >> 0x20) - iVar11;
    uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),CONCAT44(_DAT_54478e6c,_DAT_54478e68));
    uVar31 = (ushort)((uint)iVar5 >> 0x10);
    uVar23 = (ushort)((uint)iVar8 >> 0x10);
    uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                              CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar31 >> 1,(ushort)iVar5 >> 1)))
                     ,CONCAT44(_DAT_54478e74,_DAT_54478e70));
    uVar20 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_54478e80);
    uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                              CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar31 >> 1,(ushort)iVar5 >> 1)))
                     ,_DAT_54478e88);
    iVar22 = ((int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
             CONCAT44(uRam54478e7c,_DAT_54478e78)) << 1;
    iVar21 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             CONCAT44(uRam54478e7c,_DAT_54478e78)) << 1;
    DAT_544781f8 = CONCAT44(iVar21,iVar22);
    iVar5 = (int)DAT_54478118 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
    iVar8 = (int)((ulonglong)DAT_54478118 >> 0x20) -
            (iVar11 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)) * 2);
    uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_54478e98);
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                              CONCAT24((ushort)iVar8 >> 1,
                                       CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1))),
                     _DAT_54478ea0);
    iVar5 = (int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
            CONCAT44(uRam54478eb4,_DAT_54478eb0);
    iVar12 = (int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             CONCAT44(uRam54478eb4,_DAT_54478eb0);
    iVar8 = iVar5 * 2;
    iVar16 = iVar12 * 2;
    DAT_544781d0 = CONCAT44(iVar16,iVar8);
    uVar17 = iVar11 * 2 + (int)((ulonglong)DAT_54478db8 >> 0x20);
    _DAT_544785d0 = CONCAT44(iVar8,iVar8);
    _DAT_544785d8 = CONCAT44(iVar5 * 6,iVar5 * 6);
    if ((uVar7 & 8) != 0) {
      DAT_544780d0._0_4_ = 4;
      if ((DAT_54478f74 & 0xf) != 1) {
        iVar5 = iVar16;
        if (iVar16 < 0) {
          iVar5 = iVar12 * -2;
        }
        for (; (iVar5 < 0x200000 && ((uint)DAT_544780d0 < 7));
            DAT_544780d0._0_4_ = (uint)DAT_544780d0 + 1) {
          iVar5 = iVar5 << 1;
        }
      }
      _DAT_544780f0 = (uint)DAT_544780d0 - 2;
      uVar30 = (int)DAT_54478268 << CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0);
      _DAT_544780d8 =
           CONCAT44((int)((ulonglong)DAT_54478268 >> 0x20) <<
                    CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0),uVar30);
      uVar30 = uVar30 >> 2;
      _DAT_544780e0 = (uVar30 ^ DAT_54478f68) - DAT_54478f68;
      _DAT_544780e8 = (uVar30 - 1 ^ DAT_54478f68) - DAT_54478f68;
      DAT_54478210 = CONCAT44((int)(DAT_544781c8 >> 0x20) <<
                              CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0),
                              (int)DAT_544781c8 << CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0));
      DAT_5447821c = iVar16 << CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0);
      if ((uVar17 & 0x80000000) != 0) {
        uVar17 = uVar17 >> 1;
        DAT_544781f8._4_4_ = iVar21 >> 1;
        DAT_544781f8 = CONCAT44(DAT_544781f8._4_4_,iVar22);
        DAT_544781d0._4_4_ = iVar16 >> 1;
        DAT_544781d0 = CONCAT44(DAT_544781d0._4_4_,iVar8);
        DAT_5447821c = DAT_5447821c >> 1;
        DAT_54478218 = DAT_54478218 + -1;
      }
      for (; (uVar17 & 0x40000000) == 0; uVar17 = uVar17 << 1) {
        DAT_544781f8._4_4_ = DAT_544781f8._4_4_ << 1;
        DAT_544781d0._4_4_ = DAT_544781d0._4_4_ << 1;
        DAT_5447821c = DAT_5447821c << 1;
        DAT_54478218 = DAT_54478218 + 1;
      }
    }
    DAT_54478190 = CONCAT44(uVar17,iVar3 * 2 + (int)DAT_54478db8);
    DAT_54478f70 = uVar7;
    puVar2 = (undefined8 *)FUN_544656c3((int)puVar2);
    _DAT_544782c4 =
         ((uint)((ulonglong)*puVar2 >> 0x20) & (uint)((ulonglong)DAT_54478d28 >> 0x20)) >> 0xc;
    uVar14 = pmaddwd(CONCAT44(_DAT_544782c4,_DAT_544782c4),_DAT_54478eb8);
    DAT_54478ed4 = *puVar4 & 0x7fffff;
    _DAT_54478e48 =
         CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (int)((ulonglong)DAT_54478ec0 >> 0x20),
                  (int)uVar14 + (int)DAT_54478ec0);
    iVar3 = DAT_54478f68 + DAT_54478f74;
    if (DAT_54478ed8 != 0) {
      (*(code *)native_dispatch_table_54465372[iVar3])();
    }
    if (DAT_54478edc != 0) {
      DAT_54478ed8 = DAT_54478edc;
      _DAT_54478ec8 = CONCAT44(DAT_54478ecc,DAT_54478ecc);
                    /* WARNING: Could not recover jumptable at 0x54465180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)native_dispatch_table_54465372[iVar3])();
      return;
    }
  }
  return;
}


