
/* ==== FUN_544449a0 @ 544449a0 ==== 
 * signature: undefined __cdecl FUN_544449a0(int param_1, float * param_2, int param_3, float * param_4, int param_5, int param_6)
 * body: 544449a0-544450df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544449a0(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  int iVar16;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar17;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar20;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 fVar21;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST1;
  longlong lVar22;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_50;
  undefined8 local_40;
  float local_38;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float local_8;
  float local_4;
  
  bVar17 = false;
  fVar5 = *(float *)(param_6 + 0x18);
  if ((*(int *)(param_6 + 8) != 0) && (uVar15 = *(uint *)(param_6 + 0x90), (uVar15 & 1) != 0)) {
    fVar6 = *(float *)(param_6 + 0x28);
    fVar7 = *(float *)(param_6 + 0x2c);
    local_40 = *(undefined8 *)(param_6 + 0x28);
    local_38 = *(float *)(param_6 + 0x30);
    if (*(int *)(param_6 + 4) == 1) {
      local_4 = *(float *)(param_6 + 0x4c);
      fVar2 = *(float *)(param_6 + 0x50);
      fVar1 = *(float *)(param_6 + 0x54);
      fVar8 = *(float *)(param_6 + 0x74);
      local_8 = *(float *)(param_6 + 0x88);
      fVar9 = *(float *)(param_6 + 0x8c);
      fVar10 = *(float *)(param_6 + 0x78);
      for (; param_1 != 0; param_1 = param_1 + -1) {
        fVar11 = fVar6 - *param_2;
        fVar12 = fVar7 - param_2[1];
        fVar13 = local_38 - param_2[2];
        fVar14 = fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
        if ((0.0 < fVar14) && (fVar14 <= fVar8)) {
          fVar19 = (float10)RLDDIFInvSqrt(fVar14 * 0.0625);
          fVar3 = (float)(fVar19 * (float10)0.25);
          fVar4 = (float)(((float10)*(float *)(param_6 + 0x48) * (float10)fVar13 +
                          (float10)*(float *)(param_6 + 0x44) * (float10)fVar12 +
                          (float10)*(float *)(param_6 + 0x40) * (float10)fVar11) * fVar19 *
                         (float10)0.25);
          if (fVar9 < fVar4) {
            local_50 = fVar5;
            if (fVar4 <= local_8) {
              local_50 = (1.0 - (local_8 - fVar4) * fVar10) * fVar5;
            }
            if (DAT_5445d6dc == 0) {
              fVar19 = (float10)*(float *)(param_6 + 0x80) / (float10)fVar3;
            }
            else {
              __adj_fdiv_m32((uint)fVar3);
              fVar19 = extraout_ST0_10;
            }
            fVar21 = (float10)param_2[5] * (float10)fVar13;
            fVar20 = (float10)param_2[3] * (float10)fVar11 + (float10)param_2[4] * (float10)fVar12;
            if (DAT_5445d6dc == 0) {
              fVar19 = (float10)fVar3 /
                       ((float10)*(float *)(param_6 + 0x84) * (float10)fVar14 + fVar19 +
                       (float10)*(float *)(param_6 + 0x7c));
            }
            else {
              __adj_fdivr_m32((uint)fVar3);
              fVar19 = extraout_ST0_11;
              fVar20 = extraout_ST1;
            }
            fVar19 = (fVar21 + fVar20) * fVar19;
            if ((float10)0.0 < fVar19) {
              *param_4 = local_50 * (float)fVar19 + *param_4;
              fVar11 = param_2[3] * local_4 + param_2[4] * fVar2 + param_2[5] * fVar1;
              if (0.0 < fVar11) {
                local_40._0_4_ = SUB84(_DAT_5445b410 + (double)fVar11,0);
                param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_40 * 4) * local_50 +
                             param_4[1];
              }
            }
          }
        }
        param_2 = (float *)((int)param_2 + param_3);
        param_4 = param_4 + 2;
      }
    }
    else {
      fVar2 = *(float *)(param_6 + 0x88) - *(float *)(param_6 + 0x8c);
      if (fVar2 == 0.0) {
        local_68 = 1.0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar19 = (float10)1.0 / (float10)fVar2;
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          uVar15 = extraout_ECX;
          fVar19 = extraout_ST0;
        }
        local_68 = (float)fVar19;
      }
      if ((uVar15 & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar19 = (float10)fVar6 / (float10)*(float *)(param_6 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 100));
          fVar19 = extraout_ST0_00;
        }
        if (DAT_5445d6dc == 0) {
          fVar20 = (float10)fVar7 / (float10)*(float *)(param_6 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
          fVar20 = extraout_ST0_01;
        }
        local_40 = CONCAT44((float)fVar20,(float)fVar19);
        if (DAT_5445d6dc == 0) {
          fVar19 = (float10)local_38 / (float10)*(float *)(param_6 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
          fVar19 = extraout_ST0_02;
        }
        local_38 = (float)fVar19;
      }
      if (param_1 != 0) {
        do {
          uVar15 = *(uint *)(param_6 + 0x90);
          if ((uVar15 & 0x100000) == 0) {
            local_60 = *(float *)(param_6 + 100) * *param_2;
            local_5c = *(float *)(param_6 + 0x68) * param_2[1];
            fVar6 = *(float *)(param_6 + 0x6c) * param_2[2];
          }
          else {
            local_60 = *param_2;
            local_5c = param_2[1];
            fVar6 = param_2[2];
          }
          local_5c = local_40._4_4_ - local_5c;
          local_60 = (float)local_40 - local_60;
          fVar6 = local_38 - fVar6;
          fVar7 = local_60 * local_60 + fVar6 * fVar6 + local_5c * local_5c;
          if (((fVar7 < *(float *)(param_6 + 0x74)) && (ABS(fVar7) != 0.0)) &&
             (fVar2 = param_2[4] * local_5c + param_2[3] * local_60 + param_2[5] * fVar6,
             0.0 < fVar2)) {
            fVar1 = (float)SQRT((float10)fVar7);
            if (DAT_5445d6dc == 0) {
              fVar19 = (float10)fVar2 / SQRT((float10)fVar7);
            }
            else {
              __adj_fdivr_m32((uint)fVar2);
              uVar15 = extraout_ECX_00;
              fVar19 = extraout_ST0_03;
            }
            fVar7 = *(float *)(param_6 + 0x44) * local_5c +
                    *(float *)(param_6 + 0x48) * fVar6 + *(float *)(param_6 + 0x40) * local_60;
            if (*(float *)(param_6 + 0x8c) * fVar1 < fVar7) {
              local_6c = 0.0;
              if ((uVar15 & 0x10000) != 0) {
                local_6c = *(float *)(param_6 + 0x7c);
              }
              if ((uVar15 & 0x60000) != 0) {
                uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar17 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)((uVar15 & 0x20000) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                         (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar20 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar1) /
                           (float10)*(float *)(param_6 + 0x70);
                }
                else {
                  __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                  uVar15 = extraout_ECX_01;
                  fVar20 = extraout_ST0_04;
                }
                in_NT = (uVar18 & 0x4000) != 0;
                bVar17 = (uVar18 & 0x400) != 0;
                in_IF = (uVar18 & 0x200) != 0;
                in_TF = (uVar18 & 0x100) != 0;
                in_AF = (uVar18 & 0x10) != 0;
                in_ID = (uVar18 & 0x200000) != 0;
                in_AC = (uVar18 & 0x40000) != 0;
                fVar2 = (float)fVar20;
                if ((uVar18 & 0x40) == 0) {
                  local_6c = *(float *)(param_6 + 0x80) * fVar2 + local_6c;
                }
                if ((uVar15 & 0x40000) != 0) {
                  local_6c = *(float *)(param_6 + 0x84) * fVar2 * fVar2 + local_6c;
                }
              }
              local_6c = fVar5 * local_6c;
              if (fVar7 < *(float *)(param_6 + 0x88) * fVar1) {
                if (DAT_5445d6dc == 0) {
                  fVar20 = (float10)fVar7 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  uVar15 = extraout_ECX_02;
                  fVar20 = extraout_ST0_05;
                }
                fVar20 = (fVar20 - (float10)*(float *)(param_6 + 0x8c)) * (float10)local_68;
                if ((uVar15 & 0x80000) == 0) {
                  fVar20 = (float10)FUN_54453cd2(uVar15);
                }
                local_6c = (float)fVar20 * local_6c;
              }
              *param_4 = (float)fVar19 * local_6c + *param_4;
              uVar15 = *(uint *)(param_6 + 0x90);
              if ((uVar15 & 2) == 0) {
                if (DAT_5445d6dc == 0) {
                  fVar19 = (float10)local_60 / (float10)fVar1;
                }
                else {
                  uVar15 = __adj_fdiv_m32((uint)fVar1);
                  fVar19 = extraout_ST0_06;
                }
                uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar17 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)((uVar15 & 0x200000) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                         (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar20 = (float10)local_5c / (float10)fVar1;
                }
                else {
                  uVar15 = __adj_fdiv_m32((uint)fVar1);
                  fVar20 = extraout_ST0_07;
                }
                uVar18 = (uint)((uVar18 & 0x4000) != 0) * 0x4000 |
                         (uint)((uVar18 & 0x400) != 0) * 0x400 |
                         (uint)((uVar18 & 0x200) != 0) * 0x200 |
                         (uint)((uVar18 & 0x100) != 0) * 0x100 | (uint)((uVar18 & 0x40) != 0) * 0x40
                         | (uint)((uVar18 & 0x10) != 0) * 0x10 |
                         (uint)((uVar18 & 0x200000) != 0) * 0x200000 |
                         (uint)((uVar18 & 0x40000) != 0) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar21 = (float10)fVar6 / (float10)fVar1;
                }
                else {
                  uVar15 = __adj_fdiv_m32((uint)fVar1);
                  fVar21 = extraout_ST0_08;
                }
                in_NT = (uVar18 & 0x4000) != 0;
                bVar17 = (uVar18 & 0x400) != 0;
                in_IF = (uVar18 & 0x200) != 0;
                in_TF = (uVar18 & 0x100) != 0;
                in_AF = (uVar18 & 0x10) != 0;
                in_ID = (uVar18 & 0x200000) != 0;
                in_AC = (uVar18 & 0x40000) != 0;
                if ((uVar18 & 0x40) == 0) {
                  fStack_c = (float)fVar21;
                  fStack_14 = (float)fVar19;
                  fStack_10 = (float)fVar20;
                }
                else {
                  if ((uVar15 & 0x100000) == 0) {
                    fStack_20 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                    fStack_1c = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c)
                    ;
                    fStack_18 = *(float *)(param_6 + 0x6c) * param_2[2];
                  }
                  else {
                    fStack_20 = *param_2 - *(float *)(param_6 + 0x58);
                    fStack_1c = param_2[1] - *(float *)(param_6 + 0x5c);
                    fStack_18 = param_2[2];
                  }
                  fStack_18 = fStack_18 - *(float *)(param_6 + 0x60);
                  FUN_54443270(&fStack_20);
                  fStack_14 = (float)fVar19 - fStack_20;
                  fStack_10 = (float)fVar20 - fStack_1c;
                  fStack_c = (float)fVar21 - fStack_18;
                  FUN_54443270(&fStack_14);
                }
                if (0.0 < param_2[4] * fStack_10 + param_2[3] * fStack_14 + param_2[5] * fStack_c) {
                  lVar22 = __ftol();
                  iVar16 = (int)lVar22;
                  param_4[1] = (float)((((float10)1.0 - (extraout_ST0_09 - (float10)iVar16)) *
                                        (float10)*(float *)(param_5 + 0xc + iVar16 * 4) +
                                       (float10)*(float *)(param_5 + 0x10 + iVar16 * 4) *
                                       (extraout_ST0_09 - (float10)iVar16)) * (float10)local_6c +
                                      (float10)param_4[1]);
                }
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


