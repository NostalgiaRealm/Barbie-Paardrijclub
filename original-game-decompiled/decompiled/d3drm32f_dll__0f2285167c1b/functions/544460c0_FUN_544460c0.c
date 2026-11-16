
/* ==== FUN_544460c0 @ 544460c0 ==== 
 * signature: undefined __cdecl FUN_544460c0(int param_1, float * param_2, int param_3, float * param_4, int param_5)
 * body: 544460c0-544465e7
 */

void __cdecl FUN_544460c0(int param_1,float *param_2,int param_3,float *param_4,int param_5)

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
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar12;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar13;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar16;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 fVar17;
  float10 extraout_ST0_07;
  float10 extraout_ST1;
  float local_48;
  float local_40;
  float local_30;
  float local_2c;
  float local_1c;
  float local_18;
  float local_14;
  
  bVar13 = false;
  fVar6 = *(float *)(param_5 + 0x18);
  if ((*(int *)(param_5 + 8) != 0) && (uVar12 = *(uint *)(param_5 + 0x90), (uVar12 & 1) != 0)) {
    local_1c = *(float *)(param_5 + 0x28);
    local_18 = *(float *)(param_5 + 0x2c);
    local_14 = *(float *)(param_5 + 0x30);
    if (*(int *)(param_5 + 4) == 1) {
      fVar1 = *(float *)(param_5 + 0x74);
      fVar3 = *(float *)(param_5 + 0x88);
      fVar7 = *(float *)(param_5 + 0x8c);
      fVar2 = *(float *)(param_5 + 0x78);
      for (; param_1 != 0; param_1 = param_1 + -1) {
        fVar8 = local_1c - *param_2;
        fVar9 = local_18 - param_2[1];
        fVar10 = local_14 - param_2[2];
        fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
        if ((0.0 < fVar11) && (fVar11 <= fVar1)) {
          fVar15 = (float10)RLDDIFInvSqrt(fVar11 * 0.0625);
          fVar4 = (float)(fVar15 * (float10)0.25);
          fVar5 = (float)(((float10)*(float *)(param_5 + 0x40) * (float10)fVar8 +
                          (float10)*(float *)(param_5 + 0x44) * (float10)fVar9 +
                          (float10)*(float *)(param_5 + 0x48) * (float10)fVar10) * fVar15 *
                         (float10)0.25);
          if (fVar7 < fVar5) {
            local_40 = fVar6;
            if (fVar5 <= fVar3) {
              local_40 = (1.0 - (fVar3 - fVar5) * fVar2) * fVar6;
            }
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)*(float *)(param_5 + 0x80) / (float10)fVar4;
            }
            else {
              __adj_fdiv_m32((uint)fVar4);
              fVar15 = extraout_ST0_06;
            }
            fVar17 = (float10)param_2[4] * (float10)fVar9;
            fVar16 = (float10)param_2[3] * (float10)fVar8 + (float10)param_2[5] * (float10)fVar10;
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)fVar4 /
                       ((float10)*(float *)(param_5 + 0x84) * (float10)fVar11 + fVar15 +
                       (float10)*(float *)(param_5 + 0x7c));
            }
            else {
              __adj_fdivr_m32((uint)fVar4);
              fVar15 = extraout_ST0_07;
              fVar16 = extraout_ST1;
            }
            fVar15 = (fVar17 + fVar16) * fVar15;
            if ((float10)0.0 < fVar15) {
              *param_4 = local_40 * (float)fVar15 + *param_4;
            }
          }
        }
        param_2 = (float *)((int)param_2 + param_3);
        param_4 = param_4 + 2;
      }
    }
    else {
      fVar1 = *(float *)(param_5 + 0x88) - *(float *)(param_5 + 0x8c);
      if (fVar1 == 0.0) {
        local_40 = 1.0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)1.0 / (float10)fVar1;
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          uVar12 = extraout_ECX;
          fVar15 = extraout_ST0;
        }
        local_40 = (float)fVar15;
      }
      if ((uVar12 & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)local_1c / (float10)*(float *)(param_5 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 100));
          fVar15 = extraout_ST0_00;
        }
        local_1c = (float)fVar15;
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)local_18 / (float10)*(float *)(param_5 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x68));
          fVar15 = extraout_ST0_01;
        }
        local_18 = (float)fVar15;
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)local_14 / (float10)*(float *)(param_5 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x6c));
          fVar15 = extraout_ST0_02;
        }
        local_14 = (float)fVar15;
      }
      if (param_1 != 0) {
        do {
          uVar12 = *(uint *)(param_5 + 0x90);
          if ((uVar12 & 0x100000) == 0) {
            local_30 = *(float *)(param_5 + 100) * *param_2;
            local_2c = param_2[1] * *(float *)(param_5 + 0x68);
            fVar1 = param_2[2] * *(float *)(param_5 + 0x6c);
          }
          else {
            local_30 = *param_2;
            local_2c = param_2[1];
            fVar1 = param_2[2];
          }
          local_2c = local_18 - local_2c;
          local_30 = local_1c - local_30;
          fVar1 = local_14 - fVar1;
          fVar3 = local_30 * local_30 + fVar1 * fVar1 + local_2c * local_2c;
          if (((fVar3 < *(float *)(param_5 + 0x74)) && (ABS(fVar3) != 0.0)) &&
             (fVar7 = param_2[4] * local_2c + param_2[3] * local_30 + param_2[5] * fVar1,
             0.0 < fVar7)) {
            fVar2 = (float)SQRT((float10)fVar3);
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)fVar7 / SQRT((float10)fVar3);
            }
            else {
              __adj_fdivr_m32((uint)fVar7);
              uVar12 = extraout_ECX_00;
              fVar15 = extraout_ST0_03;
            }
            fVar1 = *(float *)(param_5 + 0x40) * local_30 +
                    *(float *)(param_5 + 0x48) * fVar1 + *(float *)(param_5 + 0x44) * local_2c;
            if (*(float *)(param_5 + 0x8c) * fVar2 < fVar1) {
              local_48 = 0.0;
              if ((uVar12 & 0x10000) != 0) {
                local_48 = *(float *)(param_5 + 0x7c);
              }
              if ((uVar12 & 0x60000) != 0) {
                uVar14 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar13 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)((uVar12 & 0x20000) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                         (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar16 = ((float10)*(float *)(param_5 + 0x70) - (float10)fVar2) /
                           (float10)*(float *)(param_5 + 0x70);
                }
                else {
                  __adj_fdiv_m32(*(uint *)(param_5 + 0x70));
                  uVar12 = extraout_ECX_01;
                  fVar16 = extraout_ST0_04;
                }
                in_NT = (uVar14 & 0x4000) != 0;
                bVar13 = (uVar14 & 0x400) != 0;
                in_IF = (uVar14 & 0x200) != 0;
                in_TF = (uVar14 & 0x100) != 0;
                in_AF = (uVar14 & 0x10) != 0;
                in_ID = (uVar14 & 0x200000) != 0;
                in_AC = (uVar14 & 0x40000) != 0;
                fVar3 = (float)fVar16;
                if ((uVar14 & 0x40) == 0) {
                  local_48 = *(float *)(param_5 + 0x80) * fVar3 + local_48;
                }
                if ((uVar12 & 0x40000) != 0) {
                  local_48 = *(float *)(param_5 + 0x84) * fVar3 * fVar3 + local_48;
                }
              }
              local_48 = fVar6 * local_48;
              if (fVar1 < *(float *)(param_5 + 0x88) * fVar2) {
                if (DAT_5445d6dc == 0) {
                  fVar16 = (float10)fVar1 / (float10)fVar2;
                }
                else {
                  __adj_fdiv_m32((uint)fVar2);
                  uVar12 = extraout_ECX_02;
                  fVar16 = extraout_ST0_05;
                }
                fVar16 = (fVar16 - (float10)*(float *)(param_5 + 0x8c)) * (float10)local_40;
                if ((uVar12 & 0x80000) == 0) {
                  fVar16 = (float10)FUN_54453bf2(uVar12);
                }
                local_48 = (float)fVar16 * local_48;
              }
              *param_4 = (float)fVar15 * local_48 + *param_4;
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


