
/* ==== FUN_54448600 @ 54448600 ==== 
 * signature: undefined __stdcall FUN_54448600(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54448600-5444a79c
 */

void FUN_54448600(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_EDX;
  int iVar12;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  ushort uVar17;
  float fVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  byte in_AF;
  bool bVar22;
  byte in_TF;
  byte in_IF;
  bool bVar23;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar24;
  float10 fVar25;
  float10 fVar26;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar27;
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
  longlong lVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  float local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  uint local_12c;
  int local_128;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  uint local_f4;
  float local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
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
  
  bVar23 = false;
  local_cc = *(int *)(param_1 + 200);
  local_d0 = *(undefined4 *)(param_1 + 0xcc);
  local_94 = (uint)*(ushort *)(param_2 + 2);
  local_a8 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_a4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_5444a7a0(param_1,&local_d4,&local_d8,&local_dc,&local_e0,&local_a0,(int *)&local_e4,
               (int *)&local_e8);
  do {
    if (local_94 == 0) {
      return;
    }
    pfVar20 = (float *)(param_3 + (uint)*param_4 * 0x20);
    uVar17 = 0x700;
    pfVar13 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar15 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (7 < *(byte *)(param_2 + 1)) {
      uVar17 = param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_5445eca0 & 0x800) == 0) {
      if ((DAT_5445eca0 & 0x1000) == 0) {
        lVar28 = __ftol();
        uVar11 = (uint)lVar28;
        lVar28 = __ftol();
        uVar24 = (uint)lVar28;
        lVar28 = __ftol();
        uVar10 = (uint)lVar28;
        if ((uVar24 != uVar11) || (uVar10 != uVar24)) {
          if ((((int)uVar11 < (int)uVar24) ||
              (pfVar14 = pfVar15, pfVar16 = pfVar20, uVar19 = uVar11, pfVar21 = pfVar13,
              local_150 = (float)uVar10, local_f4 = uVar24, (int)uVar10 < (int)uVar24)) &&
             ((pfVar14 = pfVar13, pfVar16 = pfVar15, uVar19 = uVar10, pfVar21 = pfVar20,
              local_150 = (float)uVar24, local_f4 = uVar11, (int)uVar10 <= (int)uVar11 &&
              ((int)uVar10 <= (int)uVar24)))) {
            pfVar14 = pfVar20;
            pfVar16 = pfVar13;
            uVar19 = uVar24;
            pfVar21 = pfVar15;
            local_150 = (float)uVar11;
            local_f4 = uVar10;
          }
          pfVar13 = pfVar14;
          fVar18 = (float)uVar19;
          if (((DAT_5445eca0 & 0x40000) == 0) &&
             (((DAT_5445eca0 & 0x10000) == 0 ||
              (iVar9 = FUN_5444b790(pfVar21,pfVar14,pfVar16), iVar9 != 0)))) {
            pfVar13 = pfVar16;
            pfVar16 = pfVar14;
            fVar18 = local_150;
            local_150 = (float)uVar19;
          }
          local_ec = (int)local_150 - local_f4;
          local_10c = (int)fVar18 - (int)local_150;
          iVar9 = (int)fVar18 - local_f4;
          if ((local_ec == 0) || (iVar9 == 0)) {
            pfVar15 = pfVar13;
            pfVar14 = pfVar16;
            if (iVar9 == 0) {
              pfVar15 = pfVar21;
              pfVar14 = pfVar13;
              pfVar21 = pfVar16;
              local_10c = local_ec;
            }
            fVar18 = *pfVar15 - *pfVar21;
            if (0.0 < fVar18) {
              local_9c = (*pfVar14 - *pfVar15) * *(float *)(&DAT_5445b4d8 + local_10c * 4);
              fVar5 = (*pfVar14 - *pfVar21) * *(float *)(&DAT_5445b4d8 + local_10c * 4);
              if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
                local_b8 = pfVar20[4];
                local_b4 = local_b8;
                if ((DAT_5445eca0 & 0x20) != 0) {
                  local_c0 = pfVar20[5];
                }
              }
              else {
                local_b8 = pfVar15[4];
                local_b4 = pfVar14[4];
                if ((DAT_5445eca0 & 0x20) != 0) {
                  local_c0 = pfVar21[5];
                }
              }
              local_134 = pfVar21[6];
              local_140 = pfVar15[6];
              local_148 = pfVar14[6];
              local_138 = pfVar21[7];
              local_144 = pfVar15[7];
              local_130 = pfVar14[7];
              if (local_a8 != 0) {
                if ((int)ABS(local_148 - local_134) < 0x3f000000) {
                  if ((int)ABS(local_140 - local_148) < 0x3f000000) goto LAB_5444a04d;
                  if (0x3effffff < (int)ABS(local_134 - local_140)) {
                    if (local_140 < local_134) goto LAB_5444a090;
                    local_134 = local_134 + 1.0;
                    local_148 = local_148 + 1.0;
                  }
                }
                else if ((int)ABS(local_140 - local_148) < 0x3f000000) {
LAB_5444a04d:
                  if ((0x3effffff < (int)ABS(local_134 - local_140)) &&
                     (0x3effffff < (int)ABS(local_148 - local_134))) {
                    if (local_148 <= local_134) {
                      local_148 = local_148 + 1.0;
LAB_5444a090:
                      local_140 = local_140 + 1.0;
                    }
                    else {
                      local_134 = local_134 + 1.0;
                    }
                  }
                }
                else if (local_140 <= local_148) {
                  local_140 = local_140 + 1.0;
                  local_134 = local_134 + 1.0;
                }
                else {
                  local_148 = local_148 + 1.0;
                }
              }
              if (local_a4 != 0) {
                if ((int)ABS(local_130 - local_138) < 0x3f000000) {
                  if ((int)ABS(local_144 - local_130) < 0x3f000000) goto LAB_5444a183;
                  if (0x3effffff < (int)ABS(local_138 - local_144)) {
                    if (local_144 < local_138) goto LAB_5444a1c6;
                    local_138 = local_138 + 1.0;
                    local_130 = local_130 + 1.0;
                  }
                }
                else if ((int)ABS(local_144 - local_130) < 0x3f000000) {
LAB_5444a183:
                  if ((0x3effffff < (int)ABS(local_138 - local_144)) &&
                     (0x3effffff < (int)ABS(local_130 - local_138))) {
                    if (local_130 <= local_138) {
                      local_130 = local_130 + 1.0;
LAB_5444a1c6:
                      local_144 = local_144 + 1.0;
                    }
                    else {
                      local_138 = local_138 + 1.0;
                    }
                  }
                }
                else if (local_144 <= local_130) {
                  local_144 = local_144 + 1.0;
                  local_138 = local_138 + 1.0;
                }
                else {
                  local_130 = local_130 + 1.0;
                }
              }
              uVar11 = DAT_5445eca0 & 8;
              if (uVar11 != 0) {
                local_110 = pfVar21[3];
                local_f0 = pfVar15[3];
                local_134 = local_110 * local_134;
                local_140 = local_f0 * local_140;
                local_f8 = pfVar14[3];
                local_148 = local_f8 * local_148;
                local_138 = local_110 * local_138;
                local_144 = local_f0 * local_144;
                local_130 = local_f8 * local_130;
              }
              fVar25 = (float10)local_148 - (float10)local_134;
              if (DAT_5445d6dc == 0) {
                fVar26 = ((float10)local_140 - (float10)local_134) / (float10)fVar18;
              }
              else {
                __adj_fdiv_m32((uint)fVar18);
                uVar11 = extraout_EDX_00;
                fVar26 = extraout_ST0_05;
                fVar25 = extraout_ST1_05;
              }
              fVar1 = (float)fVar26;
              fVar2 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_10c * 4));
              fVar25 = (float10)local_130 - (float10)local_138;
              uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(uVar11 == 0) * 0x40 |
                       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                       (uint)(in_AC & 1) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar26 = ((float10)local_144 - (float10)local_138) / (float10)fVar18;
                iVar9 = local_10c;
              }
              else {
                __adj_fdiv_m32((uint)fVar18);
                iVar9 = extraout_ECX_02;
                uVar11 = extraout_EDX_01;
                fVar26 = extraout_ST0_06;
                fVar25 = extraout_ST1_06;
              }
              in_NT = (uVar24 & 0x4000) != 0;
              bVar23 = (uVar24 & 0x400) != 0;
              in_IF = (uVar24 & 0x200) != 0;
              in_TF = (uVar24 & 0x100) != 0;
              in_AF = (uVar24 & 0x10) != 0;
              in_ID = (uVar24 & 0x200000) != 0;
              in_AC = (uVar24 & 0x40000) != 0;
              fVar3 = (float)fVar26;
              fVar4 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + iVar9 * 4));
              if ((uVar24 & 0x40) == 0) {
                fVar25 = (float10)local_f8 - (float10)local_110;
                if (DAT_5445d6dc == 0) {
                  fVar26 = ((float10)local_f0 - (float10)local_110) / (float10)fVar18;
                }
                else {
                  __adj_fdiv_m32((uint)fVar18);
                  iVar9 = extraout_ECX_03;
                  uVar11 = extraout_EDX_02;
                  fVar26 = extraout_ST0_07;
                  fVar25 = extraout_ST1_07;
                }
                local_98 = local_110;
                local_104 = (float)fVar26;
                local_108 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + iVar9 * 4));
              }
              if ((DAT_5445eca0 & 0x200) != 0) {
                if (uVar11 == 0) {
                  fVar6 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                  fVar7 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                  fVar2 = (fVar1 * -fVar5 + fVar2) * fVar6;
                  fVar6 = fVar6 * fVar1;
                  fVar1 = (-fVar5 * fVar3 + fVar4) * fVar7;
                  fVar7 = fVar7 * fVar3;
                  fVar1 = SQRT(fVar7 * fVar7 + fVar6 * fVar6) * SQRT(fVar1 * fVar1 + fVar2 * fVar2);
                  if (1.0 <= fVar1) {
                    log2((float10)fVar1);
                  }
                  local_c4 = 0.0;
                  local_c8 = 0.0;
                }
                else {
                  fVar26 = FUN_5444ac40(pfVar21[6],pfVar21[7],pfVar21[3],fVar1,fVar2,fVar3,fVar4,
                                        local_104,local_108,fVar5,0);
                  fVar27 = FUN_5444ac40(pfVar15[6],pfVar15[7],pfVar15[3],fVar1,fVar2,fVar3,fVar4,
                                        local_104,local_108,fVar5,0);
                  fVar25 = FUN_5444ac40(pfVar14[6],pfVar14[7],pfVar14[3],fVar1,fVar2,fVar3,fVar4,
                                        local_104,local_108,fVar5,0);
                  fVar25 = (fVar25 - (float10)(float)fVar26) *
                           (float10)*(float *)(&DAT_5445b4d8 + local_10c * 4);
                  if (DAT_5445d6dc == 0) {
                    fVar26 = ((float10)(float)fVar27 - (float10)(float)fVar26) / (float10)fVar18;
                  }
                  else {
                    __adj_fdiv_m32((uint)fVar18);
                    fVar26 = extraout_ST0_08;
                    fVar25 = extraout_ST1_08;
                  }
                  local_c4 = (float)fVar26;
                  local_c8 = (float)fVar25;
                }
              }
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)fVar18);
              }
              __ftol();
              __ftol();
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)fVar18);
              }
              __ftol();
              __ftol();
              local_80 = DAT_5445b450;
              local_78 = DAT_5445b450;
              local_20 = (double)(local_9c + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_18 = (double)(fVar5 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_10 = (double)(*pfVar15 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_8 = (double)(*pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              uVar11 = 0;
              iVar29 = 0;
              local_ec = local_10c;
              iVar9 = local_8._0_4_;
              iVar12 = local_10._0_4_;
              iVar30 = DAT_5445b450;
              iVar31 = DAT_5445b450;
              iVar32 = local_18._0_4_;
              iVar33 = local_20._0_4_;
              goto LAB_5444a772;
            }
          }
          else if (local_10c == 0) {
            fVar18 = *pfVar13 - *pfVar16;
            if ((local_ec == 1) || ((int)fVar18 < 1)) goto LAB_5444a77d;
            fVar5 = (*pfVar16 - *pfVar21) * *(float *)(&DAT_5445b4d8 + local_ec * 4);
            local_9c = (*pfVar13 - *pfVar21) * *(float *)(&DAT_5445b4d8 + local_ec * 4);
            if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
              local_b8 = pfVar20[4];
              local_b4 = local_b8;
              if ((DAT_5445eca0 & 0x20) != 0) {
                local_c0 = pfVar20[5];
              }
            }
            else {
              local_b8 = pfVar13[4];
              local_b4 = pfVar16[4];
              if ((DAT_5445eca0 & 0x20) != 0) {
                local_c0 = pfVar21[5];
              }
            }
            local_134 = pfVar21[6];
            local_140 = pfVar13[6];
            local_148 = pfVar16[6];
            local_138 = pfVar21[7];
            local_144 = pfVar13[7];
            local_130 = pfVar16[7];
            if (local_a8 != 0) {
              if ((int)ABS(local_148 - local_134) < 0x3f000000) {
                if ((int)ABS(local_140 - local_148) < 0x3f000000) goto LAB_54448d5b;
                if (0x3effffff < (int)ABS(local_134 - local_140)) {
                  if (local_140 < local_134) goto LAB_54448d9e;
                  local_134 = local_134 + 1.0;
                  local_148 = local_148 + 1.0;
                }
              }
              else if ((int)ABS(local_140 - local_148) < 0x3f000000) {
LAB_54448d5b:
                if ((0x3effffff < (int)ABS(local_134 - local_140)) &&
                   (0x3effffff < (int)ABS(local_148 - local_134))) {
                  if (local_148 <= local_134) {
                    local_148 = local_148 + 1.0;
LAB_54448d9e:
                    local_140 = local_140 + 1.0;
                  }
                  else {
                    local_134 = local_134 + 1.0;
                  }
                }
              }
              else if (local_140 <= local_148) {
                local_140 = local_140 + 1.0;
                local_134 = local_134 + 1.0;
              }
              else {
                local_148 = local_148 + 1.0;
              }
            }
            if (local_a4 != 0) {
              if ((int)ABS(local_130 - local_138) < 0x3f000000) {
                if ((int)ABS(local_144 - local_130) < 0x3f000000) goto LAB_54448e91;
                if (0x3effffff < (int)ABS(local_138 - local_144)) {
                  if (local_144 < local_138) goto LAB_54448ed4;
                  local_138 = local_138 + 1.0;
                  local_130 = local_130 + 1.0;
                }
              }
              else if ((int)ABS(local_144 - local_130) < 0x3f000000) {
LAB_54448e91:
                if ((0x3effffff < (int)ABS(local_138 - local_144)) &&
                   (0x3effffff < (int)ABS(local_130 - local_138))) {
                  if (local_130 <= local_138) {
                    local_130 = local_130 + 1.0;
LAB_54448ed4:
                    local_144 = local_144 + 1.0;
                  }
                  else {
                    local_138 = local_138 + 1.0;
                  }
                }
              }
              else if (local_144 <= local_130) {
                local_144 = local_144 + 1.0;
                local_138 = local_138 + 1.0;
              }
              else {
                local_130 = local_130 + 1.0;
              }
            }
            uVar11 = DAT_5445eca0 & 8;
            if (uVar11 != 0) {
              local_110 = pfVar21[3];
              local_f0 = pfVar13[3];
              local_134 = local_110 * local_134;
              local_140 = local_f0 * local_140;
              local_f8 = pfVar16[3];
              local_148 = local_f8 * local_148;
              local_138 = local_110 * local_138;
              local_144 = local_f0 * local_144;
              local_130 = local_f8 * local_130;
            }
            fVar25 = (float10)local_148 - (float10)local_134;
            if (DAT_5445d6dc == 0) {
              fVar26 = ((float10)local_140 - (float10)local_148) / (float10)fVar18;
            }
            else {
              __adj_fdiv_m32((uint)fVar18);
              uVar11 = extraout_ECX;
              fVar26 = extraout_ST0;
              fVar25 = extraout_ST1;
            }
            fVar1 = (float)fVar26;
            fVar2 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4));
            fVar25 = (float10)local_130 - (float10)local_138;
            uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar11 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar26 = ((float10)local_144 - (float10)local_130) / (float10)fVar18;
              iVar9 = local_ec;
            }
            else {
              iVar9 = __adj_fdiv_m32((uint)fVar18);
              uVar11 = extraout_ECX_00;
              fVar26 = extraout_ST0_00;
              fVar25 = extraout_ST1_00;
            }
            in_NT = (uVar24 & 0x4000) != 0;
            bVar23 = (uVar24 & 0x400) != 0;
            in_IF = (uVar24 & 0x200) != 0;
            in_TF = (uVar24 & 0x100) != 0;
            in_AF = (uVar24 & 0x10) != 0;
            in_ID = (uVar24 & 0x200000) != 0;
            in_AC = (uVar24 & 0x40000) != 0;
            fVar3 = (float)fVar26;
            fVar4 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + iVar9 * 4));
            if ((uVar24 & 0x40) == 0) {
              fVar25 = (float10)local_f8 - (float10)local_110;
              if (DAT_5445d6dc == 0) {
                fVar26 = ((float10)local_f0 - (float10)local_f8) / (float10)fVar18;
              }
              else {
                __adj_fdiv_m32((uint)fVar18);
                uVar11 = extraout_ECX_01;
                fVar26 = extraout_ST0_01;
                fVar25 = extraout_ST1_01;
              }
              local_98 = local_110;
              local_104 = (float)fVar26;
              local_108 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4));
            }
            if ((DAT_5445eca0 & 0x200) != 0) {
              if (uVar11 == 0) {
                fVar6 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar7 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar2 = (fVar1 * -fVar5 + fVar2) * fVar6;
                fVar6 = fVar6 * fVar1;
                fVar1 = (-fVar5 * fVar3 + fVar4) * fVar7;
                fVar7 = fVar7 * fVar3;
                fVar1 = SQRT(fVar7 * fVar7 + fVar6 * fVar6) * SQRT(fVar1 * fVar1 + fVar2 * fVar2);
                if (1.0 <= fVar1) {
                  log2((float10)fVar1);
                }
                local_c4 = 0.0;
                local_c8 = 0.0;
              }
              else {
                fVar25 = FUN_5444ac40(pfVar21[6],pfVar21[7],pfVar21[3],fVar1,fVar2,fVar3,fVar4,
                                      local_104,local_108,fVar5,0);
                fVar26 = FUN_5444ac40(pfVar13[6],pfVar13[7],pfVar13[3],fVar1,fVar2,fVar3,fVar4,
                                      local_104,local_108,fVar5,0);
                fVar27 = FUN_5444ac40(pfVar16[6],pfVar16[7],pfVar16[3],fVar1,fVar2,fVar3,fVar4,
                                      local_104,local_108,fVar5,0);
                fVar25 = fVar27 - (float10)(float)fVar25;
                if (DAT_5445d6dc == 0) {
                  fVar26 = ((float10)(float)fVar26 - fVar27) / (float10)fVar18;
                }
                else {
                  __adj_fdiv_m32((uint)fVar18);
                  fVar26 = extraout_ST0_02;
                  fVar25 = extraout_ST1_02;
                }
                local_c4 = (float)fVar26;
                local_c8 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4));
              }
            }
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar18);
            }
            __ftol();
            __ftol();
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar18);
            }
            __ftol();
            __ftol();
            local_90 = DAT_5445b450;
            local_88 = DAT_5445b450;
            local_70 = (double)(local_9c + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
            local_68 = (double)(fVar5 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
            fVar18 = *pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
            local_60 = (double)fVar18;
            local_58 = (double)fVar18;
            iVar9 = local_58._0_4_;
            iVar12 = local_60._0_4_;
            iVar29 = 0;
            iVar30 = DAT_5445b450;
            iVar31 = DAT_5445b450;
            iVar32 = local_68._0_4_;
            iVar33 = local_70._0_4_;
            uVar11 = 0;
LAB_5444a772:
            FUN_5444add0(param_1,DAT_5445eca0,local_ec,iVar9,iVar12,local_f4,iVar29,iVar30,iVar31,
                         iVar32,iVar33,uVar11,local_c0,local_cc,local_d0,local_d4,local_d8,local_dc,
                         local_e0,local_a0,local_e4,local_e8);
          }
          else {
            fVar18 = *pfVar21;
            fVar5 = *pfVar16;
            local_fc = *pfVar13;
            fVar1 = (local_fc - fVar18) * (float)iVar9 - (fVar5 - fVar18) * (float)local_ec;
            if (local_ec < iVar9) {
              if (0.0 < fVar1) {
                local_ac = 0;
                pfVar15 = pfVar16;
                pfVar16 = pfVar13;
                local_128 = iVar9;
                local_100 = local_fc;
                local_fc = fVar5;
LAB_54449521:
                fVar25 = (float10)local_ec;
                fVar26 = (float10)local_100 - (float10)fVar18;
                if (DAT_5445d6dc == 0) {
                  fVar27 = (float10)local_128 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar27 = extraout_ST0_03;
                  fVar25 = extraout_ST1_03;
                }
                fVar26 = fVar26 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4);
                fVar5 = (float)fVar27;
                if (DAT_5445d6dc == 0) {
                  fVar25 = fVar25 / (float10)fVar1;
                  iVar9 = local_128;
                  iVar12 = param_1;
                }
                else {
                  iVar9 = __adj_fdiv_m32((uint)fVar1);
                  iVar12 = extraout_EDX;
                  fVar25 = extraout_ST0_04;
                  fVar26 = extraout_ST1_04;
                }
                local_b0 = (float)fVar25;
                local_9c = (float)fVar26;
                fVar18 = (local_fc - fVar18) * *(float *)(&DAT_5445b4d8 + iVar9 * 4);
                if (*(int *)(*(int *)(iVar12 + 0x94) + 0x2c) == 1) {
                  local_b8 = pfVar20[4];
                  local_b4 = local_b8;
                  if ((DAT_5445eca0 & 0x20) != 0) {
                    local_c0 = pfVar20[5];
                  }
                }
                else {
                  local_b8 = pfVar15[4];
                  local_b4 = pfVar16[4];
                  if ((DAT_5445eca0 & 0x20) != 0) {
                    local_c0 = pfVar21[5];
                  }
                }
                local_134 = pfVar21[6];
                local_140 = pfVar15[6];
                local_148 = pfVar16[6];
                local_138 = pfVar21[7];
                local_144 = pfVar15[7];
                local_130 = pfVar16[7];
                if (local_a8 != 0) {
                  if ((int)ABS(local_148 - local_134) < 0x3f000000) {
                    if ((int)ABS(local_140 - local_148) < 0x3f000000) goto LAB_54449719;
                    if (0x3effffff < (int)ABS(local_134 - local_140)) {
                      if (local_140 < local_134) goto LAB_5444975c;
                      local_134 = local_134 + 1.0;
                      local_148 = local_148 + 1.0;
                    }
                  }
                  else if ((int)ABS(local_140 - local_148) < 0x3f000000) {
LAB_54449719:
                    if ((0x3effffff < (int)ABS(local_134 - local_140)) &&
                       (0x3effffff < (int)ABS(local_148 - local_134))) {
                      if (local_148 <= local_134) {
                        local_148 = local_148 + 1.0;
LAB_5444975c:
                        local_140 = local_140 + 1.0;
                      }
                      else {
                        local_134 = local_134 + 1.0;
                      }
                    }
                  }
                  else if (local_140 <= local_148) {
                    local_140 = local_140 + 1.0;
                    local_134 = local_134 + 1.0;
                  }
                  else {
                    local_148 = local_148 + 1.0;
                  }
                }
                if (local_a4 != 0) {
                  if ((int)ABS(local_130 - local_138) < 0x3f000000) {
                    if ((int)ABS(local_144 - local_130) < 0x3f000000) goto LAB_5444984f;
                    if (0x3effffff < (int)ABS(local_138 - local_144)) {
                      if (local_144 < local_138) goto LAB_54449892;
                      local_138 = local_138 + 1.0;
                      local_130 = local_130 + 1.0;
                    }
                  }
                  else if ((int)ABS(local_144 - local_130) < 0x3f000000) {
LAB_5444984f:
                    if ((0x3effffff < (int)ABS(local_138 - local_144)) &&
                       (0x3effffff < (int)ABS(local_130 - local_138))) {
                      if (local_130 <= local_138) {
                        local_130 = local_130 + 1.0;
LAB_54449892:
                        local_144 = local_144 + 1.0;
                      }
                      else {
                        local_138 = local_138 + 1.0;
                      }
                    }
                  }
                  else if (local_144 <= local_130) {
                    local_144 = local_144 + 1.0;
                    local_138 = local_138 + 1.0;
                  }
                  else {
                    local_130 = local_130 + 1.0;
                  }
                }
                uVar11 = DAT_5445eca0 & 8;
                if (uVar11 != 0) {
                  local_110 = pfVar21[3];
                  local_f0 = pfVar15[3];
                  local_134 = local_110 * local_134;
                  local_140 = local_f0 * local_140;
                  local_f8 = pfVar16[3];
                  local_148 = local_f8 * local_148;
                  local_138 = local_110 * local_138;
                  local_144 = local_f0 * local_144;
                  local_130 = local_f8 * local_130;
                }
                fVar1 = *(float *)(&DAT_5445b4d8 + local_128 * 4) * (local_140 - local_134);
                fVar2 = (local_148 - local_134) * fVar5 - local_b0 * (local_140 - local_134);
                fVar3 = *(float *)(&DAT_5445b4d8 + local_128 * 4) * (local_144 - local_138);
                fVar4 = (local_130 - local_138) * fVar5 - local_b0 * (local_144 - local_138);
                if (uVar11 != 0) {
                  local_98 = local_110;
                  local_108 = *(float *)(&DAT_5445b4d8 + local_128 * 4) * (local_f0 - local_110);
                  local_104 = (local_f8 - local_110) * fVar5 - local_b0 * (local_f0 - local_110);
                }
                if ((DAT_5445eca0 & 0x200) != 0) {
                  if (uVar11 == 0) {
                    fVar7 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                    fVar6 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                    fVar8 = -(((float)(int)local_ac * 2.0 + 1.0) * fVar18);
                    fVar5 = (fVar2 * fVar8 + fVar1) * fVar7;
                    fVar7 = fVar7 * fVar2;
                    fVar1 = (fVar8 * fVar4 + fVar3) * fVar6;
                    fVar6 = fVar6 * fVar4;
                    fVar5 = SQRT(fVar6 * fVar6 + fVar7 * fVar7) *
                            SQRT(fVar1 * fVar1 + fVar5 * fVar5);
                    if (1.0 <= fVar5) {
                      log2((float10)fVar5);
                    }
                    local_c4 = 0.0;
                    local_c8 = 0.0;
                  }
                  else {
                    fVar25 = FUN_5444ac40(pfVar21[6],pfVar21[7],pfVar21[3],fVar2,fVar1,fVar4,fVar3,
                                          local_104,local_108,fVar18,local_ac);
                    fVar26 = FUN_5444ac40(pfVar15[6],pfVar15[7],pfVar15[3],fVar2,fVar1,fVar4,fVar3,
                                          local_104,local_108,fVar18,local_ac);
                    fVar27 = FUN_5444ac40(pfVar16[6],pfVar16[7],pfVar16[3],fVar2,fVar1,fVar4,fVar3,
                                          local_104,local_108,fVar18,local_ac);
                    fVar26 = (float10)(float)fVar26 - (float10)(float)fVar25;
                    local_c8 = (float)((float10)*(float *)(&DAT_5445b4d8 + local_128 * 4) * fVar26);
                    local_c4 = (float)((fVar27 - (float10)(float)fVar25) * (float10)fVar5 -
                                      (float10)local_b0 * fVar26);
                  }
                }
                __ftol();
                __ftol();
                __ftol();
                __ftol();
                local_50 = (double)(local_9c + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_48 = (double)(fVar18 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_38 = (double)(*pfVar16 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_40 = (double)((local_fc - local_100) *
                                    *(float *)(&DAT_5445b4d8 + local_10c * 4) +
                                   (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                fVar18 = *pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
                local_30 = (double)fVar18;
                local_28 = (double)fVar18;
                iVar9 = local_28._0_4_;
                iVar12 = local_30._0_4_;
                iVar29 = local_10c;
                iVar30 = local_38._0_4_;
                iVar31 = local_40._0_4_;
                iVar32 = local_48._0_4_;
                iVar33 = local_50._0_4_;
                uVar11 = local_ac;
                goto LAB_5444a772;
              }
            }
            else if (0.0 < fVar1) {
              local_ac = 0xffffffff;
              local_10c = -local_10c;
              pfVar15 = pfVar13;
              local_128 = local_ec;
              local_100 = fVar5;
              local_ec = iVar9;
              goto LAB_54449521;
            }
          }
        }
      }
      else {
        iVar9 = FUN_5444b790(pfVar20,pfVar13,pfVar15);
        if (iVar9 == 0) {
          bVar22 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar22) {
            local_150 = 0.0;
            fVar18 = 0.0;
          }
          else {
            local_150 = pfVar20[4];
            fVar18 = pfVar20[5];
          }
          local_13c = (float)(uint)!bVar22;
          FUN_5444c660(param_1,(int)pfVar20,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0,
                       local_d4,local_d8,(int)local_13c,(uint)local_150,(int)fVar18);
          FUN_5444c660(param_1,(int)pfVar13,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0,
                       local_d4,local_d8,(int)local_13c,(uint)local_150,(int)fVar18);
          FUN_5444c660(param_1,(int)pfVar15,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0,
                       local_d4,local_d8,(int)local_13c,(uint)local_150,(int)fVar18);
        }
      }
    }
    else {
      iVar9 = FUN_5444b790(pfVar20,pfVar13,pfVar15);
      if (iVar9 == 0) {
        bVar22 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar22) {
          local_13c = 0.0;
          local_150 = 0.0;
        }
        else {
          local_13c = pfVar20[4];
          local_150 = pfVar20[5];
        }
        local_12c = (uint)!bVar22;
        if ((uVar17 & 0x100) != 0) {
          FUN_5444b7d0(param_1,pfVar20,pfVar13,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0
                       ,local_a0,local_d4,local_d8,local_a8,local_a4,local_12c,local_13c,local_150);
        }
        if ((uVar17 & 0x200) != 0) {
          FUN_5444b7d0(param_1,pfVar13,pfVar15,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0
                       ,local_a0,local_d4,local_d8,local_a8,local_a4,local_12c,local_13c,local_150);
        }
        if ((uVar17 & 0x400) != 0) {
          FUN_5444b7d0(param_1,pfVar15,pfVar20,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0
                       ,local_a0,local_d4,local_d8,local_a8,local_a4,local_12c,local_13c,local_150);
        }
      }
    }
LAB_5444a77d:
    local_94 = local_94 - 1;
  } while( true );
}


