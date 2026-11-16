
/* ==== FUN_54444170 @ 54444170 ==== 
 * signature: undefined __cdecl FUN_54444170(int param_1, float * param_2, int param_3, float * param_4, int param_5, int param_6)
 * body: 54444170-54444991
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444170(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  float *extraout_EDX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar11;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 fVar15;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar18;
  float local_54;
  float local_50;
  float local_44;
  undefined8 local_38;
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  bVar11 = false;
  fVar2 = *(float *)(param_6 + 0x18);
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    fVar3 = *(float *)(param_6 + 0x28);
    fVar4 = *(float *)(param_6 + 0x2c);
    local_38 = *(undefined8 *)(param_6 + 0x28);
    local_30 = *(float *)(param_6 + 0x30);
    if (*(int *)(param_6 + 4) == 1) {
      fVar5 = *(float *)(param_6 + 0x4c);
      local_10 = *(float *)(param_6 + 0x50);
      local_14 = *(float *)(param_6 + 0x54);
      if (((*(uint *)(param_6 + 0x80) & 0x7fffffff) == 0) &&
         ((*(uint *)(param_6 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)fVar2 / (float10)*(float *)(param_6 + 0x7c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x7c));
          fVar13 = extraout_ST0_08;
        }
        if (param_1 != 0) {
          do {
            fVar2 = fVar3 - *param_2;
            fVar1 = fVar4 - param_2[1];
            fVar6 = local_30 - param_2[2];
            fVar7 = fVar2 * fVar2 + fVar6 * fVar6 + fVar1 * fVar1;
            if (0.0 < fVar7) {
              fVar14 = (float10)RLDDIFInvSqrt(fVar7);
              fVar14 = ((float10)param_2[3] * (float10)fVar2 +
                       (float10)param_2[5] * (float10)fVar6 + (float10)param_2[4] * (float10)fVar1)
                       * fVar14;
              if ((float10)0.0 < fVar14) {
                *param_4 = (float)fVar13 * (float)fVar14 + *param_4;
                fVar2 = param_2[4] * local_10 + param_2[5] * local_14 + param_2[3] * fVar5;
                if (0.0 < fVar2) {
                  local_38._0_4_ = SUB84(_DAT_5445b410 + (double)fVar2,0);
                  param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_38 * 4) * (float)fVar13
                               + param_4[1];
                }
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else if (((*(uint *)(param_6 + 0x7c) & 0x7fffffff) == 0) &&
              ((*(uint *)(param_6 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)fVar2 / (float10)*(float *)(param_6 + 0x80);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x80));
          fVar13 = extraout_ST0_09;
        }
        if (param_1 != 0) {
          do {
            fVar14 = (float10)fVar3 - (float10)*param_2;
            fVar15 = (float10)fVar4 - (float10)param_2[1];
            fVar16 = (float10)local_30 - (float10)param_2[2];
            fVar17 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
            if ((float10)0.0 < fVar17) {
              if (DAT_5445d6dc == 0) {
                fVar17 = ((float10)param_2[3] * fVar14 +
                         (float10)param_2[4] * fVar15 + (float10)param_2[5] * fVar16) / fVar17;
              }
              else {
                fVar17 = FUN_54452fa7();
                param_2 = extraout_EDX;
              }
              if ((float10)0.0 < fVar17) {
                *param_4 = (float)((float10)(float)fVar13 * fVar17 + (float10)*param_4);
                fVar2 = param_2[4] * local_10 + param_2[5] * local_14 + param_2[3] * fVar5;
                if (0.0 < fVar2) {
                  local_38._0_4_ = SUB84((double)((float)_DAT_5445b410 + fVar2),0);
                  param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_38 * 4) * (float)fVar13
                               + param_4[1];
                }
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else {
        for (; param_1 != 0; param_1 = param_1 + -1) {
          fVar1 = fVar3 - *param_2;
          fVar6 = fVar4 - param_2[1];
          fVar7 = local_30 - param_2[2];
          fVar8 = fVar1 * fVar1 + fVar6 * fVar6 + fVar7 * fVar7;
          if (0.0 < fVar8) {
            fVar14 = (float10)RLDDIFInvSqrt(fVar8);
            fVar13 = (float10)*(float *)(param_6 + 0x84) * (float10)fVar8;
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)*(float *)(param_6 + 0x80) / fVar14;
            }
            else {
              fVar15 = FUN_54452fa7();
              fVar13 = extraout_ST1;
            }
            fVar16 = (float10)param_2[5] * (float10)fVar7;
            fVar17 = (float10)param_2[4] * (float10)fVar6;
            if (DAT_5445d6dc == 0) {
              fVar14 = fVar14 / (fVar15 + fVar13 + (float10)*(float *)(param_6 + 0x7c));
            }
            else {
              fVar14 = fVar16;
              fVar17 = FUN_54452fa7();
              fVar16 = extraout_ST1_00;
            }
            fVar14 = ((float10)param_2[3] * (float10)fVar1 + fVar17 + fVar16) * fVar14;
            if ((float10)0.0 < fVar14) {
              *param_4 = (float)fVar14 * fVar2 + *param_4;
              fVar1 = param_2[4] * local_10 + param_2[5] * local_14 + param_2[3] * fVar5;
              if (0.0 < fVar1) {
                local_38._0_4_ = SUB84((double)(fVar1 + (float)_DAT_5445b410),0);
                param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_38 * 4) * fVar2 +
                             param_4[1];
              }
            }
          }
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        }
      }
    }
    else {
      if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)fVar3 / (float10)*(float *)(param_6 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 100));
          fVar13 = extraout_ST0;
        }
        if (DAT_5445d6dc == 0) {
          fVar14 = (float10)fVar4 / (float10)*(float *)(param_6 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
          fVar14 = extraout_ST0_00;
        }
        local_38 = CONCAT44((float)fVar14,(float)fVar13);
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)local_30 / (float10)*(float *)(param_6 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
          fVar13 = extraout_ST0_01;
        }
        local_30 = (float)fVar13;
      }
      if (param_1 != 0) {
        do {
          uVar9 = *(uint *)(param_6 + 0x90);
          if ((uVar9 & 0x100000) == 0) {
            local_54 = *(float *)(param_6 + 100) * *param_2;
            local_50 = *(float *)(param_6 + 0x68) * param_2[1];
            fVar3 = *(float *)(param_6 + 0x6c) * param_2[2];
          }
          else {
            local_54 = *param_2;
            local_50 = param_2[1];
            fVar3 = param_2[2];
          }
          local_50 = local_38._4_4_ - local_50;
          local_54 = (float)local_38 - local_54;
          fVar3 = local_30 - fVar3;
          fVar4 = local_54 * local_54 + fVar3 * fVar3 + local_50 * local_50;
          if (((fVar4 < *(float *)(param_6 + 0x74)) && (ABS(fVar4) != 0.0)) &&
             (fVar5 = param_2[4] * local_50 + param_2[3] * local_54 + param_2[5] * fVar3,
             0.0 < fVar5)) {
            local_44 = 0.0;
            fVar1 = (float)SQRT((float10)fVar4);
            uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar11 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)((uVar9 & 0x10000) == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar13 = (float10)fVar5 / SQRT((float10)fVar4);
            }
            else {
              __adj_fdivr_m32((uint)fVar5);
              uVar9 = extraout_ECX;
              fVar13 = extraout_ST0_02;
            }
            in_NT = (uVar12 & 0x4000) != 0;
            bVar11 = (uVar12 & 0x400) != 0;
            in_IF = (uVar12 & 0x200) != 0;
            in_TF = (uVar12 & 0x100) != 0;
            in_AF = (uVar12 & 0x10) != 0;
            in_ID = (uVar12 & 0x200000) != 0;
            in_AC = (uVar12 & 0x40000) != 0;
            if ((uVar12 & 0x40) == 0) {
              local_44 = *(float *)(param_6 + 0x7c);
            }
            if ((uVar9 & 0x60000) != 0) {
              uVar12 = (uint)in_NT * 0x4000 | (uint)bVar11 * 0x400 | (uint)in_IF * 0x200 |
                       (uint)in_TF * 0x100 | (uint)((uVar9 & 0x20000) == 0) * 0x40 |
                       (uint)in_AF * 0x10 | (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar14 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar1) /
                         (float10)*(float *)(param_6 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                uVar9 = extraout_ECX_00;
                fVar14 = extraout_ST0_03;
              }
              in_NT = (uVar12 & 0x4000) != 0;
              bVar11 = (uVar12 & 0x400) != 0;
              in_IF = (uVar12 & 0x200) != 0;
              in_TF = (uVar12 & 0x100) != 0;
              in_AF = (uVar12 & 0x10) != 0;
              in_ID = (uVar12 & 0x200000) != 0;
              in_AC = (uVar12 & 0x40000) != 0;
              fVar4 = (float)fVar14;
              if ((uVar12 & 0x40) == 0) {
                local_44 = *(float *)(param_6 + 0x80) * fVar4 + local_44;
              }
              if ((uVar9 & 0x40000) != 0) {
                local_44 = *(float *)(param_6 + 0x84) * fVar4 * fVar4 + local_44;
              }
            }
            *param_4 = local_44 * fVar2 * (float)fVar13 + *param_4;
            uVar9 = *(uint *)(param_6 + 0x90);
            if ((uVar9 & 2) == 0) {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)local_54 / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar13 = extraout_ST0_04;
              }
              uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar11 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)((uVar9 & 0x200000) == 0) * 0x40 |
                       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                       (uint)(in_AC & 1) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar14 = (float10)local_50 / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar14 = extraout_ST0_05;
              }
              uVar12 = (uint)((uVar12 & 0x4000) != 0) * 0x4000 |
                       (uint)((uVar12 & 0x400) != 0) * 0x400 | (uint)((uVar12 & 0x200) != 0) * 0x200
                       | (uint)((uVar12 & 0x100) != 0) * 0x100 | (uint)((uVar12 & 0x40) != 0) * 0x40
                       | (uint)((uVar12 & 0x10) != 0) * 0x10 |
                       (uint)((uVar12 & 0x200000) != 0) * 0x200000 |
                       (uint)((uVar12 & 0x40000) != 0) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar15 = (float10)fVar3 / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar15 = extraout_ST0_06;
              }
              in_NT = (uVar12 & 0x4000) != 0;
              bVar11 = (uVar12 & 0x400) != 0;
              in_IF = (uVar12 & 0x200) != 0;
              in_TF = (uVar12 & 0x100) != 0;
              in_AF = (uVar12 & 0x10) != 0;
              in_ID = (uVar12 & 0x200000) != 0;
              in_AC = (uVar12 & 0x40000) != 0;
              if ((uVar12 & 0x40) == 0) {
                local_4 = (float)fVar15;
                local_c = (float)fVar13;
                local_8 = (float)fVar14;
              }
              else {
                if ((uVar9 & 0x100000) == 0) {
                  local_20 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                  local_1c = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
                  local_18 = *(float *)(param_6 + 0x6c) * param_2[2];
                }
                else {
                  local_20 = *param_2 - *(float *)(param_6 + 0x58);
                  local_1c = param_2[1] - *(float *)(param_6 + 0x5c);
                  local_18 = param_2[2];
                }
                local_18 = local_18 - *(float *)(param_6 + 0x60);
                FUN_54443270(&local_20);
                local_c = (float)fVar13 - local_20;
                local_8 = (float)fVar14 - local_1c;
                local_4 = (float)fVar15 - local_18;
                FUN_54443270(&local_c);
              }
              if (0.0 < param_2[4] * local_8 + param_2[3] * local_c + param_2[5] * local_4) {
                lVar18 = __ftol();
                iVar10 = (int)lVar18;
                param_4[1] = (float)((((float10)1.0 - (extraout_ST0_07 - (float10)iVar10)) *
                                      (float10)*(float *)(param_5 + 0xc + iVar10 * 4) +
                                     (float10)*(float *)(param_5 + 0x10 + iVar10 * 4) *
                                     (extraout_ST0_07 - (float10)iVar10)) *
                                     (float10)(local_44 * fVar2) + (float10)param_4[1]);
              }
            }
          }
          param_1 = param_1 + -1;
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        } while (param_1 != 0);
        return;
      }
    }
  }
  return;
}


