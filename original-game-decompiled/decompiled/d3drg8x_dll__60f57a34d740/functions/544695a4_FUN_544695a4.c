
/* ==== FUN_544695a4 @ 544695a4 ==== 
 * signature: undefined __fastcall FUN_544695a4(uint param_1)
 * body: 544695a4-5446a115
 * note: Analyst-recovered code range 54469ee4-54469eef; original bytes unchanged. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/residual-evidence.json; Native TEST EBP,8 / JE block is deliberately skipped by preceding JMP+12. Exact12 bytes preserved in containing rasterizer function, without claiming a runtime incoming edge.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 54469ee4-54469eef; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/residual-evidence.json; Native TEST EBP,8 /
   JE block is deliberately skipped by preceding JMP+12. Exact12 bytes preserved in containing
   rasterizer function, without claiming a runtime incoming edge. */

void __fastcall FUN_544695a4(uint param_1)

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
  
  uVar7 = DAT_5447a22c;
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
  DAT_5447a228 = uVar32 ^ uVar24 ^ uVar25;
  puVar1 = (undefined8 *)(uVar30 ^ uVar17);
  puVar4 = (uint *)(uVar18 ^ uVar17);
  DAT_5447a25c = *(uint *)((int)puVar1 + 4) >> 0xc;
  iVar8 = (*(uint *)((int)puVar2 + 4) >> 0xc) - DAT_5447a25c;
  iVar5 = (puVar4[1] >> 0xc) - DAT_5447a25c;
  iVar3 = iVar8 - iVar5;
  DAT_5447a250 = in_EAX;
  if ((iVar5 != 1) || (iVar3 != 0)) {
    iVar22 = (int)*puVar2 - (int)*puVar1;
    iVar16 = (int)*puVar2 - (int)*(undefined8 *)puVar4;
    iVar11 = (int)*(undefined8 *)puVar4 - (int)*puVar1;
    uVar31 = *(ushort *)(&DAT_54471568 + iVar3 * 2) >> 0xc;
    uVar10 = psllw((ulonglong)
                   CONCAT24(*(ushort *)(&DAT_54471568 + iVar3 * 2),
                            (uint)*(ushort *)(&DAT_54471568 + iVar5 * 2)),3);
    uVar10 = DAT_54479ff8 & uVar10;
    uVar14 = pmaddwd(CONCAT44(iVar16,iVar11),
                     CONCAT44((int)(uVar10 >> 0x20) << 0x10,(int)uVar10 << 0x10));
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar16 >> 0x11),
                              CONCAT24((ushort)iVar16 >> 1,
                                       CONCAT22((ushort)((uint)iVar11 >> 0x11),(ushort)iVar11 >> 1))
                             ),uVar10);
    iVar12 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar19 >> 0xf) >>
             (CONCAT24(uVar31,(uint)(*(ushort *)(&DAT_54471568 + iVar5 * 2) >> 0xc)) & _DAT_54479518
             );
    iVar11 = (int)((ulonglong)uVar14 >> 0x20) + (iVar16 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
             (ulonglong)uVar31;
    _DAT_5447a188 = CONCAT44(iVar11 - (iVar11 >> 0x1f),iVar12 - (iVar12 >> 0x1f));
    _DAT_5447a128 = *(ushort *)(&DAT_54471568 + iVar8 * 2) & 0xfff;
    _DAT_5447a130 = _DAT_5447a128 << 3;
    _DAT_5447a138 = (uint)(*(ushort *)(&DAT_54471568 + iVar8 * 2) >> 0xc);
    _DAT_5447a128 = _DAT_5447a128 << 0x13;
    _DAT_5447a120 = _DAT_5447a128 | _DAT_5447a130;
    uVar14 = pmaddwd(CONCAT44(iVar5 * 0x10000,iVar22),CONCAT44(_DAT_5447a128,_DAT_5447a128));
    uVar19 = pmaddwd(CONCAT26((ushort)iVar5 >> 1,
                              (uint6)CONCAT22((ushort)((uint)iVar22 >> 0x11),(ushort)iVar22 >> 1)),
                     CONCAT44(_DAT_5447a130,_DAT_5447a130));
    _DAT_5447a190 =
         (int)uVar14 + (iVar22 >> 1) + ((int)uVar19 >> 0xf) >> CONCAT44(uRam5447a13c,_DAT_5447a138);
    _DAT_5447a190 = _DAT_5447a190 - (_DAT_5447a190 >> 0x1f);
    uVar17 = (uint)((int)((ulonglong)uVar14 >> 0x20) + (iVar5 * 0x10000 >> 1) +
                    (int)((longlong)uVar19 >> 0x2f) >> CONCAT44(uRam5447a13c,_DAT_5447a138)) >> 1;
    uVar17 = (-(uint)((int)(uint)DAT_5447a000 < (int)uVar17) | uVar17) & (uint)DAT_5447a000;
    _DAT_5447a148 = CONCAT44(uVar17,uVar17);
    _DAT_5447a140 = CONCAT44(uVar17 << 0x10,uVar17 << 0x10);
    _DAT_5447a150 = _DAT_5447a140 | _DAT_5447a148;
    iVar8 = (int)*puVar2 - (int)*puVar1;
    iVar11 = (int)((ulonglong)*puVar2 >> 0x20) - (int)((ulonglong)*puVar1 >> 0x20);
    uVar14 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_5447a140);
    uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar11 >> 0x11),
                              CONCAT24((ushort)iVar11 >> 1,
                                       CONCAT22((ushort)((uint)iVar8 >> 0x11),(ushort)iVar8 >> 1))),
                     _DAT_5447a148);
    iVar11 = (((int)*(undefined8 *)puVar4 - (int)*puVar1) +
              ((int)uVar14 + ((int)uVar19 >> 0xf)) * -2 ^ DAT_5447a228) - DAT_5447a228;
    _DAT_5447a1a0 = iVar11 >> 0xc;
    iVar8 = _DAT_5447a1a0;
    if (_DAT_5447a1a0 < 0) {
      iVar8 = 0;
      iVar11 = 0;
    }
    _DAT_5447a170 = (uint)((byte)(&DAT_54471569)[iVar8 * 2] >> 4);
    uVar17 = iVar11 >> (ulonglong)(byte)(((byte)(&DAT_54471569)[iVar8 * 2] >> 4) + 2);
    if (0x801 < uVar17) {
      uVar17 = uVar17 >> 1;
      _DAT_5447a170 = _DAT_5447a170 + 1;
    }
    uVar6 = CONCAT22((short)(uVar17 >> 0x10),*(undefined2 *)(&DAT_54471568 + uVar17 * 2));
    _DAT_5447a160 = psllw(CONCAT44(uVar6,uVar6),3);
    _DAT_5447a160 = _DAT_5447a160 & DAT_54479ff8;
    _DAT_5447a158 = CONCAT44((int)(_DAT_5447a160 >> 0x20) << 0x10,(int)_DAT_5447a160 << 0x10);
    _DAT_5447a168 = _DAT_5447a158 | _DAT_5447a160;
    _DAT_5447a124 = _DAT_5447a120;
    _DAT_5447a12c = _DAT_5447a128;
    _DAT_5447a134 = _DAT_5447a130;
    DAT_5447a198 = iVar5;
    DAT_5447a19c = iVar3;
    if ((DAT_5447a22c & 0x20) == 0) {
      uVar7 = DAT_5447a22c & 0xfffffff7;
      DAT_544793d0 = CONCAT44(DAT_544793d0._4_4_,*(int *)(puVar1 + 1) << 9);
      DAT_544793d8 = CONCAT44(DAT_544793d8._4_4_,puVar4[2] << 9);
      DAT_544793e0 = CONCAT44(DAT_544793e0._4_4_,*(int *)(puVar2 + 1) << 9);
    }
    else {
      uVar17 = (uint)((ulonglong)*(undefined8 *)(puVar4 + 6) >> 0x20);
      uVar30 = (uint)((ulonglong)puVar2[3] >> 0x20);
      uVar14 = CONCAT44((int)puVar2[3] << 10,uVar30 << 10);
      DAT_544793b8 = FUN_5446ad03();
      uVar18 = (uint)uVar10;
      if (DAT_544792d0 < 0x20000) {
        uVar7 = uVar7 & 0xfffffff7;
      }
      DAT_544793c0 = extraout_MM1;
      DAT_544793c8 = uVar14;
      if ((uVar7 & 8) != 0) {
        uVar18 = (uint)DAT_54479fb0;
        uVar25 = *(uint *)(extraout_EAX + 0xc) & uVar18;
        uVar28 = puVar4[3] & uVar18;
        uVar18 = *(uint *)((int)extraout_ECX + 0xc) & uVar18;
        uVar17 = uVar28 ^ -(uint)((int)uVar28 < (int)uVar25) & (uVar25 ^ uVar28);
        uVar24 = uVar18 ^ -(uint)((int)uVar18 < (int)uVar17) & (uVar17 ^ uVar18);
        uVar30 = (uint)DAT_54479fb8;
        uVar17 = (uint)DAT_54479fc0;
        uVar32 = *(uint *)(extraout_EAX + 0xc) & uVar30 | uVar17;
        iVar3 = (int)((ulonglong)DAT_54479fc0 >> 0x20);
        DAT_54479850 = CONCAT44(iVar3 << 7,uVar32 << 7);
        uVar29 = puVar4[3] & uVar30 | uVar17;
        DAT_54479858 = CONCAT44(iVar3 << 7,uVar29 << 7);
        uVar17 = *(uint *)((int)extraout_ECX + 0xc) & uVar30 | uVar17;
        DAT_54479860 = CONCAT44(iVar3 << 7,uVar17 << 7);
        DAT_54479828 = (ulonglong)(uVar24 - uVar25 >> 0x17);
        DAT_54479830 = (ulonglong)(uVar24 - uVar28 >> 0x17);
        DAT_54479838 = (ulonglong)(uVar24 - uVar18 >> 0x17);
        uVar30 = (uVar32 & 0x1ffffff) >> 9;
        uVar18 = (uVar29 & 0x1ffffff) >> 9;
        uVar17 = (uVar17 & 0x1ffffff) >> 9;
        uVar19 = pmaddwd(DAT_544793b8,CONCAT44(uVar30 << 0x10,uVar30 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_544793b8 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)DAT_544793b8 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)DAT_544793b8 >> 0x10) >> 1,
                                                    (ushort)DAT_544793b8 >> 1))),
                         CONCAT44(uVar30,uVar30));
        DAT_544793b8 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54479828) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54479828) << 1);
        uVar19 = pmaddwd(extraout_MM1,CONCAT44(uVar18 << 0x10,uVar18 << 0x10));
        uVar20 = pmaddwd(CONCAT26((ushort)((ulonglong)extraout_MM1 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)extraout_MM1 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)extraout_MM1 >> 0x10) >> 1,
                                                    (ushort)extraout_MM1 >> 1))),
                         CONCAT44(uVar18,uVar18));
        DAT_544793c0 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar20 >> 0x2f)
                                 ) * 2 >> DAT_54479830) << 1,
                                (((int)uVar19 + ((int)uVar20 >> 0xf)) * 2 >> DAT_54479830) << 1);
        uVar19 = pmaddwd(uVar14,CONCAT44(uVar17 << 0x10,uVar17 << 0x10));
        uVar14 = pmaddwd(CONCAT26((ushort)((ulonglong)uVar14 >> 0x31),
                                  CONCAT24((ushort)((ulonglong)uVar14 >> 0x20) >> 1,
                                           CONCAT22((ushort)((ulonglong)uVar14 >> 0x10) >> 1,
                                                    (ushort)uVar14 >> 1))),CONCAT44(uVar17,uVar17));
        DAT_544793c8 = CONCAT44((((int)((ulonglong)uVar19 >> 0x20) + (int)((longlong)uVar14 >> 0x2f)
                                 ) * 2 >> DAT_54479838) << 1,
                                (((int)uVar19 + ((int)uVar14 >> 0xf)) * 2 >> DAT_54479838) << 1);
        uVar17 = (uint)(DAT_54479850 >> 1) >> DAT_54479828;
        uVar30 = (uint)(DAT_54479858 >> 1) >> DAT_54479830;
        uVar18 = (uint)(DAT_54479860 >> 1) >> DAT_54479838;
        DAT_544794d8 = 0;
      }
      DAT_544793d0 = CONCAT44(uVar17,(int)*(undefined8 *)(extraout_EAX + 8) << 9);
      DAT_544793d8 = CONCAT44(uVar30,(int)*(undefined8 *)(puVar4 + 2) << 9);
      DAT_544793e0 = CONCAT44(uVar18,(int)extraout_ECX[1] << 9);
      iVar3 = (int)DAT_544793b8;
      iVar5 = (int)((ulonglong)DAT_544793b8 >> 0x20);
      iVar8 = (int)((ulonglong)DAT_544793c0 >> 0x20);
      iVar11 = (int)((ulonglong)DAT_544793c8 >> 0x20);
      if ((uVar7 & 8) == 0) {
        iVar12 = (int)DAT_544793c8 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_5447a12c,_DAT_5447a128));
        uVar31 = (ushort)((uint)iVar12 >> 0x10);
        uVar23 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_5447a134,_DAT_5447a130));
        DAT_54479448 = CONCAT44(iVar5 << 8,iVar3 << 8);
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_5447a140);
        uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),_DAT_5447a148
                        );
        iVar12 = ((int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                 CONCAT44(uRam5447a13c,_DAT_5447a138)) << 8;
        iVar11 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                 >> CONCAT44(uRam5447a13c,_DAT_5447a138)) << 8;
        DAT_544794b0 = CONCAT44(iVar11,iVar12);
        iVar3 = (int)DAT_544793c0 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_5447a158);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_5447a160);
        iVar3 = ((int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                CONCAT44(uRam5447a174,_DAT_5447a170)) << 8;
        iVar5 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f)
                >> CONCAT44(uRam5447a174,_DAT_5447a170)) << 8;
        DAT_54479488 = CONCAT44(iVar5,iVar3);
        if ((uVar7 & 0x10000) != 0) {
          iVar3 = iVar3 >> 0x1f;
          iVar5 = iVar5 >> 0x1f;
          iVar12 = iVar12 >> 0x1f;
          iVar11 = iVar11 >> 0x1f;
          uVar10 = DAT_54479488 ^ CONCAT44(iVar5,iVar3);
          uVar13 = DAT_544794b0 ^ CONCAT44(iVar11,iVar12);
          iVar3 = (int)uVar10 - iVar3;
          iVar5 = (int)(uVar10 >> 0x20) - iVar5;
          iVar12 = (int)uVar13 - iVar12;
          iVar11 = (int)(uVar13 >> 0x20) - iVar11;
          uVar10 = CONCAT44(-(uint)(iVar11 < iVar5),-(uint)(iVar12 < iVar3));
          uVar10 = CONCAT44(iVar5,iVar3) & uVar10 | ~uVar10 & CONCAT44(iVar11,iVar12);
          uVar17 = (uint)(uVar10 >> 0x20);
          uVar18 = (uint)uVar10;
          uVar30 = -(uint)((int)uVar17 < (int)uVar18);
          DAT_5447a260 = 0;
          uVar17 = uVar18 & uVar30 | ~uVar30 & uVar17 | 0x1fffff;
          do {
            DAT_5447a260 = DAT_5447a260 + 1;
            bVar9 = -1 < (int)uVar17;
            uVar17 = uVar17 << 1;
          } while (bVar9);
          if (0xb < DAT_5447a260) {
            DAT_5447a260 = 0xb;
          }
        }
      }
      else {
        iVar12 = (int)DAT_544793c8 - iVar3;
        iVar11 = iVar11 - iVar5;
        uVar14 = pmaddwd(CONCAT44(iVar11,iVar12),CONCAT44(_DAT_5447a12c,_DAT_5447a128));
        uVar31 = (ushort)((uint)iVar12 >> 0x10);
        uVar23 = (ushort)((uint)iVar11 >> 0x10);
        uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),
                         CONCAT44(_DAT_5447a134,_DAT_5447a130));
        DAT_54479448 = DAT_544793b8;
        uVar20 = pmaddwd(CONCAT44(iVar11,iVar12),_DAT_5447a140);
        uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                  CONCAT24((ushort)iVar11 >> 1,
                                           CONCAT22(uVar31 >> 1,(ushort)iVar12 >> 1))),_DAT_5447a148
                        );
        DAT_544794b0 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar11 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam5447a13c,_DAT_5447a138),
                                (int)uVar14 + (iVar12 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam5447a13c,_DAT_5447a138));
        iVar3 = (int)DAT_544793c0 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
        iVar8 = iVar8 - (iVar5 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)
                                 ) * 2);
        uVar14 = pmaddwd(CONCAT44(iVar8,iVar3),_DAT_5447a158);
        uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                  CONCAT24((ushort)iVar8 >> 1,
                                           CONCAT22((ushort)((uint)iVar3 >> 0x11),(ushort)iVar3 >> 1
                                                   ))),_DAT_5447a160);
        DAT_54479488 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) +
                                (int)((longlong)uVar19 >> 0x2f) >>
                                CONCAT44(uRam5447a174,_DAT_5447a170),
                                (int)uVar14 + (iVar3 >> 1) + ((int)uVar19 >> 0xf) >>
                                CONCAT44(uRam5447a174,_DAT_5447a170));
      }
      DAT_54479498 = DAT_54479488;
      uVar15 = (undefined2)((uint)((int)(DAT_54479488 >> 0x20) << 2) >> 0x10);
      uVar6 = (undefined4)(CONCAT26(uVar15,(uint6)CONCAT22(uVar15,uVar15) << 0x20) >> 0x20);
      _DAT_544798b8 = CONCAT44(uVar6,uVar6);
      uVar15 = (undefined2)((uint)((int)DAT_54479488 << 2) >> 0x10);
      uVar6 = CONCAT22(uVar15,uVar15);
      _DAT_544798c0 = CONCAT44(uVar6,uVar6);
      uVar19 = psraw(_DAT_544798b8,2);
      uVar20 = psraw(_DAT_544798c0,2);
      uVar14 = *(undefined8 *)(&DAT_5447a038 + DAT_5447a228 * 8);
      DAT_54479f58 = CONCAT26((short)((ulonglong)uVar19 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar19 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar19 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar19 * (short)uVar14)));
      uVar14 = *(undefined8 *)(&DAT_5447a038 + DAT_5447a228 * 8);
      DAT_54479f60 = CONCAT26((short)((ulonglong)uVar20 >> 0x30) *
                              (short)((ulonglong)uVar14 >> 0x30),
                              CONCAT24((short)((ulonglong)uVar20 >> 0x20) *
                                       (short)((ulonglong)uVar14 >> 0x20),
                                       CONCAT22((short)((ulonglong)uVar20 >> 0x10) *
                                                (short)((ulonglong)uVar14 >> 0x10),
                                                (short)uVar20 * (short)uVar14)));
      puVar2 = extraout_ECX;
    }
    if ((uVar7 & 8) != 0) {
      iVar11 = (int)((ulonglong)DAT_544793d0 >> 0x20);
      iVar3 = (int)DAT_544793d0;
      iVar5 = (int)DAT_544793e0 - iVar3;
      iVar8 = (int)((ulonglong)DAT_544793e0 >> 0x20) - iVar11;
      uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),CONCAT44(_DAT_5447a12c,_DAT_5447a128));
      uVar31 = (ushort)((uint)iVar5 >> 0x10);
      uVar23 = (ushort)((uint)iVar8 >> 0x10);
      uVar19 = pmaddwd(CONCAT26(uVar23 >> 1,
                                CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar31 >> 1,(ushort)iVar5 >> 1)
                                        )),CONCAT44(_DAT_5447a134,_DAT_5447a130));
      uVar20 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_5447a140);
      uVar27 = pmaddwd(CONCAT26(uVar23 >> 1,
                                CONCAT24((ushort)iVar8 >> 1,CONCAT22(uVar31 >> 1,(ushort)iVar5 >> 1)
                                        )),_DAT_5447a148);
      iVar22 = ((int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
               CONCAT44(uRam5447a13c,_DAT_5447a138)) << 1;
      iVar21 = ((int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
               CONCAT44(uRam5447a13c,_DAT_5447a138)) << 1;
      DAT_544794b8 = CONCAT44(iVar21,iVar22);
      iVar5 = (int)DAT_544793d8 - (iVar3 + ((int)uVar20 + ((int)uVar27 >> 0xf)) * 2);
      iVar8 = (int)((ulonglong)DAT_544793d8 >> 0x20) -
              (iVar11 + ((int)((ulonglong)uVar20 >> 0x20) + (int)((longlong)uVar27 >> 0x2f)) * 2);
      uVar14 = pmaddwd(CONCAT44(iVar8,iVar5),_DAT_5447a158);
      uVar19 = pmaddwd(CONCAT26((ushort)((uint)iVar8 >> 0x11),
                                CONCAT24((ushort)iVar8 >> 1,
                                         CONCAT22((ushort)((uint)iVar5 >> 0x11),(ushort)iVar5 >> 1))
                               ),_DAT_5447a160);
      iVar5 = (int)uVar14 + (iVar5 >> 1) + ((int)uVar19 >> 0xf) >>
              CONCAT44(uRam5447a174,_DAT_5447a170);
      iVar12 = (int)((ulonglong)uVar14 >> 0x20) + (iVar8 >> 1) + (int)((longlong)uVar19 >> 0x2f) >>
               CONCAT44(uRam5447a174,_DAT_5447a170);
      iVar8 = iVar5 * 2;
      iVar16 = iVar12 * 2;
      DAT_54479490 = CONCAT44(iVar16,iVar8);
      uVar17 = iVar11 * 2 + (int)((ulonglong)DAT_5447a078 >> 0x20);
      _DAT_54479890 = CONCAT44(iVar8,iVar8);
      _DAT_54479898 = CONCAT44(iVar5 * 6,iVar5 * 6);
      DAT_54479390._0_4_ = 4;
      if ((DAT_5447a234 & 0xf) != 1) {
        iVar5 = iVar16;
        if (iVar16 < 0) {
          iVar5 = iVar12 * -2;
        }
        for (; (iVar5 < 0x200000 && ((uint)DAT_54479390 < 7));
            DAT_54479390._0_4_ = (uint)DAT_54479390 + 1) {
          iVar5 = iVar5 << 1;
        }
      }
      _DAT_544793b0 = (uint)DAT_54479390 - 2;
      uVar30 = (int)DAT_54479528 << CONCAT44(DAT_54479390._4_4_,(uint)DAT_54479390);
      _DAT_54479398 =
           CONCAT44((int)((ulonglong)DAT_54479528 >> 0x20) <<
                    CONCAT44(DAT_54479390._4_4_,(uint)DAT_54479390),uVar30);
      uVar30 = uVar30 >> 2;
      _DAT_544793a0 = (uVar30 ^ DAT_5447a228) - DAT_5447a228;
      _DAT_544793a8 = (uVar30 - 1 ^ DAT_5447a228) - DAT_5447a228;
      DAT_544794d0 = CONCAT44((int)(DAT_54479488 >> 0x20) <<
                              CONCAT44(DAT_54479390._4_4_,(uint)DAT_54479390),
                              (int)DAT_54479488 << CONCAT44(DAT_54479390._4_4_,(uint)DAT_54479390));
      DAT_544794dc = iVar16 << CONCAT44(DAT_54479390._4_4_,(uint)DAT_54479390);
      if ((uVar17 & 0x80000000) != 0) {
        uVar17 = uVar17 >> 1;
        DAT_544794b8._4_4_ = iVar21 >> 1;
        DAT_544794b8 = CONCAT44(DAT_544794b8._4_4_,iVar22);
        DAT_54479490._4_4_ = iVar16 >> 1;
        DAT_54479490 = CONCAT44(DAT_54479490._4_4_,iVar8);
        DAT_544794dc = DAT_544794dc >> 1;
        DAT_544794d8 = DAT_544794d8 + -1;
      }
      for (; (uVar17 & 0x40000000) == 0; uVar17 = uVar17 << 1) {
        DAT_544794b8._4_4_ = DAT_544794b8._4_4_ << 1;
        DAT_54479490._4_4_ = DAT_54479490._4_4_ << 1;
        DAT_544794dc = DAT_544794dc << 1;
        DAT_544794d8 = DAT_544794d8 + 1;
      }
      DAT_54479450 = CONCAT44(uVar17,iVar3 * 2 + (int)DAT_5447a078);
    }
    DAT_5447a230 = uVar7;
    puVar2 = (undefined8 *)FUN_5446a582((int)puVar2);
    _DAT_54479584 =
         ((uint)((ulonglong)*puVar2 >> 0x20) & (uint)((ulonglong)DAT_54479fe8 >> 0x20)) >> 0xc;
    uVar14 = pmaddwd(CONCAT44(_DAT_54479584,_DAT_54479584),_DAT_5447a178);
    DAT_5447a194 = *puVar4 & 0x7fffff;
    _DAT_5447a108 =
         CONCAT44((int)((ulonglong)uVar14 >> 0x20) + (int)((ulonglong)DAT_5447a180 >> 0x20),
                  (int)uVar14 + (int)DAT_5447a180);
    iVar3 = DAT_5447a228 + DAT_5447a234;
    if (DAT_5447a198 != 0) {
                    /* Native dispatch targets from observed relocated table 5446a2ff; physical
                       pointer extent retained; runtime index bound not inferred */
      (*(code *)native_dispatch_table_5446a2ff[iVar3])();
    }
    if (DAT_5447a19c != 0) {
      DAT_5447a198 = DAT_5447a19c;
      _DAT_5447a188 = CONCAT44(DAT_5447a18c,DAT_5447a18c);
                    /* WARNING: Could not recover jumptable at 0x5446a10d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Native dispatch targets from observed relocated table 5446a2ff; physical
                       pointer extent retained; runtime index bound not inferred */
      (*(code *)native_dispatch_table_5446a2ff[iVar3])();
      return;
    }
  }
  return;
}


