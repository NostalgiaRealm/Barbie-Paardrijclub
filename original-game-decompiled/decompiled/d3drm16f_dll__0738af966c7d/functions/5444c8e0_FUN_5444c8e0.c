
/* ==== FUN_5444c8e0 @ 5444c8e0 ==== 
 * signature: undefined __cdecl FUN_5444c8e0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c8e0-5444dc8a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5444c8e0(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  uint extraout_ECX_05;
  int iVar22;
  uint uVar23;
  uint extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar30;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  float10 fVar31;
  float10 fVar32;
  float10 extraout_ST0;
  float10 fVar33;
  float10 fVar34;
  float10 extraout_ST0_00;
  float10 fVar35;
  float10 fVar36;
  float10 extraout_ST0_01;
  float10 fVar37;
  float10 fVar38;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  float10 extraout_ST1_05;
  float10 extraout_ST1_06;
  float10 extraout_ST1_07;
  float10 extraout_ST1_08;
  longlong lVar39;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  uint local_108;
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  float local_f4;
  uint local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_70;
  int local_68;
  int local_60;
  uint local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  bVar30 = false;
  iVar5 = *(int *)(param_1 + 200);
  iVar6 = *(int *)(param_1 + 0xcc);
  uVar20 = (uint)*(ushort *)(param_2 + 2);
  iVar21 = *(int *)(param_1 + 0x94);
  local_f0 = 0x200;
  iVar7 = *(int *)(iVar21 + 4);
  iVar8 = *(int *)(iVar21 + 8);
  if (*(int *)(iVar21 + 0xc) != 0) {
    local_f0 = 0x208;
  }
  piVar9 = *(int **)(param_1 + 0xd0);
  uVar10 = *(uint *)(iVar5 + 0xc);
  uVar11 = *(uint *)(iVar6 + 0xc);
  if (piVar9 != (int *)0x0) {
    iVar15 = FUN_5444e290(*(int *)*piVar9);
    iVar16 = FUN_5444e290(*(int *)(*piVar9 + 4));
    iVar21 = *piVar9;
    iVar12 = *(int *)(iVar21 + 0x2c);
    if (*(int *)(iVar21 + 8) == *(int *)(iVar5 + 8)) {
      _DAT_5449ccfc = *(undefined4 *)(*(int *)(*(int *)(iVar21 + 0x30) + 4) + 0x3c);
      for (; uVar20 != 0; uVar20 = uVar20 - 1) {
        pfVar28 = (float *)(param_3 + (uint)*param_4 * 0x20);
        pfVar24 = (float *)(param_3 + (uint)param_4[1] * 0x20);
        pfVar26 = (float *)(param_3 + (uint)param_4[2] * 0x20);
        param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
        lVar39 = __ftol();
        iVar21 = (int)lVar39;
        lVar39 = __ftol();
        iVar17 = (int)lVar39;
        lVar39 = __ftol();
        iVar18 = (int)lVar39;
        if ((iVar17 == iVar21) && (iVar18 == iVar17)) goto LAB_5444dc6b;
        if (((iVar21 < iVar17) ||
            (iVar19 = iVar21, pfVar25 = pfVar26, pfVar27 = pfVar28, iVar22 = iVar18,
            pfVar29 = pfVar24, local_f8 = iVar17, iVar18 < iVar17)) &&
           ((iVar19 = iVar18, pfVar25 = pfVar24, pfVar27 = pfVar26, iVar22 = iVar17,
            pfVar29 = pfVar28, local_f8 = iVar21, iVar18 <= iVar21 && (iVar18 <= iVar17)))) {
          iVar19 = iVar17;
          pfVar25 = pfVar28;
          pfVar27 = pfVar24;
          iVar22 = iVar21;
          pfVar29 = pfVar26;
          local_f8 = iVar18;
        }
        iVar21 = iVar22 - local_f8;
        iVar22 = iVar19 - iVar22;
        iVar19 = iVar19 - local_f8;
        if (iVar21 == 0) {
          pfVar24 = pfVar25;
          pfVar26 = pfVar27;
          if (iVar19 == 0) goto LAB_5444d6ca;
LAB_5444d6d4:
          fVar13 = *pfVar29;
          fVar14 = *pfVar24;
          fVar1 = fVar14 - fVar13;
          if (0.0 < fVar1) {
            fVar31 = (float10)pfVar26[2] - (float10)pfVar29[2];
            if (DAT_5449b6dc == 0) {
              fVar32 = ((float10)pfVar24[2] - (float10)pfVar29[2]) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar22 = extraout_EDX_02;
              fVar32 = extraout_ST0_05;
              fVar31 = extraout_ST1_05;
            }
            local_130 = pfVar24[6];
            local_d4 = pfVar29[2];
            local_11c = pfVar24[7];
            local_124 = pfVar26[6];
            local_128 = pfVar29[6];
            local_120 = pfVar26[7];
            local_12c = pfVar29[7];
            fVar31 = fVar31 * (float10)*(float *)(&DAT_544994d8 + iVar22 * 4);
            fVar2 = *pfVar26;
            fVar3 = *(float *)(&DAT_544994d8 + iVar22 * 4);
            fVar4 = *(float *)(&DAT_544994d8 + iVar22 * 4);
            if (iVar7 != 0) {
              if ((int)ABS(local_124 - local_128) < 0x3f000000) {
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444d87c;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_5444d8bf;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444d87c:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_5444d8bf:
                    local_130 = local_130 + 1.0;
                  }
                  else {
                    local_128 = local_128 + 1.0;
                  }
                }
              }
              else if (local_130 <= local_124) {
                local_130 = local_130 + 1.0;
                local_128 = local_128 + 1.0;
              }
              else {
                local_124 = local_124 + 1.0;
              }
            }
            if (iVar8 != 0) {
              if ((int)ABS(local_120 - local_12c) < 0x3f000000) {
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444d9b2;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_5444d9f5;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444d9b2:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_5444d9f5:
                    local_11c = local_11c + 1.0;
                  }
                  else {
                    local_12c = local_12c + 1.0;
                  }
                }
              }
              else if (local_11c <= local_120) {
                local_11c = local_11c + 1.0;
                local_12c = local_12c + 1.0;
              }
              else {
                local_120 = local_120 + 1.0;
              }
            }
            uVar23 = local_f0 & 8;
            if (uVar23 != 0) {
              local_10c = pfVar29[3];
              local_f4 = pfVar24[3];
              local_fc = pfVar26[3];
              local_128 = local_10c * local_128;
              local_130 = local_f4 * local_130;
              local_124 = local_fc * local_124;
              local_12c = local_10c * local_12c;
              local_11c = local_f4 * local_11c;
              local_120 = local_fc * local_120;
            }
            fVar33 = (float10)local_124 - (float10)local_128;
            if (DAT_5449b6dc == 0) {
              fVar34 = ((float10)local_130 - (float10)local_128) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              uVar23 = extraout_ECX_05;
              iVar22 = extraout_EDX_03;
              fVar34 = extraout_ST0_06;
              fVar33 = extraout_ST1_06;
            }
            fVar33 = fVar33 * (float10)*(float *)(&DAT_544994d8 + iVar22 * 4);
            fVar35 = (float10)local_120 - (float10)local_12c;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar23 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5449b6dc == 0) {
              fVar36 = ((float10)local_11c - (float10)local_12c) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar22 = extraout_EDX_04;
              fVar36 = extraout_ST0_07;
              fVar35 = extraout_ST1_07;
            }
            in_NT = (uVar23 & 0x4000) != 0;
            in_IF = (uVar23 & 0x200) != 0;
            in_TF = (uVar23 & 0x100) != 0;
            in_AF = (uVar23 & 0x10) != 0;
            in_ID = (uVar23 & 0x200000) != 0;
            in_AC = (uVar23 & 0x40000) != 0;
            fVar35 = fVar35 * (float10)*(float *)(&DAT_544994d8 + iVar22 * 4);
            if ((uVar23 & 0x40) == 0) {
              fVar37 = (float10)local_fc - (float10)local_10c;
              if (DAT_5449b6dc == 0) {
                fVar38 = ((float10)local_f4 - (float10)local_10c) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                iVar22 = extraout_EDX_05;
                fVar38 = extraout_ST0_08;
                fVar37 = extraout_ST1_08;
              }
              local_e4 = local_10c;
              local_e8 = (float)fVar38;
              local_ec = (float)(fVar37 * (float10)*(float *)(&DAT_544994d8 + iVar22 * 4));
            }
            local_20 = SUB84((double)CONCAT44(uRam54499454,DAT_54499450) +
                             (double)((fVar2 - fVar14) * fVar4),0);
            local_18 = SUB84((double)CONCAT44(uRam54499454,DAT_54499450) +
                             (double)((fVar2 - fVar13) * fVar3),0);
            local_10 = SUB84((double)(*pfVar24 + (float)(double)CONCAT44(uRam54499454,DAT_54499450))
                             ,0);
            local_8 = SUB84((double)(*pfVar29 + (float)(double)CONCAT44(uRam54499454,DAT_54499450)),
                            0);
            local_58 = local_8;
            local_60 = local_10;
            local_68 = local_18;
            local_70 = local_20;
LAB_5444dc58:
            local_e0 = (float)fVar34;
            local_114 = (float)fVar36;
            local_118 = (float)fVar35;
            local_130 = (float)fVar33;
            local_108 = 0;
            iVar19 = iVar22;
            iVar22 = 0;
            local_38 = DAT_54499450;
            local_40 = DAT_54499450;
            goto LAB_5444dc60;
          }
        }
        else {
          if (iVar19 == 0) {
LAB_5444d6ca:
            iVar22 = iVar21;
            pfVar24 = pfVar29;
            pfVar26 = pfVar25;
            pfVar29 = pfVar27;
            goto LAB_5444d6d4;
          }
          if (iVar22 == 0) {
            fVar13 = *pfVar27;
            fVar14 = *pfVar25;
            fVar1 = fVar14 - fVar13;
            if ((iVar21 == 1) || ((int)fVar1 < 1)) goto LAB_5444dc6b;
            fVar31 = (float10)pfVar27[2] - (float10)pfVar29[2];
            if (DAT_5449b6dc == 0) {
              fVar32 = ((float10)pfVar25[2] - (float10)pfVar27[2]) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX;
              fVar32 = extraout_ST0;
              fVar31 = extraout_ST1;
            }
            local_130 = pfVar25[6];
            local_d4 = pfVar29[2];
            local_11c = pfVar25[7];
            local_124 = pfVar27[6];
            local_128 = pfVar29[6];
            local_120 = pfVar27[7];
            local_12c = pfVar29[7];
            fVar31 = fVar31 * (float10)*(float *)(&DAT_544994d8 + iVar21 * 4);
            if (iVar7 != 0) {
              if ((int)ABS(local_124 - local_128) < 0x3f000000) {
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444cc75;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_5444ccb8;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444cc75:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_5444ccb8:
                    local_130 = local_130 + 1.0;
                  }
                  else {
                    local_128 = local_128 + 1.0;
                  }
                }
              }
              else if (local_130 <= local_124) {
                local_130 = local_130 + 1.0;
                local_128 = local_128 + 1.0;
              }
              else {
                local_124 = local_124 + 1.0;
              }
            }
            if (iVar8 != 0) {
              if ((int)ABS(local_120 - local_12c) < 0x3f000000) {
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444cdab;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_5444cdee;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444cdab:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_5444cdee:
                    local_11c = local_11c + 1.0;
                  }
                  else {
                    local_12c = local_12c + 1.0;
                  }
                }
              }
              else if (local_11c <= local_120) {
                local_11c = local_11c + 1.0;
                local_12c = local_12c + 1.0;
              }
              else {
                local_120 = local_120 + 1.0;
              }
            }
            uVar23 = local_f0 & 8;
            if (uVar23 != 0) {
              local_10c = pfVar29[3];
              local_f4 = pfVar25[3];
              local_fc = pfVar27[3];
              local_128 = local_10c * local_128;
              local_130 = local_f4 * local_130;
              local_124 = local_fc * local_124;
              local_12c = local_10c * local_12c;
              local_11c = local_f4 * local_11c;
              local_120 = local_fc * local_120;
            }
            fVar33 = (float10)local_124 - (float10)local_128;
            if (DAT_5449b6dc == 0) {
              fVar34 = ((float10)local_130 - (float10)local_124) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX_00;
              uVar23 = extraout_EDX;
              fVar34 = extraout_ST0_00;
              fVar33 = extraout_ST1_00;
            }
            fVar33 = fVar33 * (float10)*(float *)(&DAT_544994d8 + iVar21 * 4);
            fVar35 = (float10)local_120 - (float10)local_12c;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar23 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5449b6dc == 0) {
              fVar36 = ((float10)local_11c - (float10)local_120) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX_01;
              fVar36 = extraout_ST0_01;
              fVar35 = extraout_ST1_01;
            }
            in_NT = (uVar23 & 0x4000) != 0;
            in_IF = (uVar23 & 0x200) != 0;
            in_TF = (uVar23 & 0x100) != 0;
            in_AF = (uVar23 & 0x10) != 0;
            in_ID = (uVar23 & 0x200000) != 0;
            in_AC = (uVar23 & 0x40000) != 0;
            fVar35 = fVar35 * (float10)*(float *)(&DAT_544994d8 + iVar21 * 4);
            if ((uVar23 & 0x40) == 0) {
              fVar37 = (float10)local_fc - (float10)local_10c;
              if (DAT_5449b6dc == 0) {
                fVar38 = ((float10)local_f4 - (float10)local_fc) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                iVar21 = extraout_ECX_02;
                fVar38 = extraout_ST0_02;
                fVar37 = extraout_ST1_02;
              }
              local_e4 = local_10c;
              local_e8 = (float)fVar38;
              local_ec = (float)(fVar37 * (float10)*(float *)(&DAT_544994d8 + iVar21 * 4));
            }
            fVar1 = *pfVar29 + (float)(double)CONCAT44(uRam54499454,DAT_54499450);
            local_70 = SUB84((double)((fVar14 - *pfVar29) * *(float *)(&DAT_544994d8 + iVar21 * 4) +
                                     (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
            local_68 = SUB84((double)((fVar13 - *pfVar29) * *(float *)(&DAT_544994d8 + iVar21 * 4) +
                                     (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
            local_60 = SUB84((double)fVar1,0);
            local_58 = SUB84((double)fVar1,0);
            iVar22 = iVar21;
            goto LAB_5444dc58;
          }
          fVar13 = *pfVar27;
          local_100 = *pfVar25;
          fVar14 = *pfVar29;
          if (iVar19 <= iVar21) {
            local_110 = (float)iVar19 * (local_100 - fVar14) - (float)iVar21 * (fVar13 - fVar14);
            if (0.0 < local_110) {
              iVar22 = -iVar22;
              local_108 = 0xffffffff;
              iVar17 = iVar21;
              pfVar24 = pfVar25;
              local_104 = fVar13;
              goto LAB_5444d121;
            }
            goto LAB_5444dc6b;
          }
          local_110 = (float)iVar19 * (local_100 - fVar14) - (float)iVar21 * (fVar13 - fVar14);
          if (local_110 <= 0.0) goto LAB_5444dc6b;
          local_108 = 0;
          iVar17 = iVar19;
          pfVar24 = pfVar27;
          pfVar27 = pfVar25;
          iVar19 = iVar21;
          local_104 = local_100;
          local_100 = fVar13;
LAB_5444d121:
          fVar13 = *(float *)(&DAT_544994d8 + iVar19 * 4);
          fVar34 = (float10)pfVar24[2] - (float10)pfVar29[2];
          fVar1 = *(float *)(&DAT_544994d8 + iVar17 * 4);
          fVar31 = (float10)*(float *)(&DAT_544994d8 + iVar17 * 4) * fVar34;
          fVar33 = (float10)pfVar27[2] - (float10)pfVar29[2];
          local_d4 = pfVar29[2];
          fVar32 = (float10)iVar19;
          if (DAT_5449b6dc == 0) {
            fVar35 = (float10)iVar17 / (float10)local_110;
          }
          else {
            __adj_fdiv_m32((uint)local_110);
            iVar17 = extraout_ECX_03;
            iVar22 = extraout_EDX_00;
            fVar35 = extraout_ST0_03;
            fVar32 = extraout_ST1_03;
          }
          local_128 = pfVar29[6];
          local_130 = pfVar24[6];
          local_124 = pfVar27[6];
          local_12c = pfVar29[7];
          local_11c = pfVar24[7];
          local_120 = pfVar27[7];
          fVar2 = (float)fVar35;
          uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | (uint)(iVar7 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10
                   | (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
          if (DAT_5449b6dc == 0) {
            fVar32 = fVar32 / (float10)local_110;
          }
          else {
            __adj_fdiv_m32((uint)local_110);
            iVar17 = extraout_ECX_04;
            iVar22 = extraout_EDX_01;
            fVar32 = extraout_ST0_04;
            fVar33 = extraout_ST1_04;
          }
          in_NT = (uVar23 & 0x4000) != 0;
          in_IF = (uVar23 & 0x200) != 0;
          in_TF = (uVar23 & 0x100) != 0;
          in_AF = (uVar23 & 0x10) != 0;
          in_ID = (uVar23 & 0x200000) != 0;
          in_AC = (uVar23 & 0x40000) != 0;
          fVar3 = (float)fVar32;
          fVar32 = fVar33 * (float10)fVar2 - (float10)fVar3 * fVar34;
          if ((uVar23 & 0x40) == 0) {
            if ((int)ABS(local_124 - local_128) < 0x3f000000) {
              if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444d2e3;
              if (0x3effffff < (int)ABS(local_128 - local_130)) {
                if (local_130 < local_128) goto LAB_5444d326;
                local_128 = local_128 + 1.0;
                local_124 = local_124 + 1.0;
              }
            }
            else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444d2e3:
              if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                 (0x3effffff < (int)ABS(local_124 - local_128))) {
                if (local_124 <= local_128) {
                  local_124 = local_124 + 1.0;
LAB_5444d326:
                  local_130 = local_130 + 1.0;
                }
                else {
                  local_128 = local_128 + 1.0;
                }
              }
            }
            else if (local_130 <= local_124) {
              local_130 = local_130 + 1.0;
              local_128 = local_128 + 1.0;
            }
            else {
              local_124 = local_124 + 1.0;
            }
          }
          if (iVar8 != 0) {
            if ((int)ABS(local_120 - local_12c) < 0x3f000000) {
              if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444d419;
              if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                if (local_11c < local_12c) goto LAB_5444d45c;
                local_12c = local_12c + 1.0;
                local_120 = local_120 + 1.0;
              }
            }
            else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444d419:
              if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                 (0x3effffff < (int)ABS(local_120 - local_12c))) {
                if (local_120 <= local_12c) {
                  local_120 = local_120 + 1.0;
LAB_5444d45c:
                  local_11c = local_11c + 1.0;
                }
                else {
                  local_12c = local_12c + 1.0;
                }
              }
            }
            else if (local_11c <= local_120) {
              local_11c = local_11c + 1.0;
              local_12c = local_12c + 1.0;
            }
            else {
              local_120 = local_120 + 1.0;
            }
          }
          if ((local_f0 & 8) != 0) {
            local_10c = pfVar29[3];
            local_f4 = pfVar24[3];
            local_128 = local_10c * local_128;
            local_130 = local_f4 * local_130;
            local_fc = pfVar27[3];
            local_124 = local_fc * local_124;
            local_12c = local_10c * local_12c;
            local_11c = local_f4 * local_11c;
            local_120 = local_fc * local_120;
          }
          fVar4 = local_130 - local_128;
          local_130 = *(float *)(&DAT_544994d8 + iVar17 * 4) * fVar4;
          local_e0 = (local_124 - local_128) * fVar2 - fVar3 * fVar4;
          local_118 = *(float *)(&DAT_544994d8 + iVar17 * 4) * (local_11c - local_12c);
          local_114 = (local_120 - local_12c) * fVar2 - fVar3 * (local_11c - local_12c);
          if ((local_f0 & 8) != 0) {
            local_ec = *(float *)(&DAT_544994d8 + iVar17 * 4) * (local_f4 - local_10c);
            local_e4 = local_10c;
            local_e8 = (local_fc - local_10c) * fVar2 - fVar3 * (local_f4 - local_10c);
          }
          fVar2 = *pfVar29 + (float)(double)CONCAT44(uRam54499454,DAT_54499450);
          local_50 = SUB84((double)CONCAT44(uRam54499454,DAT_54499450) +
                           (double)((local_104 - fVar14) * fVar13),0);
          local_48 = SUB84((double)CONCAT44(uRam54499454,DAT_54499450) +
                           (double)((local_100 - fVar14) * fVar1),0);
          local_40 = SUB84((double)((local_100 - local_104) * *(float *)(&DAT_544994d8 + iVar22 * 4)
                                   + (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
          local_38 = SUB84((double)(*pfVar27 + (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0
                          );
          local_30 = SUB84((double)fVar2,0);
          local_28 = SUB84((double)fVar2,0);
          local_58 = local_28;
          local_60 = local_30;
          local_68 = local_48;
          local_70 = local_50;
LAB_5444dc60:
          local_d8 = (float)fVar32;
          local_dc = (float)fVar31;
          bVar30 = (uVar23 & 0x400) != 0;
          FUN_5444dc90(local_f0,iVar19,local_58,local_60,local_f8,iVar22,local_38,local_40,local_68,
                       local_70,local_108,iVar12,iVar5,iVar6,uVar10 >> 1,uVar11 >> 1,iVar15 + 10,
                       iVar15 + 10 + iVar16,((1 << ((byte)iVar15 & 0x1f)) + -1) * 0x400,
                       (1 << ((byte)iVar16 & 0x1f)) + -1 << ((byte)iVar15 + 10 & 0x1f),local_d4,
                       local_d8,local_dc,local_128,local_e0,local_130,local_12c,local_114,local_118,
                       local_e4,local_e8,local_ec);
        }
LAB_5444dc6b:
      }
    }
  }
  return;
}


