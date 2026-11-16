
/* ==== FUN_544750f5 @ 544750f5 ==== 
 * signature: undefined __fastcall FUN_544750f5(uint param_1)
 * body: 544750f5-54475c66
 * note: Analyst-recovered code range 54475a35-54475a40; original bytes unchanged. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/residual-evidence.json; Native TEST EBP,8 / JE block is deliberately skipped by preceding JMP+12. Exact12 bytes preserved in containing rasterizer function, without claiming a runtime incoming edge.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 54475a35-54475a40; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/residual-evidence.json; Native TEST EBP,8 /
   JE block is deliberately skipped by preceding JMP+12. Exact12 bytes preserved in containing
   rasterizer function, without claiming a runtime incoming edge. */

void __fastcall FUN_544750f5(uint param_1)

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
  
  uVar7 = DAT_5448a254;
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
  DAT_5448a250 = uVar32 ^ uVar24 ^ uVar25;
  puVar1 = (undefined8 *)(uVar30 ^ uVar17);
  puVar4 = (uint *)(uVar18 ^ uVar17);
  DAT_5448a284 = *(uint *)((int)puVar1 + 4) >> 0xc;
  iVar8 = (*(uint *)((int)puVar2 + 4) >> 0xc) - DAT_5448a284;
  iVar5 = (puVar4[1] >> 0xc) - DAT_5448a284;
  iVar3 = iVar8 - iVar5;
  DAT_5448a278 = in_EAX;
  if ((iVar5 != 1) || (iVar3 != 0)) {
    iVar22 = (int)*puVar2 - (int)*puVar1;
    iVar16 = (int)*puVar2 - (int)*(undefined8 *)puVar4;
    iVar11 = (int)*(undefined8 *)puVar4 - (int)*puVar1;
    uVar31 = *(ushort *)(&DAT_54481568 + iVar3 * 2) >> 0xc;
    uVar10 = psllw((ulonglong)
                   CONCAT24(*(ushort *)(&DAT_54481568 + iVar3 * 2),
                            (uint)*(ushort *)(&DAT_54481568 + iVar5 * 2)),3);
    uVar10 = DAT_5448a020 & uVar10;
    uVar14 = pmaddwd(CONCAT44(iVar16,iVar11),
                     CONCAT44((int)(uVar10 >> 0x20) << 0x10,(int)uVar10 << 0x10));
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar16 >> 0x11),
                              CONCAT24((ushort)iVar16 >> 1,
                                       CONCAT22((ushort)((uint)iVar11 >> 0x11),(ushort)iVar11 >> 1))
                             ),uVar10);
    iVar12 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar19 >> 0xf) >>
             (CONCAT24(uVar31,(uint)(*(ushort *)(&DAT_54481568 + iVar5 * 2) >> 0xc)) & _DAT_54489528
             );
    iVar11 = (int)((ulonglong)uVar14 >> 0x20) + (iVar16 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             (ulonglong)uVar31;
    _DAT_5448a1b0 = CONCAT44(iVar11 - (iVar11 >> 0x1f),iVar12 - (iVar12 >> 0x1f));
    _DAT_5448a150 = *(ushort *)(&DAT_54481568 + iVar8 * 2) & 0xfff;
    _DAT_5448a158 = _DAT_5448a150 << 3;
    _DAT_5448a160 = (uint)(*(ushort *)(&DAT_54481568 + iVar8 * 2) >> 0xc);
    _DAT_5448a150 = _DAT_5448a150 << 0x13;
    _DAT_5448a148 = _DAT_5448a150 | _DAT_5448a158;
    uVar14 = pmaddwd(CONCAT44(iVar5 * 0x10000,iVar22),CONCAT44(_DAT_5448a150,_DAT_5448a150));
    uVar19 = pmaddwd(CONCAT26((ushort)iVar5 >> 1,
                              (uint6)CONCAT22((ushort)((uint)iVar22 >> 0x11),(ushort)iVar22 >> 1)),
                     CONCAT44(_DAT_5448a158,_DAT_5448a158));
    _DAT_5448a1b8 =
         (int)uVar14 + (iVar22 >> 1) + ((int)uVar19 >> 0xf) >> CONCAT44(uRam5448a164,_DAT_5448a160);
    _DAT_5448a1b8 = _DAT_5448a1b8 - (_DAT_5448a1b8 >> 0x1f);
    uVar17 = (uint)((int)((ulonglong)uVar14 >> 0x20) + (iVar5 * 0x10000 >> 1) +
                    (int)((longlong)uVar19 >> 0x2f) >> CONCAT44(uRam5448a164,_DAT_5448a160)) >> 1;
    uVar17 = (-(uint)((int)(uint)DAT_5448a028 < (int)uVar17) | uVar17) & (uint)DAT_5448a028;
    _DAT_5448a170 = CONCAT44(uVar17,uVar17);
    _DAT_5448a168 = CONCAT44(uVar17 << 0x10,uVar17 << 0x10);
    _DAT_5448a178 = _DAT_5448a168 | _DAT_5448a170;
    iVar8 = (int)*puVar2 - (int)*puVar1;
    iVar11 = (int)((ulonglong)*puVar2 >> 0x20) - (int)((ulonglong)*puVar1 >> 0x20);
    uVar14 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_5448a168);
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar11 >> 0x11),
                              CONCAT24((ushort)iVar11 >> 1,
                                       CONCAT22((ushort)((uint)iVar8 >> 0x11),(ushort)iVar8 >> 1))),
                     _DAT_5448a170);
    iVar11 = (((int)*(undefined8 *)puVar4 - (int)*puVar1) +
              ((int)uVar14 + ((int)uVar19 >> 0xf)) * -2 ^ DAT_5448a250) - DAT_5448a250;
    _DAT_5448a1c8 = iVar11 >> 0xc;
    iVar8 = _DAT_5448a1c8;
    if (_DAT_5448a1c8 < 0) {
      iVar8 = 0;
      iVar11 = 0;
    }
    _DAT_5448a198 = (uint)((byte)(&DAT_54481569)[iVar8 * 2] >> 4);
    uVar17 = iVar11 >> (ulonglong)(byte)(((byte)(&DAT_54481569)[iVar8 * 2] >> 4) + 2);
    if (0x801 < uVar17) {
      uVar17 = uVar17 >> 1;
      _DAT_5448a198 = _DAT_5448a198 + 1;
    }
    uVar6 = CONCAT22((short)(uVar17 >> 0x10),*(undefined2 *)(&DAT_54481568 + uVar17 * 2));
    _DAT_5448a188 = psllw(CONCAT44(uVar6,uVar6),3);
    _DAT_5448a188 = _DAT_5448a188 & DAT_5448a020;
    _DAT_5448a180 = CONCAT44((int)(_DAT_5448a188 >> 0x20) << 0x10,(int)_DAT_5448a188 << 0x10);
    _DAT_5448a190 = _DAT_5448a180 | _DAT_5448a188;
    _DAT_5448a14c = _DAT_5448a148;
    _DAT_5448a154 = _DAT_5448a150;
    _DAT_5448a15c = _DAT_5448a158;
    DAT_5448a1c0 = iVar5;
    DAT_5448a1c4 = iVar3;
    if ((DAT_5448a254 & 0x20) == 0) {
      uVar7 = DAT_5448a254 & 0xfffffff7;
      DAT_544893e0 = CONCAT44(DAT_544893e0._4_4_,*(int *)(puVar1 + 1) << 9);
      DAT_544893e8 = CONCAT44(DAT_544893e8._4_4_,puVar4[2] << 9);
      DAT_544893f0 = CONCAT44(DAT_544893f0._4_4_,*(int *)(puVar2 + 1) << 9);
    }
    else {
      uVar17 = (uint)((ulonglong)*(undefined8 *)(puVar4 + 6) >> 0x20);
      uVar30 = (uint)((ulonglong)puVar2[3] >> 0x20);
      uVar14 = CONCAT44((int)puVar2[3] << 10,uVar30 << 10);
      DAT_544893c8 = FUN_5447a175();
      uVar18 = (uint)uVar10;
      if (DAT_544892e0 < 0x20000) {
        uVar7 = uVar7 & 0xfffffff7;
      }
      DAT_544893d0 = extraout_MM1;
      DAT_544893d8 = uVar14;
      if ((uVar7 & 8) != 0) {
        uVar18 = (uint)DAT_54489fd8;
        uVar25 = *(uint *)(extraout_EAX + 0xc) & uVar18;
        uVar28 = puVar4[3] & uVar18;
        uVar18 = *(uint *)((int)extraout_ECX + 0xc) & uVar18;
        uVar17 = uVar28 ^ -(uint)((int)uVar28 < (int)uVar25) & (uVar25 ^ uVar28);
        uVar24 = uVar18 ^ -(uint)((int)uVar18 < (int)uVar17) & (uVar17 ^ uVar18);
        uVar30 = (uint)DAT_54489fe0;
        uVar17 = (uint)DAT_54489fe8;
        uVar32 = *(uint *)(extraout_EAX + 0xc) & uVar30 | uVar17;
        iVar3 = (int)((ulonglong)DAT_54489fe8 >> 0x20);
        DAT_54489878 = CONCAT44(iVar3 << 7,uVar32 << 7);
        uVar29 = puVar4[3] & uVar30 | uVar17;
        DAT_54489880 = CONCAT44(iVar3 << 7,uVar29 << 7);
        uVar17 = *(uint *)((int)extraout_ECX + 0xc) & uVar30 | uVar17;
        DAT_54489888 = CONCAT44(iVar3 << 7,uVar17 << 7);
        DAT_54489850 = (ulonglong)(uVar24 - uVar25 >> 0x17);
        DAT_54489858 = (ulonglong)(uVar24 - uVar28 >> 0x17);
        DAT_54489860 = (ulonglong)(uVar24 - uVar18 >> 0x17);
        uVar30 = (uVar32 & 0x1ffffff) >> 9;
        uVar18 = (uVar29 & 0x1ffffff) >> 9;
        uVar17 = (uVar17 & 0x1ffffff) >> 9;
        uVar19 = pmaddwd(DAT_544893c8,CONCAT44(uVar30 << 0x10,uVar30 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544893c8 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)DAT_544893c8 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)DAT_544893c8 >> 0x10) >> 1,
                                                    (ushort)DAT_544893c8 >> 1))),
                         CONCAT44(uVar30,uVar30));
        DAT_544893c8 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54489850) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54489850) << 1);
        uVar19 = pmaddwd(extraout_MM1,CONCAT44(uVar18 << 0x10,uVar18 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)extraout_MM1 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)extraout_MM1 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)extraout_MM1 >> 0x10) >> 1,
                                                    (ushort)extraout_MM1 >> 1))),
                         CONCAT44(uVar18,uVar18));
        DAT_544893d0 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54489858) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54489858) << 1);
        uVar19 = pmaddwd(uVar14,CONCAT44(uVar17 << 0x10,uVar17 << 0x10));
        uVar14 = pmaddwd(CONCAT26((ushort)((ulonglong)uVar14 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)uVar14 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)uVar14 >> 0x10) >> 1,
                                                    (ushort)uVar14 >> 1))),CONCAT44(uVar17,uVar17));
        DAT_544893d8 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar14 >> 0x2f)
                                 ) * 2 >> DAT_54489860) << 1,
                                (((int)uVar19 + ((int)uVar14 >> 0xf)) * 2 >> DAT_54489860) << 1);
        uVar17 = (uint)(DAT_54489878 >> 1) >> DAT_54489850;
        uVar30 = (uint)(DAT_54489880 >> 1) >> DAT_54489858;
        uVar18 = (uint)(DAT_54489888 >> 1) >> DAT_54489860;
        DAT_544894e8 = 0;
      }
      DAT_544893e0 = CONCAT44(uVar17,(int)*(undefined8 *)(extraout_EAX + 8) << 9);
      DAT_544893e8 = CONCAT44(uVar30,(int)*(undefined8 *)(puVar4 + 2) << 9);
      DAT_544893f0 = CONCAT44(uVar18,(int)extraout_ECX[1] << 9);
      iVar3 = (int)DAT_544893c8;
      iVar5 = (int)((ulonglong)DAT_544893c8 >> 0x20);
      iVar8 = (int)((ulonglong)DAT_544893d0 >> 0x20);
      iVar11 = (int)((ulonglong)DAT_544893d8 >> 0x20);
      if ((uVar7 & 8) == 0) {
        iVar12 = (int)DAT_544893d8 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_5448a154,_DAT_5448a150));
        uVar31 = (ushort)((uint)iVar12 >> 0x10);
        uVar23 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_5448a15c,_DAT_5448a158));
        DAT_54489458 = CONCAT44(iVar5 << 8,iVar3 << 8);
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_5448a168);
        uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),_DAT_5448a170
                        );
        iVar12 = ((int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                 CONCAT44(uRam5448a164,_DAT_5448a160)) << 8;
        iVar11 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                 >> CONCAT44(uRam5448a164,_DAT_5448a160)) << 8;
        DAT_544894c0 = CONCAT44(iVar11,iVar12);
        iVar3 = (int)DAT_544893d0 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_5448a180);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_5448a188);
        iVar3 = ((int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                CONCAT44(uRam5448a19c,_DAT_5448a198)) << 8;
        iVar5 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                >> CONCAT44(uRam5448a19c,_DAT_5448a198)) << 8;
        DAT_54489498 = CONCAT44(iVar5,iVar3);
        if ((uVar7 & 0x10000) != 0) {
          iVar3 = iVar3 >> 0x1f;
          iVar5 = iVar5 >> 0x1f;
          iVar12 = iVar12 >> 0x1f;
          iVar11 = iVar11 >> 0x1f;
          uVar10 = DAT_54489498 ^ CONCAT44(iVar5,iVar3);
          uVar13 = DAT_544894c0 ^ CONCAT44(iVar11,iVar12);
          iVar3 = (int)uVar10 - iVar3;
          iVar5 = (int)(uVar10 >> 0x20) - iVar5;
          iVar12 = (int)uVar13 - iVar12;
          iVar11 = (int)(uVar13 >> 0x20) - iVar11;
          uVar10 = CONCAT44(-(uint)(iVar11 < iVar5),-(uint)(iVar12 < iVar3));
          uVar10 = CONCAT44(iVar5,iVar3) & uVar10 | ~uVar10 & CONCAT44(iVar11,iVar12);
          uVar17 = (uint)(uVar10 >> 0x20);
          uVar18 = (uint)uVar10;
          uVar30 = -(uint)((int)uVar17 < (int)uVar18);
          DAT_5448a288 = 0;
          uVar17 = uVar18 & uVar30 | ~uVar30 & uVar17 | 0x1fffff;
          do {
            DAT_5448a288 = DAT_5448a288 + 1;
            bVar9 = -1 < (int)uVar17;
            uVar17 = uVar17 << 1;
          } while (bVar9);
          if (0xb < DAT_5448a288) {
            DAT_5448a288 = 0xb;
          }
        }
      }
      else {
        iVar12 = (int)DAT_544893d8 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_5448a154,_DAT_5448a150));
        uVar31 = (ushort)((uint)iVar12 >> 0x10);
        uVar23 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_5448a15c,_DAT_5448a158));
        DAT_54489458 = DAT_544893c8;
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_5448a168);
        uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),_DAT_5448a170
                        );
        DAT_544894c0 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam5448a164,_DAT_5448a160),
                                (int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam5448a164,_DAT_5448a160));
        iVar3 = (int)DAT_544893d0 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_5448a180);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_5448a188);
        DAT_54489498 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam5448a19c,_DAT_5448a198),
                                (int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam5448a19c,_DAT_5448a198));
      }
      DAT_544894a8 = DAT_54489498;
      uVar15 = (undefined2)((uint)((int)(DAT_54489498 >> 0x20) << 2) >> 0x10);
      uVar6 = (undefined4)(CONCAT26(uVar15,(uint6)CONCAT22(uVar15,uVar15) << 0x20) >> 0x20);
      DAT_544898e0 = CONCAT44(uVar6,uVar6);
      uVar15 = (undefined2)((uint)((int)DAT_54489498 << 2) >> 0x10);
      uVar6 = CONCAT22(uVar15,uVar15);
      DAT_544898e8 = CONCAT44(uVar6,uVar6);
      uVar19 = psraw(DAT_544898e0,2);
      uVar20 = psraw(DAT_544898e8,2);
      uVar14 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
      DAT_54489f80 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar19 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar19 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar19 * (short)uVar14)));
      uVar14 = *(undefined8 *)(&DAT_5448a060 + DAT_5448a250 * 8);
      DAT_54489f88 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar20 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar20 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar20 * (short)uVar14)));
      puVar2 = extraout_ECX;
    }
    if ((uVar7 & 8) != 0) {
      iVar11 = (int)((ulonglong)DAT_544893e0 >> 0x20);
      iVar3 = (int)DAT_544893e0;
      iVar5 = (int)DAT_544893f0 - iVar3;
      iVar8 = (int)((ulonglong)DAT_544893f0 >> 0x20) - iVar11;
      uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),CONCAT44(_DAT_5448a154,_DAT_5448a150));
      uVar31 = (ushort)((uint)iVar5 >> 0x10);
      uVar23 = (ushort)((uint)iVar8 >> 0x10);
      uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar31 >> 1,(ushort)iVar5 >> 1)
                                        )),CONCAT44(_DAT_5448a15c,_DAT_5448a158));
      uVar20 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_5448a168);
      uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar31 >> 1,(ushort)iVar5 >> 1)
                                        )),_DAT_5448a170);
      iVar22 = ((int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
               CONCAT44(uRam5448a164,_DAT_5448a160)) << 1;
      iVar21 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
               CONCAT44(uRam5448a164,_DAT_5448a160)) << 1;
      DAT_544894c8 = CONCAT44(iVar21,iVar22);
      iVar5 = (int)DAT_544893e8 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
      iVar8 = (int)((ulonglong)DAT_544893e8 >> 0x20) -
              (iVar11 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)) * 2);
      uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_5448a180);
      uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                CONCAT24((ushort)iVar8 >> 1,
                                         CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1))
                               ),_DAT_5448a188);
      iVar5 = (int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
              CONCAT44(uRam5448a19c,_DAT_5448a198);
      iVar12 = (int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
               CONCAT44(uRam5448a19c,_DAT_5448a198);
      iVar8 = iVar5 * 2;
      iVar16 = iVar12 * 2;
      DAT_544894a0 = CONCAT44(iVar16,iVar8);
      uVar17 = iVar11 * 2 + (int)((ulonglong)DAT_5448a0a0 >> 0x20);
      _DAT_544898b8 = CONCAT44(iVar8,iVar8);
      _DAT_544898c0 = CONCAT44(iVar5 * 6,iVar5 * 6);
      DAT_544893a0._0_4_ = 4;
      if ((DAT_5448a25c & 0xf) != 1) {
        iVar5 = iVar16;
        if (iVar16 < 0) {
          iVar5 = iVar12 * -2;
        }
        for (; (iVar5 < 0x200000 && ((uint)DAT_544893a0 < 7));
            DAT_544893a0._0_4_ = (uint)DAT_544893a0 + 1) {
          iVar5 = iVar5 << 1;
        }
      }
      _DAT_544893c0 = (uint)DAT_544893a0 - 2;
      uVar30 = (int)DAT_54489538 << CONCAT44(DAT_544893a0._4_4_,(uint)DAT_544893a0);
      _DAT_544893a8 =
           CONCAT44((int)((ulonglong)DAT_54489538 >> 0x20) <<
                    CONCAT44(DAT_544893a0._4_4_,(uint)DAT_544893a0),uVar30);
      uVar30 = uVar30 >> 2;
      DAT_544893b0 = (uVar30 ^ DAT_5448a250) - DAT_5448a250;
      DAT_544893b8 = (uVar30 - 1 ^ DAT_5448a250) - DAT_5448a250;
      DAT_544894e0 = CONCAT44((int)(DAT_54489498 >> 0x20) <<
                              CONCAT44(DAT_544893a0._4_4_,(uint)DAT_544893a0),
                              (int)DAT_54489498 << CONCAT44(DAT_544893a0._4_4_,(uint)DAT_544893a0));
      DAT_544894ec = iVar16 << CONCAT44(DAT_544893a0._4_4_,(uint)DAT_544893a0);
      if ((uVar17 & 0x80000000) != 0) {
        uVar17 = uVar17 >> 1;
        DAT_544894c8._4_4_ = iVar21 >> 1;
        DAT_544894c8 = CONCAT44(DAT_544894c8._4_4_,iVar22);
        DAT_544894a0._4_4_ = iVar16 >> 1;
        DAT_544894a0 = CONCAT44(DAT_544894a0._4_4_,iVar8);
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar17 & 0x40000000) == 0; uVar17 = uVar17 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
      DAT_54489460 = CONCAT44(uVar17,iVar3 * 2 + (int)DAT_5448a0a0);
    }
    DAT_5448a258 = uVar7;
    puVar2 = (undefined8 *)FUN_5447982b((int)puVar2);
    DAT_54489594 = ((uint)((ulonglong)*puVar2 >> 0x20) & (uint)((ulonglong)DAT_5448a010 >> 0x20)) >>
                   0xc;
    uVar14 = pmaddwd(CONCAT44(DAT_54489594,DAT_54489594),_DAT_5448a1a0);
    DAT_5448a1bc = *puVar4 & 0x7fffff;
    _DAT_5448a130 =
         CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (int)((ulonglong)DAT_5448a1a8 >> 0x20),
                  (int)uVar14 + (int)DAT_5448a1a8);
    iVar3 = DAT_5448a250 + DAT_5448a25c;
    if (DAT_5448a1c0 != 0) {
      (*(code *)reserved_dispatch_54475e50[iVar3])();
    }
    if (DAT_5448a1c4 != 0) {
      DAT_5448a1c0 = DAT_5448a1c4;
      _DAT_5448a1b0 = CONCAT44(DAT_5448a1b4,DAT_5448a1b4);
                    /* WARNING: Could not recover jumptable at 0x54475c5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)reserved_dispatch_54475e50[iVar3])();
      return;
    }
  }
  return;
}


