
/* ==== FUN_54446760 @ 54446760 ==== 
 * signature: undefined __cdecl FUN_54446760(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54446760-54446cc2
 */

void __cdecl
FUN_54446760(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar11;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  longlong lVar12;
  float local_58;
  float local_54;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar8 = false;
  if ((*(int *)(param_6 + 8) != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 1) != 0)) {
    fVar1 = *(float *)(param_6 + 0x88) - *(float *)(param_6 + 0x8c);
    local_40 = *(float *)(param_6 + 0x28);
    local_3c = *(float *)(param_6 + 0x2c);
    local_38 = *(float *)(param_6 + 0x30);
    if (fVar1 == 0.0) {
      local_34 = 1.0;
    }
    else {
      if (DAT_544727ac == 0) {
        fVar10 = (float10)1.0 / (float10)fVar1;
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        uVar5 = extraout_ECX;
        fVar10 = extraout_ST0;
      }
      local_34 = (float)fVar10;
    }
    if ((uVar5 & 0x100000) == 0) {
      if (DAT_544727ac == 0) {
        fVar10 = (float10)local_40 / (float10)*(float *)(param_6 + 100);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 100));
        fVar10 = extraout_ST0_00;
      }
      local_40 = (float)fVar10;
      if (DAT_544727ac == 0) {
        fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 0x68);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
        fVar10 = extraout_ST0_01;
      }
      local_3c = (float)fVar10;
      if (DAT_544727ac == 0) {
        fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x6c);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
        fVar10 = extraout_ST0_02;
      }
      local_38 = (float)fVar10;
    }
    local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
    local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
    local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
    if (0 < param_1) {
      iVar7 = 0;
      local_14 = param_1;
      do {
        uVar5 = *(uint *)(param_6 + 0x90);
        if ((uVar5 & 0x100000) == 0) {
          local_58 = *(float *)(param_6 + 100) * *param_2;
          local_54 = param_2[1] * *(float *)(param_6 + 0x68);
          fVar1 = param_2[2] * *(float *)(param_6 + 0x6c);
        }
        else {
          local_58 = *param_2;
          local_54 = param_2[1];
          fVar1 = param_2[2];
        }
        local_54 = local_3c - local_54;
        local_58 = local_40 - local_58;
        fVar1 = local_38 - fVar1;
        fVar4 = local_58 * local_58 + fVar1 * fVar1 + local_54 * local_54;
        if (((fVar4 < *(float *)(param_6 + 0x74)) && (ABS(fVar4) != 0.0)) &&
           (fVar3 = param_2[4] * local_54 + param_2[5] * fVar1 + param_2[3] * local_58, 0.0 < fVar3)
           ) {
          fVar2 = (float)SQRT((float10)fVar4);
          if (DAT_544727ac == 0) {
            fVar10 = (float10)fVar3 / SQRT((float10)fVar4);
          }
          else {
            __adj_fdivr_m32((uint)fVar3);
            uVar5 = extraout_ECX_00;
            fVar10 = extraout_ST0_03;
          }
          fVar4 = *(float *)(param_6 + 0x44) * local_54 +
                  *(float *)(param_6 + 0x40) * local_58 + *(float *)(param_6 + 0x48) * fVar1;
          if (*(float *)(param_6 + 0x8c) * fVar2 < fVar4) {
            local_4c = 0.0;
            if ((uVar5 & 0x10000) != 0) {
              local_4c = *(float *)(param_6 + 0x7c);
            }
            if ((uVar5 & 0x60000) != 0) {
              uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                      (uint)(in_TF & 1) * 0x100 | (uint)((uVar5 & 0x20000) == 0) * 0x40 |
                      (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                      (uint)(in_AC & 1) * 0x40000;
              if (DAT_544727ac == 0) {
                fVar11 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar2) /
                         (float10)*(float *)(param_6 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                uVar5 = extraout_ECX_01;
                fVar11 = extraout_ST0_04;
              }
              in_NT = (uVar9 & 0x4000) != 0;
              bVar8 = (uVar9 & 0x400) != 0;
              in_IF = (uVar9 & 0x200) != 0;
              in_TF = (uVar9 & 0x100) != 0;
              in_AF = (uVar9 & 0x10) != 0;
              in_ID = (uVar9 & 0x200000) != 0;
              in_AC = (uVar9 & 0x40000) != 0;
              fVar3 = (float)fVar11;
              if ((uVar9 & 0x40) == 0) {
                local_4c = *(float *)(param_6 + 0x80) * fVar3 + local_4c;
              }
              if ((uVar5 & 0x40000) != 0) {
                local_4c = *(float *)(param_6 + 0x84) * fVar3 * fVar3 + local_4c;
              }
            }
            if (fVar4 < *(float *)(param_6 + 0x88) * fVar2) {
              if (DAT_544727ac == 0) {
                fVar11 = (float10)fVar4 / (float10)fVar2;
              }
              else {
                __adj_fdiv_m32((uint)fVar2);
                uVar5 = extraout_ECX_02;
                fVar11 = extraout_ST0_05;
              }
              fVar11 = (fVar11 - (float10)*(float *)(param_6 + 0x8c)) * (float10)local_34;
              if ((uVar5 & 0x80000) == 0) {
                fVar11 = (float10)FUN_5445cfa2(uVar5);
              }
              local_4c = (float)fVar11 * local_4c;
            }
            fVar4 = (float)fVar10 * local_4c;
            *(float *)((int)&DAT_54473f80 + iVar7) =
                 local_10 * fVar4 + *(float *)((int)&DAT_54473f80 + iVar7);
            *(float *)((int)&DAT_54473f84 + iVar7) =
                 local_c * fVar4 + *(float *)((int)&DAT_54473f84 + iVar7);
            *(float *)((int)&DAT_54473f88 + iVar7) =
                 fVar4 * local_8 + *(float *)((int)&DAT_54473f88 + iVar7);
            if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
              if (DAT_544727ac == 0) {
                fVar10 = (float10)1.0 / (float10)fVar2;
              }
              else {
                uVar5 = __adj_fdivr_m32(0x3f800000);
                fVar10 = extraout_ST0_06;
              }
              if ((uVar5 & 0x200000) == 0) {
                if ((uVar5 & 0x100000) == 0) {
                  fStack_2c = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                  fStack_28 = param_2[1] * *(float *)(param_6 + 0x68) - *(float *)(param_6 + 0x5c);
                  fStack_24 = param_2[2] * *(float *)(param_6 + 0x6c);
                }
                else {
                  fStack_2c = *param_2 - *(float *)(param_6 + 0x58);
                  fStack_28 = param_2[1] - *(float *)(param_6 + 0x5c);
                  fStack_24 = param_2[2];
                }
                fStack_24 = fStack_24 - *(float *)(param_6 + 0x60);
                FUN_544455e0(&fStack_2c);
                fStack_20 = (float)((float10)local_58 * fVar10) - fStack_2c;
                fStack_1c = (float)((float10)local_54 * fVar10) - fStack_28;
                fStack_18 = (float)(fVar10 * (float10)fVar1) - fStack_24;
                FUN_544455e0(&fStack_20);
              }
              else {
                fStack_18 = (float)(fVar10 * (float10)fVar1);
                fStack_20 = (float)((float10)local_58 * fVar10);
                fStack_1c = (float)((float10)local_54 * fVar10);
              }
              if (0.0 < param_2[3] * fStack_20 + param_2[5] * fStack_18 + param_2[4] * fStack_1c) {
                lVar12 = __ftol();
                iVar6 = (int)lVar12;
                fVar10 = (((float10)1.0 - (extraout_ST0_07 - (float10)iVar6)) *
                          (float10)*(byte *)(iVar6 + 0xc + param_10) +
                         (float10)*(byte *)(iVar6 + 0xd + param_10) *
                         (extraout_ST0_07 - (float10)iVar6)) * (float10)local_4c *
                         (float10)0.003921569;
                fVar1 = (float)fVar10;
                if ((float10)0.001 < fVar10) {
                  *(float *)((int)&DAT_54474b80 + iVar7) =
                       *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54474b80 + iVar7);
                  *(float *)((int)&DAT_54474b84 + iVar7) =
                       *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54474b84 + iVar7);
                  *(float *)((int)&DAT_54474b88 + iVar7) =
                       *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54474b88 + iVar7);
                }
              }
            }
          }
        }
        iVar7 = iVar7 + 0xc;
        param_2 = (float *)((int)param_2 + param_3);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return;
}


