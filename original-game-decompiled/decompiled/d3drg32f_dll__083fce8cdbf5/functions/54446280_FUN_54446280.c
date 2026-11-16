
/* ==== FUN_54446280 @ 54446280 ==== 
 * signature: undefined __cdecl FUN_54446280(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54446280-544466ea
 */

void __cdecl
FUN_54446280(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  float10 fVar11;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  longlong lVar12;
  float local_50;
  float local_4c;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar8 = false;
  local_38 = *(float *)(param_6 + 0x2c);
  local_3c = *(float *)(param_6 + 0x28);
  local_34 = *(float *)(param_6 + 0x30);
  if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
    if (DAT_544667ac == 0) {
      fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 100);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 100));
      fVar10 = extraout_ST0;
    }
    local_3c = (float)fVar10;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x68);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
      fVar10 = extraout_ST0_00;
    }
    local_38 = (float)fVar10;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)local_34 / (float10)*(float *)(param_6 + 0x6c);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
      fVar10 = extraout_ST0_01;
    }
    local_34 = (float)fVar10;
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
        local_50 = *(float *)(param_6 + 100) * *param_2;
        local_4c = *(float *)(param_6 + 0x68) * param_2[1];
        fVar1 = *(float *)(param_6 + 0x6c) * param_2[2];
      }
      else {
        local_50 = *param_2;
        local_4c = param_2[1];
        fVar1 = param_2[2];
      }
      local_4c = local_38 - local_4c;
      local_50 = local_3c - local_50;
      fVar1 = local_34 - fVar1;
      fVar3 = local_50 * local_50 + fVar1 * fVar1 + local_4c * local_4c;
      if (((fVar3 < *(float *)(param_6 + 0x74)) && (ABS(fVar3) != 0.0)) &&
         (fVar4 = param_2[3] * local_50 + param_2[4] * local_4c + param_2[5] * fVar1, 0.0 < fVar4))
      {
        local_44 = 0.0;
        fVar2 = (float)SQRT((float10)fVar3);
        uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)((uVar5 & 0x10000) == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_AC & 1) * 0x40000;
        if (DAT_544667ac == 0) {
          fVar10 = (float10)fVar4 / SQRT((float10)fVar3);
        }
        else {
          __adj_fdivr_m32((uint)fVar4);
          uVar5 = extraout_ECX;
          fVar10 = extraout_ST0_02;
        }
        in_NT = (uVar9 & 0x4000) != 0;
        bVar8 = (uVar9 & 0x400) != 0;
        in_IF = (uVar9 & 0x200) != 0;
        in_TF = (uVar9 & 0x100) != 0;
        in_AF = (uVar9 & 0x10) != 0;
        in_ID = (uVar9 & 0x200000) != 0;
        in_AC = (uVar9 & 0x40000) != 0;
        if ((uVar9 & 0x40) == 0) {
          local_44 = *(float *)(param_6 + 0x7c);
        }
        if ((uVar5 & 0x60000) != 0) {
          uVar9 = (uint)in_NT * 0x4000 | (uint)bVar8 * 0x400 | (uint)in_IF * 0x200 |
                  (uint)in_TF * 0x100 | (uint)((uVar5 & 0x20000) == 0) * 0x40 | (uint)in_AF * 0x10 |
                  (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
          if (DAT_544667ac == 0) {
            fVar11 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar2) /
                     (float10)*(float *)(param_6 + 0x70);
          }
          else {
            __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
            uVar5 = extraout_ECX_00;
            fVar11 = extraout_ST0_03;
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
            local_44 = *(float *)(param_6 + 0x80) * fVar3 + local_44;
          }
          if ((uVar5 & 0x40000) != 0) {
            local_44 = *(float *)(param_6 + 0x84) * fVar3 * fVar3 + local_44;
          }
        }
        fVar3 = (float)fVar10 * local_44;
        *(float *)((int)&DAT_54467f80 + iVar7) =
             local_10 * fVar3 + *(float *)((int)&DAT_54467f80 + iVar7);
        *(float *)((int)&DAT_54467f84 + iVar7) =
             local_c * fVar3 + *(float *)((int)&DAT_54467f84 + iVar7);
        *(float *)((int)&DAT_54467f88 + iVar7) =
             fVar3 * local_8 + *(float *)((int)&DAT_54467f88 + iVar7);
        if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
          if (DAT_544667ac == 0) {
            fVar10 = (float10)1.0 / (float10)fVar2;
          }
          else {
            uVar5 = __adj_fdivr_m32(0x3f800000);
            fVar10 = extraout_ST0_04;
          }
          if ((uVar5 & 0x200000) == 0) {
            if ((uVar5 & 0x100000) == 0) {
              local_2c = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_28 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_24 = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_2c = *param_2 - *(float *)(param_6 + 0x58);
              local_28 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_24 = param_2[2];
            }
            local_24 = local_24 - *(float *)(param_6 + 0x60);
            FUN_54445570(&local_2c);
            local_20 = (float)((float10)local_50 * fVar10) - local_2c;
            local_1c = (float)((float10)local_4c * fVar10) - local_28;
            local_18 = (float)(fVar10 * (float10)fVar1) - local_24;
            FUN_54445570(&local_20);
          }
          else {
            local_18 = (float)(fVar10 * (float10)fVar1);
            local_20 = (float)((float10)local_50 * fVar10);
            local_1c = (float)((float10)local_4c * fVar10);
          }
          if (0.0 < param_2[4] * local_1c + param_2[3] * local_20 + param_2[5] * local_18) {
            lVar12 = __ftol();
            iVar6 = (int)lVar12;
            fVar10 = (((float10)1.0 - (extraout_ST0_05 - (float10)iVar6)) *
                      (float10)*(byte *)(param_10 + 0xc + iVar6) +
                     (float10)*(byte *)(param_10 + 0xd + iVar6) * (extraout_ST0_05 - (float10)iVar6)
                     ) * (float10)local_44 * (float10)0.003921569;
            fVar1 = (float)fVar10;
            if ((float10)0.001 < fVar10) {
              *(float *)((int)&DAT_54468b80 + iVar7) =
                   *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54468b80 + iVar7);
              *(float *)((int)&DAT_54468b84 + iVar7) =
                   *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54468b84 + iVar7);
              *(float *)((int)&DAT_54468b88 + iVar7) =
                   *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54468b88 + iVar7);
            }
          }
        }
      }
      iVar7 = iVar7 + 0xc;
      param_2 = (float *)((int)param_2 + param_3);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


