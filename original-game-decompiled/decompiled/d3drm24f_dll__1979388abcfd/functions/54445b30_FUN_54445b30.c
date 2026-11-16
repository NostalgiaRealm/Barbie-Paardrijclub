
/* ==== FUN_54445b30 @ 54445b30 ==== 
 * signature: undefined __cdecl FUN_54445b30(int param_1, float * param_2, int param_3, float * param_4, int param_5)
 * body: 54445b30-544460b7
 */

void __cdecl FUN_54445b30(int param_1,float *param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar7;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar10;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  bVar7 = false;
  fVar2 = *(float *)(param_5 + 0x18);
  if ((*(int *)(param_5 + 8) != 0) && ((*(uint *)(param_5 + 0x90) & 1) != 0)) {
    local_24 = *(float *)(param_5 + 0x28);
    local_20 = *(float *)(param_5 + 0x2c);
    local_1c = *(float *)(param_5 + 0x30);
    if (*(int *)(param_5 + 4) == 1) {
      if (((*(uint *)(param_5 + 0x80) & 0x7fffffff) == 0) &&
         ((*(uint *)(param_5 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)fVar2 / (float10)*(float *)(param_5 + 0x7c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x7c));
          fVar9 = extraout_ST0_04;
        }
        if (param_1 != 0) {
          do {
            fVar2 = local_24 - *param_2;
            fVar1 = local_20 - param_2[1];
            fVar3 = local_1c - param_2[2];
            fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
            if (0.0 < fVar4) {
              fVar10 = (float10)RLDDIFInvSqrt(fVar4);
              fVar10 = ((float10)param_2[3] * (float10)fVar2 +
                       (float10)param_2[4] * (float10)fVar1 + (float10)param_2[5] * (float10)fVar3)
                       * fVar10;
              if ((float10)0.0 < fVar10) {
                *param_4 = (float)fVar10 * (float)fVar9 + *param_4;
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else if (((*(uint *)(param_5 + 0x7c) & 0x7fffffff) == 0) &&
              ((*(uint *)(param_5 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)fVar2 / (float10)*(float *)(param_5 + 0x80);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x80));
          fVar9 = extraout_ST0_05;
        }
        if (param_1 != 0) {
          do {
            fVar10 = (float10)local_24 - (float10)*param_2;
            fVar11 = (float10)local_20 - (float10)param_2[1];
            fVar12 = (float10)local_1c - (float10)param_2[2];
            fVar13 = fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11;
            if ((float10)0.0 < fVar13) {
              if (DAT_5445d6dc == 0) {
                fVar13 = ((float10)param_2[3] * fVar10 +
                         (float10)param_2[4] * fVar11 + (float10)param_2[5] * fVar12) / fVar13;
              }
              else {
                fVar13 = FUN_54452fa7();
                param_2 = extraout_ECX_01;
              }
              if ((float10)0.0 < fVar13) {
                *param_4 = (float)((float10)(float)fVar9 * fVar13 + (float10)*param_4);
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
          fVar1 = local_24 - *param_2;
          fVar3 = local_20 - param_2[1];
          fVar4 = local_1c - param_2[2];
          fVar5 = fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1;
          if (0.0 < fVar5) {
            fVar10 = (float10)RLDDIFInvSqrt(fVar5);
            fVar9 = (float10)*(float *)(param_5 + 0x84) * (float10)fVar5;
            if (DAT_5445d6dc == 0) {
              fVar11 = (float10)*(float *)(param_5 + 0x80) / fVar10;
            }
            else {
              fVar11 = FUN_54452fa7();
              fVar9 = extraout_ST1;
            }
            fVar12 = (float10)param_2[4] * (float10)fVar3;
            fVar13 = (float10)param_2[5] * (float10)fVar4;
            if (DAT_5445d6dc == 0) {
              fVar10 = fVar10 / (fVar11 + fVar9 + (float10)*(float *)(param_5 + 0x7c));
            }
            else {
              fVar10 = fVar12;
              fVar13 = FUN_54452fa7();
              fVar12 = extraout_ST1_00;
            }
            fVar10 = ((float10)param_2[3] * (float10)fVar1 + fVar13 + fVar12) * fVar10;
            if ((float10)0.0 < fVar10) {
              *param_4 = fVar2 * (float)fVar10 + *param_4;
            }
          }
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        }
      }
    }
    else {
      if ((*(uint *)(param_5 + 0x90) & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)local_24 / (float10)*(float *)(param_5 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 100));
          fVar9 = extraout_ST0;
        }
        local_24 = (float)fVar9;
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)local_20 / (float10)*(float *)(param_5 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x68));
          fVar9 = extraout_ST0_00;
        }
        local_20 = (float)fVar9;
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)local_1c / (float10)*(float *)(param_5 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x6c));
          fVar9 = extraout_ST0_01;
        }
        local_1c = (float)fVar9;
      }
      if (param_1 != 0) {
        do {
          uVar6 = *(uint *)(param_5 + 0x90);
          if ((uVar6 & 0x100000) == 0) {
            local_10 = *(float *)(param_5 + 100) * *param_2;
            local_c = param_2[1] * *(float *)(param_5 + 0x68);
            fVar1 = param_2[2] * *(float *)(param_5 + 0x6c);
          }
          else {
            local_10 = *param_2;
            local_c = param_2[1];
            fVar1 = param_2[2];
          }
          local_c = local_20 - local_c;
          local_10 = local_24 - local_10;
          fVar1 = local_1c - fVar1;
          fVar3 = local_10 * local_10 + local_c * local_c + fVar1 * fVar1;
          if (((fVar3 < *(float *)(param_5 + 0x74)) && (ABS(fVar3) != 0.0)) &&
             (fVar1 = param_2[3] * local_10 + param_2[4] * local_c + param_2[5] * fVar1, 0.0 < fVar1
             )) {
            local_2c = 0.0;
            uVar8 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar7 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                    (uint)(in_TF & 1) * 0x100 | (uint)((uVar6 & 0x10000) == 0) * 0x40 |
                    (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                    (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar9 = (float10)fVar1 / SQRT((float10)fVar3);
            }
            else {
              __adj_fdivr_m32((uint)fVar1);
              param_2 = extraout_ECX;
              uVar6 = extraout_EDX;
              fVar9 = extraout_ST0_02;
            }
            in_NT = (uVar8 & 0x4000) != 0;
            bVar7 = (uVar8 & 0x400) != 0;
            in_IF = (uVar8 & 0x200) != 0;
            in_TF = (uVar8 & 0x100) != 0;
            in_AF = (uVar8 & 0x10) != 0;
            in_ID = (uVar8 & 0x200000) != 0;
            in_AC = (uVar8 & 0x40000) != 0;
            if ((uVar8 & 0x40) == 0) {
              local_2c = *(float *)(param_5 + 0x7c);
            }
            if ((uVar6 & 0x60000) != 0) {
              uVar8 = (uint)in_NT * 0x4000 | (uint)bVar7 * 0x400 | (uint)in_IF * 0x200 |
                      (uint)in_TF * 0x100 | (uint)((uVar6 & 0x20000) == 0) * 0x40 |
                      (uint)in_AF * 0x10 | (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar10 = ((float10)*(float *)(param_5 + 0x70) - (float10)(float)SQRT((float10)fVar3)
                         ) / (float10)*(float *)(param_5 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_5 + 0x70));
                param_2 = extraout_ECX_00;
                uVar6 = extraout_EDX_00;
                fVar10 = extraout_ST0_03;
              }
              in_NT = (uVar8 & 0x4000) != 0;
              bVar7 = (uVar8 & 0x400) != 0;
              in_IF = (uVar8 & 0x200) != 0;
              in_TF = (uVar8 & 0x100) != 0;
              in_AF = (uVar8 & 0x10) != 0;
              in_ID = (uVar8 & 0x200000) != 0;
              in_AC = (uVar8 & 0x40000) != 0;
              fVar1 = (float)fVar10;
              if ((uVar8 & 0x40) == 0) {
                local_2c = *(float *)(param_5 + 0x80) * fVar1 + local_2c;
              }
              if ((uVar6 & 0x40000) != 0) {
                local_2c = *(float *)(param_5 + 0x84) * fVar1 * fVar1 + local_2c;
              }
            }
            *param_4 = fVar2 * local_2c * (float)fVar9 + *param_4;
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


