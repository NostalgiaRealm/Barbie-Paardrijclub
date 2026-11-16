
/* ==== FUN_5444e280 @ 5444e280 ==== 
 * signature: undefined __stdcall FUN_5444e280(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444e280-54450522
 */

void FUN_5444e280(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  ushort uVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  byte in_AF;
  bool bVar21;
  byte in_TF;
  byte in_IF;
  bool bVar22;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar26;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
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
  float10 extraout_ST1_09;
  float10 extraout_ST1_10;
  longlong lVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  float local_15c;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  uint local_138;
  int local_134;
  uint local_130;
  float local_12c;
  float local_124;
  float local_120;
  float local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  uint local_100;
  float local_fc;
  int local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  bVar22 = false;
  local_d8 = *(int *)(param_1 + 200);
  local_dc = *(int *)(param_1 + 0xcc);
  local_94 = (uint)*(ushort *)(param_2 + 2);
  local_b4 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_b0 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_54450530(param_1,&local_e0,&local_e4,&local_e8,&local_ec,&local_ac,(int *)&local_f0,
               (int *)&local_f4);
  do {
    if (local_94 == 0) {
      return;
    }
    pfVar17 = (float *)(param_3 + (uint)*param_4 * 0x20);
    uVar11 = 0x700;
    pfVar19 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar15 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (7 < *(byte *)(param_2 + 1)) {
      uVar11 = param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_5449bd00 & 0x800) == 0) {
      if ((DAT_5449bd00 & 0x1000) == 0) {
        lVar27 = __ftol();
        uVar10 = (uint)lVar27;
        lVar27 = __ftol();
        uVar23 = (uint)lVar27;
        lVar27 = __ftol();
        uVar7 = (uint)lVar27;
        if ((uVar23 != uVar10) || (uVar7 != uVar23)) {
          if ((((int)uVar10 < (int)uVar23) ||
              (uVar13 = uVar10, pfVar16 = pfVar17, pfVar18 = pfVar19, pfVar20 = pfVar15,
              local_15c = (float)uVar7, local_100 = uVar23, (int)uVar7 < (int)uVar23)) &&
             ((uVar13 = uVar7, pfVar16 = pfVar15, pfVar18 = pfVar17, pfVar20 = pfVar19,
              local_15c = (float)uVar23, local_100 = uVar10, (int)uVar7 <= (int)uVar10 &&
              ((int)uVar7 <= (int)uVar23)))) {
            uVar13 = uVar23;
            pfVar16 = pfVar19;
            pfVar18 = pfVar15;
            pfVar20 = pfVar17;
            local_15c = (float)uVar10;
            local_100 = uVar7;
          }
          fVar12 = (float)uVar13;
          pfVar15 = pfVar16;
          if (((DAT_5449bd00 & 0x40000) == 0) &&
             (((DAT_5449bd00 & 0x10000) == 0 ||
              (iVar6 = FUN_54451610(pfVar18,pfVar20,pfVar16), iVar6 != 0)))) {
            fVar12 = local_15c;
            pfVar15 = pfVar20;
            pfVar20 = pfVar16;
            local_15c = (float)uVar13;
          }
          local_f8 = (int)local_15c - local_100;
          local_118 = (int)fVar12 - (int)local_15c;
          iVar6 = (int)fVar12 - local_100;
          if ((local_f8 == 0) || (iVar6 == 0)) {
            pfVar19 = pfVar15;
            pfVar16 = pfVar18;
            if (iVar6 == 0) {
              pfVar19 = pfVar20;
              pfVar16 = pfVar15;
              pfVar20 = pfVar18;
              local_118 = local_f8;
            }
            fVar12 = *pfVar16;
            fVar14 = *pfVar20;
            fVar1 = fVar14 - fVar12;
            if (0.0 < fVar1) {
              fVar24 = (float10)pfVar19[2] - (float10)pfVar16[2];
              if (DAT_5449a6dc == 0) {
                fVar25 = ((float10)pfVar20[2] - (float10)pfVar16[2]) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar25 = extraout_ST0_06;
                fVar24 = extraout_ST1_06;
              }
              local_98 = pfVar16[2];
              local_9c = (float)fVar25;
              local_a0 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + local_118 * 4));
              fVar12 = (*pfVar19 - fVar12) * *(float *)(&DAT_544984d8 + local_118 * 4);
              local_a8 = (*pfVar19 - fVar14) * *(float *)(&DAT_544984d8 + local_118 * 4);
              if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
                fVar14 = pfVar17[4];
                local_c4 = fVar14;
                local_c0 = fVar14;
                if ((DAT_5449bd00 & 0x20) != 0) {
                  local_cc = pfVar17[5];
                }
              }
              else {
                fVar14 = pfVar16[4];
                local_c4 = pfVar20[4];
                local_c0 = pfVar19[4];
                if ((DAT_5449bd00 & 0x20) != 0) {
                  local_cc = pfVar16[5];
                }
              }
              local_140 = pfVar16[6];
              local_14c = pfVar20[6];
              local_154 = pfVar19[6];
              local_144 = pfVar16[7];
              local_150 = pfVar20[7];
              local_13c = pfVar19[7];
              if (local_b4 != 0) {
                if ((int)ABS(local_154 - local_140) < 0x3f000000) {
                  if ((int)ABS(local_14c - local_154) < 0x3f000000) goto LAB_5444fdc1;
                  if (0x3effffff < (int)ABS(local_140 - local_14c)) {
                    if (local_14c < local_140) goto LAB_5444fe04;
                    local_140 = local_140 + 1.0;
                    local_154 = local_154 + 1.0;
                  }
                }
                else if ((int)ABS(local_14c - local_154) < 0x3f000000) {
LAB_5444fdc1:
                  if ((0x3effffff < (int)ABS(local_140 - local_14c)) &&
                     (0x3effffff < (int)ABS(local_154 - local_140))) {
                    if (local_154 <= local_140) {
                      local_154 = local_154 + 1.0;
LAB_5444fe04:
                      local_14c = local_14c + 1.0;
                    }
                    else {
                      local_140 = local_140 + 1.0;
                    }
                  }
                }
                else if (local_14c <= local_154) {
                  local_14c = local_14c + 1.0;
                  local_140 = local_140 + 1.0;
                }
                else {
                  local_154 = local_154 + 1.0;
                }
              }
              if (local_b0 != 0) {
                if ((int)ABS(local_13c - local_144) < 0x3f000000) {
                  if ((int)ABS(local_150 - local_13c) < 0x3f000000) goto LAB_5444fef7;
                  if (0x3effffff < (int)ABS(local_144 - local_150)) {
                    if (local_150 < local_144) goto LAB_5444ff3a;
                    local_144 = local_144 + 1.0;
                    local_13c = local_13c + 1.0;
                  }
                }
                else if ((int)ABS(local_150 - local_13c) < 0x3f000000) {
LAB_5444fef7:
                  if ((0x3effffff < (int)ABS(local_144 - local_150)) &&
                     (0x3effffff < (int)ABS(local_13c - local_144))) {
                    if (local_13c <= local_144) {
                      local_13c = local_13c + 1.0;
LAB_5444ff3a:
                      local_150 = local_150 + 1.0;
                    }
                    else {
                      local_144 = local_144 + 1.0;
                    }
                  }
                }
                else if (local_150 <= local_13c) {
                  local_150 = local_150 + 1.0;
                  local_144 = local_144 + 1.0;
                }
                else {
                  local_13c = local_13c + 1.0;
                }
              }
              uVar10 = DAT_5449bd00 & 8;
              if (uVar10 != 0) {
                local_11c = pfVar16[3];
                local_fc = pfVar20[3];
                local_140 = local_140 * local_11c;
                local_14c = local_fc * local_14c;
                local_104 = pfVar19[3];
                local_154 = local_104 * local_154;
                local_144 = local_11c * local_144;
                local_150 = local_fc * local_150;
                local_13c = local_104 * local_13c;
              }
              fVar24 = (float10)local_154 - (float10)local_140;
              if (DAT_5449a6dc == 0) {
                fVar25 = ((float10)local_14c - (float10)local_140) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                uVar10 = extraout_EDX_00;
                fVar25 = extraout_ST0_07;
                fVar24 = extraout_ST1_07;
              }
              local_12c = (float)fVar25;
              local_120 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + local_118 * 4));
              fVar24 = (float10)local_13c - (float10)local_144;
              uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar22 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(uVar10 == 0) * 0x40 |
                       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                       (uint)(in_AC & 1) * 0x40000;
              if (DAT_5449a6dc == 0) {
                fVar25 = ((float10)local_150 - (float10)local_144) / (float10)fVar1;
                iVar6 = local_118;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                iVar6 = extraout_ECX_02;
                uVar10 = extraout_EDX_01;
                fVar25 = extraout_ST0_08;
                fVar24 = extraout_ST1_08;
              }
              in_NT = (uVar23 & 0x4000) != 0;
              bVar22 = (uVar23 & 0x400) != 0;
              in_IF = (uVar23 & 0x200) != 0;
              in_TF = (uVar23 & 0x100) != 0;
              in_AF = (uVar23 & 0x10) != 0;
              in_ID = (uVar23 & 0x200000) != 0;
              in_AC = (uVar23 & 0x40000) != 0;
              local_154 = (float)fVar25;
              local_150 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + iVar6 * 4));
              if ((uVar23 & 0x40) == 0) {
                fVar24 = (float10)local_104 - (float10)local_11c;
                if (DAT_5449a6dc == 0) {
                  fVar25 = ((float10)local_fc - (float10)local_11c) / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  iVar6 = extraout_ECX_03;
                  uVar10 = extraout_EDX_02;
                  fVar25 = extraout_ST0_09;
                  fVar24 = extraout_ST1_09;
                }
                local_a4 = local_11c;
                local_110 = (float)fVar25;
                local_114 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + iVar6 * 4));
              }
              if ((DAT_5449bd00 & 0x200) != 0) {
                if (uVar10 == 0) {
                  fVar4 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                  fVar5 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                  fVar3 = (local_12c * -fVar12 + local_120) * fVar4;
                  fVar4 = fVar4 * local_12c;
                  fVar2 = (-fVar12 * local_154 + local_150) * fVar5;
                  fVar5 = fVar5 * local_154;
                  fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4) * SQRT(fVar2 * fVar2 + fVar3 * fVar3);
                  if (fVar2 < 1.0) {
                    local_124 = 0.0;
                  }
                  else {
                    fVar24 = (float10)log2((float10)fVar2);
                    local_124 = (float)((float10)0.6931471805599453 * fVar24 * (float10)0.7213475);
                  }
                  if ((float)DAT_5449bd58 < local_124) {
                    local_124 = (float)DAT_5449bd58;
                  }
                  local_d0 = 0.0;
                  local_d4 = 0.0;
                }
                else {
                  fVar24 = FUN_544509e0(pfVar16[6],pfVar16[7],pfVar16[3],local_12c,local_120,
                                        local_154,local_150,local_110,local_114,fVar12,0);
                  local_124 = (float)fVar24;
                  fVar25 = FUN_544509e0(pfVar20[6],pfVar20[7],pfVar20[3],local_12c,local_120,
                                        local_154,local_150,local_110,local_114,fVar12,0);
                  fVar24 = FUN_544509e0(pfVar19[6],pfVar19[7],pfVar19[3],local_12c,local_120,
                                        local_154,local_150,local_110,local_114,fVar12,0);
                  fVar24 = (fVar24 - (float10)local_124) *
                           (float10)*(float *)(&DAT_544984d8 + local_118 * 4);
                  if (DAT_5449a6dc == 0) {
                    fVar25 = ((float10)(float)fVar25 - (float10)local_124) / (float10)fVar1;
                  }
                  else {
                    __adj_fdiv_m32((uint)fVar1);
                    fVar25 = extraout_ST0_10;
                    fVar24 = extraout_ST1_10;
                  }
                  local_d0 = (float)fVar25;
                  local_d4 = (float)fVar24;
                }
              }
              uVar23 = (int)fVar14 << 8;
              uVar10 = ((uint)fVar14 & 0xff0000ff) >> 8;
              if (DAT_5449a6dc != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              lVar27 = __ftol();
              local_14c = (float)lVar27;
              lVar27 = __ftol();
              local_138 = (uint)lVar27;
              if (DAT_5449a6dc != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              lVar27 = __ftol();
              iVar8 = (int)lVar27;
              lVar27 = __ftol();
              iVar9 = (int)lVar27;
              local_80 = DAT_54498450;
              local_78 = DAT_54498450;
              local_20 = (double)CONCAT44(uRam54498454,DAT_54498450) + (double)local_a8;
              local_18 = (double)CONCAT44(uRam54498454,DAT_54498450) + (double)fVar12;
              local_10 = (double)(*pfVar20 + (float)(double)CONCAT44(uRam54498454,DAT_54498450));
              local_8 = (double)(*pfVar16 + (float)(double)CONCAT44(uRam54498454,DAT_54498450));
              local_130 = 0;
              iVar29 = 0;
              local_f8 = local_118;
              iVar6 = local_8._0_4_;
              iVar28 = local_10._0_4_;
              iVar30 = DAT_54498450;
              iVar31 = DAT_54498450;
              iVar32 = local_18._0_4_;
              iVar33 = local_20._0_4_;
              goto LAB_544504f8;
            }
          }
          else if (local_118 == 0) {
            fVar12 = *pfVar15;
            fVar14 = *pfVar20;
            fVar1 = fVar14 - fVar12;
            if ((local_f8 == 1) || ((int)fVar1 < 1)) goto LAB_54450503;
            fVar24 = (float10)pfVar15[2] - (float10)pfVar18[2];
            if (DAT_5449a6dc == 0) {
              fVar25 = ((float10)pfVar20[2] - (float10)pfVar15[2]) / (float10)fVar1;
              iVar6 = local_f8;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar6 = extraout_EDX;
              fVar25 = extraout_ST0;
              fVar24 = extraout_ST1;
            }
            local_98 = pfVar18[2];
            local_9c = (float)fVar25;
            local_a0 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + iVar6 * 4));
            fVar12 = (fVar12 - *pfVar18) * *(float *)(&DAT_544984d8 + iVar6 * 4);
            local_a8 = (fVar14 - *pfVar18) * *(float *)(&DAT_544984d8 + iVar6 * 4);
            if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
              fVar14 = pfVar17[4];
              local_c4 = fVar14;
              local_c0 = fVar14;
              if ((DAT_5449bd00 & 0x20) != 0) {
                local_cc = pfVar17[5];
              }
            }
            else {
              fVar14 = pfVar18[4];
              local_c4 = pfVar20[4];
              local_c0 = pfVar15[4];
              if ((DAT_5449bd00 & 0x20) != 0) {
                local_cc = pfVar18[5];
              }
            }
            local_140 = pfVar18[6];
            local_14c = pfVar20[6];
            local_154 = pfVar15[6];
            local_144 = pfVar18[7];
            local_150 = pfVar20[7];
            local_13c = pfVar15[7];
            if (local_b4 != 0) {
              if ((int)ABS(local_154 - local_140) < 0x3f000000) {
                if ((int)ABS(local_14c - local_154) < 0x3f000000) goto LAB_5444ea19;
                if (0x3effffff < (int)ABS(local_140 - local_14c)) {
                  if (local_14c < local_140) goto LAB_5444ea5c;
                  local_140 = local_140 + 1.0;
                  local_154 = local_154 + 1.0;
                }
              }
              else if ((int)ABS(local_14c - local_154) < 0x3f000000) {
LAB_5444ea19:
                if ((0x3effffff < (int)ABS(local_140 - local_14c)) &&
                   (0x3effffff < (int)ABS(local_154 - local_140))) {
                  if (local_154 <= local_140) {
                    local_154 = local_154 + 1.0;
LAB_5444ea5c:
                    local_14c = local_14c + 1.0;
                  }
                  else {
                    local_140 = local_140 + 1.0;
                  }
                }
              }
              else if (local_14c <= local_154) {
                local_14c = local_14c + 1.0;
                local_140 = local_140 + 1.0;
              }
              else {
                local_154 = local_154 + 1.0;
              }
            }
            if (local_b0 != 0) {
              if ((int)ABS(local_13c - local_144) < 0x3f000000) {
                if ((int)ABS(local_150 - local_13c) < 0x3f000000) goto LAB_5444eb4f;
                if (0x3effffff < (int)ABS(local_144 - local_150)) {
                  if (local_150 < local_144) goto LAB_5444eb92;
                  local_144 = local_144 + 1.0;
                  local_13c = local_13c + 1.0;
                }
              }
              else if ((int)ABS(local_150 - local_13c) < 0x3f000000) {
LAB_5444eb4f:
                if ((0x3effffff < (int)ABS(local_144 - local_150)) &&
                   (0x3effffff < (int)ABS(local_13c - local_144))) {
                  if (local_13c <= local_144) {
                    local_13c = local_13c + 1.0;
LAB_5444eb92:
                    local_150 = local_150 + 1.0;
                  }
                  else {
                    local_144 = local_144 + 1.0;
                  }
                }
              }
              else if (local_150 <= local_13c) {
                local_150 = local_150 + 1.0;
                local_144 = local_144 + 1.0;
              }
              else {
                local_13c = local_13c + 1.0;
              }
            }
            uVar10 = DAT_5449bd00 & 8;
            if (uVar10 != 0) {
              local_11c = pfVar18[3];
              local_fc = pfVar20[3];
              local_140 = local_140 * local_11c;
              local_14c = local_fc * local_14c;
              local_104 = pfVar15[3];
              local_154 = local_104 * local_154;
              local_144 = local_11c * local_144;
              local_150 = local_fc * local_150;
              local_13c = local_104 * local_13c;
            }
            fVar24 = (float10)local_154 - (float10)local_140;
            if (DAT_5449a6dc == 0) {
              fVar25 = ((float10)local_14c - (float10)local_154) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              uVar10 = extraout_ECX;
              fVar25 = extraout_ST0_00;
              fVar24 = extraout_ST1_00;
            }
            local_12c = (float)fVar25;
            local_120 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + local_f8 * 4));
            fVar24 = (float10)local_13c - (float10)local_144;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar22 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar10 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5449a6dc == 0) {
              fVar25 = ((float10)local_150 - (float10)local_13c) / (float10)fVar1;
              iVar6 = local_f8;
            }
            else {
              iVar6 = __adj_fdiv_m32((uint)fVar1);
              uVar10 = extraout_ECX_00;
              fVar25 = extraout_ST0_01;
              fVar24 = extraout_ST1_01;
            }
            in_NT = (uVar23 & 0x4000) != 0;
            bVar22 = (uVar23 & 0x400) != 0;
            in_IF = (uVar23 & 0x200) != 0;
            in_TF = (uVar23 & 0x100) != 0;
            in_AF = (uVar23 & 0x10) != 0;
            in_ID = (uVar23 & 0x200000) != 0;
            in_AC = (uVar23 & 0x40000) != 0;
            local_154 = (float)fVar25;
            local_150 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + iVar6 * 4));
            if ((uVar23 & 0x40) == 0) {
              fVar24 = (float10)local_104 - (float10)local_11c;
              if (DAT_5449a6dc == 0) {
                fVar25 = ((float10)local_fc - (float10)local_104) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                uVar10 = extraout_ECX_01;
                fVar25 = extraout_ST0_02;
                fVar24 = extraout_ST1_02;
              }
              local_a4 = local_11c;
              local_110 = (float)fVar25;
              local_114 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + local_f8 * 4));
            }
            if ((DAT_5449bd00 & 0x200) != 0) {
              if (uVar10 == 0) {
                fVar4 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar5 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar3 = (local_12c * -fVar12 + local_120) * fVar4;
                fVar4 = fVar4 * local_12c;
                fVar2 = (-fVar12 * local_154 + local_150) * fVar5;
                fVar5 = fVar5 * local_154;
                fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4) * SQRT(fVar2 * fVar2 + fVar3 * fVar3);
                if (fVar2 < 1.0) {
                  local_124 = 0.0;
                }
                else {
                  fVar24 = (float10)log2((float10)fVar2);
                  local_124 = (float)((float10)0.6931471805599453 * fVar24 * (float10)0.7213475);
                }
                if ((float)DAT_5449bd58 < local_124) {
                  local_124 = (float)DAT_5449bd58;
                }
                local_d0 = 0.0;
                local_d4 = 0.0;
              }
              else {
                fVar24 = FUN_544509e0(pfVar18[6],pfVar18[7],pfVar18[3],local_12c,local_120,local_154
                                      ,local_150,local_110,local_114,fVar12,0);
                local_124 = (float)fVar24;
                fVar25 = FUN_544509e0(pfVar20[6],pfVar20[7],pfVar20[3],local_12c,local_120,local_154
                                      ,local_150,local_110,local_114,fVar12,0);
                fVar26 = FUN_544509e0(pfVar15[6],pfVar15[7],pfVar15[3],local_12c,local_120,local_154
                                      ,local_150,local_110,local_114,fVar12,0);
                fVar24 = fVar26 - (float10)local_124;
                if (DAT_5449a6dc == 0) {
                  fVar25 = ((float10)(float)fVar25 - fVar26) / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar25 = extraout_ST0_03;
                  fVar24 = extraout_ST1_03;
                }
                local_d0 = (float)fVar25;
                local_d4 = (float)(fVar24 * (float10)*(float *)(&DAT_544984d8 + local_f8 * 4));
              }
            }
            uVar23 = (int)fVar14 << 8;
            if (DAT_5449a6dc != 0) {
              __adj_fdiv_m32((uint)fVar1);
            }
            lVar27 = __ftol();
            local_14c = (float)lVar27;
            uVar10 = ((uint)fVar14 & 0xff0000ff) >> 8;
            lVar27 = __ftol();
            local_138 = (uint)lVar27;
            if (DAT_5449a6dc != 0) {
              __adj_fdiv_m32((uint)fVar1);
            }
            lVar27 = __ftol();
            iVar8 = (int)lVar27;
            lVar27 = __ftol();
            iVar9 = (int)lVar27;
            local_90 = DAT_54498450;
            local_88 = DAT_54498450;
            local_70 = (double)CONCAT44(uRam54498454,DAT_54498450) + (double)local_a8;
            local_68 = (double)CONCAT44(uRam54498454,DAT_54498450) + (double)fVar12;
            fVar12 = *pfVar18 + (float)(double)CONCAT44(uRam54498454,DAT_54498450);
            local_60 = (double)fVar12;
            local_58 = (double)fVar12;
            local_130 = 0;
            iVar6 = local_58._0_4_;
            iVar28 = local_60._0_4_;
            iVar29 = 0;
            iVar30 = DAT_54498450;
            iVar31 = DAT_54498450;
            iVar32 = local_68._0_4_;
            iVar33 = local_70._0_4_;
LAB_544504f8:
            FUN_54450b70(param_1,DAT_5449bd00,local_f8,iVar6,iVar28,local_100,iVar29,iVar30,iVar31,
                         iVar32,iVar33,local_130,local_cc,local_d8,local_dc,local_e0,local_e4,
                         local_e8,local_ec,local_ac,local_f0,local_f4,local_98,local_9c,local_a0,
                         local_140,local_12c,local_120,local_144,local_154,local_150,local_a4,
                         local_110,local_114,local_124,local_d0,local_d4,uVar23,(int)local_14c,
                         local_138,uVar10,iVar8,iVar9);
          }
          else {
            fVar12 = *pfVar18;
            fVar14 = *pfVar15;
            local_108 = *pfVar20;
            fVar1 = (local_108 - fVar12) * (float)iVar6 - (fVar14 - fVar12) * (float)local_f8;
            if (local_f8 < iVar6) {
              if (0.0 < fVar1) {
                local_130 = 0;
                pfVar19 = pfVar20;
                pfVar20 = pfVar15;
                local_134 = iVar6;
                local_10c = local_108;
                local_108 = fVar14;
LAB_5444f1eb:
                fVar24 = (float10)local_f8;
                fVar25 = (float10)local_10c - (float10)fVar12;
                if (DAT_5449a6dc == 0) {
                  fVar26 = (float10)local_134 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar26 = extraout_ST0_04;
                  fVar24 = extraout_ST1_04;
                }
                local_98 = pfVar18[2];
                fVar25 = fVar25 * (float10)*(float *)(&DAT_544984d8 + local_f8 * 4);
                local_bc = (float)fVar26;
                if (DAT_5449a6dc == 0) {
                  fVar24 = fVar24 / (float10)fVar1;
                  iVar6 = local_134;
                }
                else {
                  iVar6 = __adj_fdiv_m32((uint)fVar1);
                  fVar24 = extraout_ST0_05;
                  fVar25 = extraout_ST1_05;
                }
                local_b8 = (float)fVar24;
                local_a8 = (float)fVar25;
                fVar12 = (local_108 - fVar12) * *(float *)(&DAT_544984d8 + iVar6 * 4);
                local_a0 = *(float *)(&DAT_544984d8 + iVar6 * 4) * (pfVar20[2] - pfVar18[2]);
                local_9c = (pfVar19[2] - pfVar18[2]) * local_bc -
                           local_b8 * (pfVar20[2] - pfVar18[2]);
                if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
                  fVar14 = pfVar17[4];
                  local_c4 = fVar14;
                  local_c0 = fVar14;
                  if ((DAT_5449bd00 & 0x20) != 0) {
                    local_cc = pfVar17[5];
                  }
                }
                else {
                  fVar14 = pfVar18[4];
                  local_c4 = pfVar20[4];
                  local_c0 = pfVar19[4];
                  if ((DAT_5449bd00 & 0x20) != 0) {
                    local_cc = pfVar18[5];
                  }
                }
                local_140 = pfVar18[6];
                local_14c = pfVar20[6];
                local_154 = pfVar19[6];
                local_144 = pfVar18[7];
                local_150 = pfVar20[7];
                local_13c = pfVar19[7];
                if (local_b4 != 0) {
                  if ((int)ABS(local_154 - local_140) < 0x3f000000) {
                    if ((int)ABS(local_14c - local_154) < 0x3f000000) goto LAB_5444f42c;
                    if (0x3effffff < (int)ABS(local_140 - local_14c)) {
                      if (local_14c < local_140) goto LAB_5444f46f;
                      local_140 = local_140 + 1.0;
                      local_154 = local_154 + 1.0;
                    }
                  }
                  else if ((int)ABS(local_14c - local_154) < 0x3f000000) {
LAB_5444f42c:
                    if ((0x3effffff < (int)ABS(local_140 - local_14c)) &&
                       (0x3effffff < (int)ABS(local_154 - local_140))) {
                      if (local_154 <= local_140) {
                        local_154 = local_154 + 1.0;
LAB_5444f46f:
                        local_14c = local_14c + 1.0;
                      }
                      else {
                        local_140 = local_140 + 1.0;
                      }
                    }
                  }
                  else if (local_14c <= local_154) {
                    local_14c = local_14c + 1.0;
                    local_140 = local_140 + 1.0;
                  }
                  else {
                    local_154 = local_154 + 1.0;
                  }
                }
                if (local_b0 != 0) {
                  if ((int)ABS(local_13c - local_144) < 0x3f000000) {
                    if ((int)ABS(local_150 - local_13c) < 0x3f000000) goto LAB_5444f562;
                    if (0x3effffff < (int)ABS(local_144 - local_150)) {
                      if (local_150 < local_144) goto LAB_5444f5a5;
                      local_144 = local_144 + 1.0;
                      local_13c = local_13c + 1.0;
                    }
                  }
                  else if ((int)ABS(local_150 - local_13c) < 0x3f000000) {
LAB_5444f562:
                    if ((0x3effffff < (int)ABS(local_144 - local_150)) &&
                       (0x3effffff < (int)ABS(local_13c - local_144))) {
                      if (local_13c <= local_144) {
                        local_13c = local_13c + 1.0;
LAB_5444f5a5:
                        local_150 = local_150 + 1.0;
                      }
                      else {
                        local_144 = local_144 + 1.0;
                      }
                    }
                  }
                  else if (local_150 <= local_13c) {
                    local_150 = local_150 + 1.0;
                    local_144 = local_144 + 1.0;
                  }
                  else {
                    local_13c = local_13c + 1.0;
                  }
                }
                uVar10 = DAT_5449bd00 & 8;
                if (uVar10 != 0) {
                  local_11c = pfVar18[3];
                  local_fc = pfVar20[3];
                  local_140 = local_140 * local_11c;
                  local_14c = local_fc * local_14c;
                  local_104 = pfVar19[3];
                  local_154 = local_104 * local_154;
                  local_144 = local_11c * local_144;
                  local_150 = local_fc * local_150;
                  local_13c = local_104 * local_13c;
                }
                local_120 = *(float *)(&DAT_544984d8 + local_134 * 4) * (local_14c - local_140);
                fVar1 = local_150 - local_144;
                local_12c = (local_154 - local_140) * local_bc - local_b8 * (local_14c - local_140);
                local_150 = *(float *)(&DAT_544984d8 + local_134 * 4) * fVar1;
                local_154 = (local_13c - local_144) * local_bc - local_b8 * fVar1;
                if (uVar10 != 0) {
                  local_a4 = local_11c;
                  local_114 = *(float *)(&DAT_544984d8 + local_134 * 4) * (local_fc - local_11c);
                  local_110 = (local_104 - local_11c) * local_bc - local_b8 * (local_fc - local_11c)
                  ;
                }
                if ((DAT_5449bd00 & 0x200) != 0) {
                  if (uVar10 == 0) {
                    fVar4 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                    fVar3 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                    fVar2 = -(((float)(int)local_130 * 2.0 + 1.0) * fVar12);
                    fVar1 = (local_12c * fVar2 + local_120) * fVar4;
                    fVar4 = fVar4 * local_12c;
                    fVar2 = (fVar2 * local_154 + local_150) * fVar3;
                    fVar3 = fVar3 * local_154;
                    fVar1 = SQRT(fVar3 * fVar3 + fVar4 * fVar4) *
                            SQRT(fVar2 * fVar2 + fVar1 * fVar1);
                    if (fVar1 < 1.0) {
                      local_124 = 0.0;
                    }
                    else {
                      fVar24 = (float10)log2((float10)fVar1);
                      local_124 = (float)((float10)0.6931471805599453 * fVar24 * (float10)0.7213475)
                      ;
                    }
                    if ((float)DAT_5449bd58 < local_124) {
                      local_124 = (float)DAT_5449bd58;
                    }
                    local_d0 = 0.0;
                    local_d4 = 0.0;
                  }
                  else {
                    fVar24 = FUN_544509e0(pfVar18[6],pfVar18[7],pfVar18[3],local_12c,local_120,
                                          local_154,local_150,local_110,local_114,fVar12,local_130);
                    local_124 = (float)fVar24;
                    fVar24 = FUN_544509e0(pfVar20[6],pfVar20[7],pfVar20[3],local_12c,local_120,
                                          local_154,local_150,local_110,local_114,fVar12,local_130);
                    fVar25 = FUN_544509e0(pfVar19[6],pfVar19[7],pfVar19[3],local_12c,local_120,
                                          local_154,local_150,local_110,local_114,fVar12,local_130);
                    local_d4 = (float)((float10)*(float *)(&DAT_544984d8 + local_134 * 4) *
                                      ((float10)(float)fVar24 - (float10)local_124));
                    local_d0 = (float)((fVar25 - (float10)local_124) * (float10)local_bc -
                                      (float10)local_b8 *
                                      ((float10)(float)fVar24 - (float10)local_124));
                  }
                }
                uVar23 = (int)fVar14 << 8;
                uVar10 = ((uint)fVar14 & 0xff0000ff) >> 8;
                lVar27 = __ftol();
                local_138 = (uint)lVar27;
                lVar27 = __ftol();
                local_14c = (float)lVar27;
                lVar27 = __ftol();
                iVar9 = (int)lVar27;
                lVar27 = __ftol();
                iVar8 = (int)lVar27;
                local_50 = (double)CONCAT44(uRam54498454,DAT_54498450) + (double)local_a8;
                local_48 = (double)CONCAT44(uRam54498454,DAT_54498450) + (double)fVar12;
                local_38 = (double)(*pfVar19 + (float)(double)CONCAT44(uRam54498454,DAT_54498450));
                local_40 = (double)((local_108 - local_10c) *
                                    *(float *)(&DAT_544984d8 + local_118 * 4) +
                                   (float)(double)CONCAT44(uRam54498454,DAT_54498450));
                fVar12 = *pfVar18 + (float)(double)CONCAT44(uRam54498454,DAT_54498450);
                local_30 = (double)fVar12;
                local_28 = (double)fVar12;
                iVar6 = local_28._0_4_;
                iVar28 = local_30._0_4_;
                iVar29 = local_118;
                iVar30 = local_38._0_4_;
                iVar31 = local_40._0_4_;
                iVar32 = local_48._0_4_;
                iVar33 = local_50._0_4_;
                goto LAB_544504f8;
              }
            }
            else if (0.0 < fVar1) {
              local_130 = 0xffffffff;
              local_118 = -local_118;
              pfVar19 = pfVar15;
              local_134 = local_f8;
              local_10c = fVar14;
              local_f8 = iVar6;
              goto LAB_5444f1eb;
            }
          }
        }
      }
      else {
        iVar6 = FUN_54451610(pfVar17,pfVar19,pfVar15);
        if (iVar6 == 0) {
          bVar21 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar21) {
            local_15c = 0.0;
            fVar12 = 0.0;
          }
          else {
            local_15c = pfVar17[4];
            fVar12 = pfVar17[5];
          }
          local_148 = (float)(uint)!bVar21;
          FUN_54452600(param_1,(int)pfVar17,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec,
                       local_e0,local_e4,(int)local_148,(uint)local_15c,(int)fVar12);
          FUN_54452600(param_1,(int)pfVar19,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec,
                       local_e0,local_e4,(int)local_148,(uint)local_15c,(int)fVar12);
          FUN_54452600(param_1,(int)pfVar15,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec,
                       local_e0,local_e4,(int)local_148,(uint)local_15c,(int)fVar12);
        }
      }
    }
    else {
      iVar6 = FUN_54451610(pfVar17,pfVar19,pfVar15);
      if (iVar6 == 0) {
        bVar21 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar21) {
          local_148 = 0.0;
          local_15c = 0.0;
        }
        else {
          local_148 = pfVar17[4];
          local_15c = pfVar17[5];
        }
        local_138 = (uint)!bVar21;
        if ((uVar11 & 0x100) != 0) {
          FUN_54451650(param_1,pfVar17,pfVar19,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec
                       ,local_ac,local_e0,local_e4,local_b4,local_b0,local_138,local_148,local_15c);
        }
        if ((uVar11 & 0x200) != 0) {
          FUN_54451650(param_1,pfVar19,pfVar15,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec
                       ,local_ac,local_e0,local_e4,local_b4,local_b0,local_138,local_148,local_15c);
        }
        if ((uVar11 & 0x400) != 0) {
          FUN_54451650(param_1,pfVar15,pfVar17,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec
                       ,local_ac,local_e0,local_e4,local_b4,local_b0,local_138,local_148,local_15c);
        }
      }
    }
LAB_54450503:
    local_94 = local_94 - 1;
  } while( true );
}


