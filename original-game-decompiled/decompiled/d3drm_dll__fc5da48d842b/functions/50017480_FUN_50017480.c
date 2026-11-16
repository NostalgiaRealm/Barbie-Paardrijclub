
/* ==== FUN_50017480 @ 50017480 ==== 
 * signature: uint __stdcall FUN_50017480(int param_1, uint param_2, undefined4 * param_3, uint param_4, float * param_5, uint * param_6, int * param_7, int * param_8)
 * body: 50017480-50017a05
 */

uint FUN_50017480(int param_1,uint param_2,undefined4 *param_3,uint param_4,float *param_5,
                 uint *param_6,int *param_7,int *param_8)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  float *pfVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 *puVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  uint local_8;
  undefined4 local_4;
  
  local_18 = (undefined4 *)0x0;
  local_10 = 0;
  uVar2 = FUN_50013530(&local_24,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) && (param_6 != (uint *)0x0)) {
    uVar2 = *param_6;
    local_20 = 0;
    local_4 = *(undefined4 *)(local_24 + 0xa4);
    puVar5 = param_6;
    while (uVar2 != 0) {
      uVar2 = *puVar5;
      local_20 = local_20 + 1;
      puVar5 = puVar5 + uVar2 + 1;
      if (param_4 != 0) {
        puVar5 = puVar5 + uVar2;
      }
      uVar2 = *puVar5;
    }
    uVar2 = param_4;
    if ((int)param_4 < 1) {
      uVar2 = param_2;
    }
    iVar3 = FUN_50016f00(local_24,param_2,uVar2,local_20);
    if (iVar3 != 0) {
      return DAT_50051afc;
    }
    if (param_4 == 0) {
      uVar2 = FUN_50010e20((int *)&local_18,param_2 << 2);
      if (uVar2 != 0) {
        return DAT_50051afc;
      }
      puVar7 = local_18;
      for (uVar2 = param_2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    local_c = (undefined4 *)(*(int *)(local_24 + 0xac) * 0x24 + *(int *)(local_24 + 0xb4));
    uVar2 = param_2;
    puVar7 = local_c;
    if (0 < (int)param_2) {
      do {
        uVar2 = uVar2 - 1;
        *puVar7 = *param_3;
        puVar7[1] = param_3[1];
        puVar7[2] = param_3[2];
        puVar7[3] = 0xffffffff;
        puVar7[5] = 0;
        puVar7[4] = 0;
        puVar7 = puVar7 + 9;
        param_3 = param_3 + 3;
      } while (uVar2 != 0);
    }
    *(uint *)(local_24 + 0x98) = *(uint *)(local_24 + 0x98) | 3;
    pfVar10 = (float *)(*(int *)(local_24 + 0xcc) + *(int *)(local_24 + 0xc4) * 0xc);
    if ((int)param_4 < 1) {
      uVar2 = param_2;
      pfVar6 = pfVar10;
      if (0 < (int)param_2) {
        do {
          *pfVar6 = 0.0;
          uVar2 = uVar2 - 1;
          pfVar6[1] = 0.0;
          pfVar6[2] = 0.0;
          pfVar6 = pfVar6 + 3;
        } while (uVar2 != 0);
      }
    }
    else {
      local_1c = param_4;
      pfVar6 = pfVar10;
      do {
        *pfVar6 = *param_5;
        pfVar6[1] = param_5[1];
        pfVar6[2] = param_5[2];
        FUN_500129f0(pfVar6);
        local_1c = local_1c - 1;
        param_5 = param_5 + 3;
        pfVar6 = pfVar6 + 3;
      } while (local_1c != 0);
      local_1c = 0;
    }
    FUN_50014300((int *)&PTR_DAT_5004f6f0);
    FUN_50021a50((undefined4 *)(*(int *)(local_24 + 0xc0) + *(int *)(local_24 + 0xb8) * 0x58),
                 local_20,local_24);
    uVar2 = *param_6;
    pfVar6 = (float *)(*(int *)(local_24 + 0xc0) + *(int *)(local_24 + 0xb8) * 0x58);
    while( true ) {
      if (uVar2 == 0) {
        if (param_4 == 0) {
          if (0 < (int)param_2) {
            iVar3 = 0;
            uVar2 = param_2;
            do {
              iVar8 = *(int *)((int)local_18 + iVar3);
              if (iVar8 != 0) {
                local_1c = iVar8;
                if (DAT_5004fce4 == 0) {
                  fVar11 = (float10)*pfVar10 / (float10)iVar8;
                }
                else {
                  __adj_fdivr_m32((uint)*pfVar10);
                  uVar2 = extraout_ECX;
                  iVar3 = extraout_EDX;
                  fVar11 = extraout_ST0;
                }
                *pfVar10 = (float)fVar11;
                if (DAT_5004fce4 == 0) {
                  fVar11 = (float10)pfVar10[1] / (float10)*(int *)((int)local_18 + iVar3);
                }
                else {
                  __adj_fdivr_m32((uint)pfVar10[1]);
                  uVar2 = extraout_ECX_00;
                  iVar3 = extraout_EDX_00;
                  fVar11 = extraout_ST0_00;
                }
                pfVar10[1] = (float)fVar11;
                if (DAT_5004fce4 == 0) {
                  fVar11 = (float10)pfVar10[2] / (float10)*(int *)((int)local_18 + iVar3);
                }
                else {
                  __adj_fdivr_m32((uint)pfVar10[2]);
                  uVar2 = extraout_ECX_01;
                  iVar3 = extraout_EDX_01;
                  fVar11 = extraout_ST0_01;
                }
                pfVar10[2] = (float)fVar11;
              }
              pfVar10 = pfVar10 + 3;
              iVar3 = iVar3 + 4;
              uVar2 = uVar2 - 1;
            } while (uVar2 != 0);
          }
          FUN_50010ea0((int)local_18);
        }
        if (param_7 != (int *)0x0) {
          *param_7 = local_20;
        }
        if (param_8 != (int *)0x0) {
          uVar2 = FUN_50010e20(param_8,local_20 << 2);
          if (uVar2 != 0) {
            FUN_50021ad0(*(int *)(local_24 + 0xc0) + *(int *)(local_24 + 0xb8) * 0x58,local_20);
            return DAT_50051afc;
          }
          iVar8 = 0;
          iVar9 = 0;
          iVar3 = *(int *)(local_24 + 0xc0) + *(int *)(local_24 + 0xb8) * 0x58;
          if (0 < local_20) {
            do {
              iVar4 = FUN_50021bc0(iVar3);
              if (iVar4 == 0) {
                FUN_50021ad0(*(int *)(local_24 + 0xc0) + *(int *)(local_24 + 0xb8) * 0x58,local_20);
                return DAT_50051afc;
              }
              iVar3 = iVar3 + 0x58;
              iVar8 = iVar8 + 4;
              iVar9 = iVar9 + 1;
              *(int *)(*param_8 + -4 + iVar8) = iVar4;
            } while (iVar9 < local_20);
          }
        }
        *(uint *)(local_24 + 0xac) = *(int *)(local_24 + 0xac) + param_2;
        if ((int)param_4 < 1) {
          iVar3 = *(int *)(local_24 + 0xc4) + param_2;
        }
        else {
          iVar3 = *(int *)(local_24 + 0xc4) + param_4;
        }
        *(int *)(local_24 + 0xc4) = iVar3;
        *(int *)(local_24 + 0xb8) = *(int *)(local_24 + 0xb8) + local_20;
        *(undefined4 *)(local_24 + 0xa4) = local_4;
        return 0;
      }
      local_14 = *param_6;
      param_6 = param_6 + 1;
      if (3 < (int)local_14) {
        local_4 = 0;
      }
      local_10 = local_10 + 1;
      iVar3 = FUN_50021c40((int)pfVar6,local_14);
      if (iVar3 != 0) break;
      if (0 < (int)local_14) {
        iVar3 = 0;
        local_8 = local_14;
        puVar5 = param_6;
        do {
          uVar2 = *puVar5;
          param_6 = puVar5 + 1;
          *(undefined4 **)((int)pfVar6[8] + iVar3) = local_c + uVar2 * 9;
          if ((int)param_4 < 1) {
            local_18[uVar2] = local_18[uVar2] + 1;
          }
          else {
            uVar2 = *param_6;
            param_6 = puVar5 + 2;
          }
          *(float **)((int)pfVar6[9] + iVar3) = pfVar10 + uVar2 * 3;
          iVar3 = iVar3 + 4;
          local_8 = local_8 - 1;
          puVar5 = param_6;
        } while (local_8 != 0);
      }
      FUN_50021d60(pfVar6);
      if ((param_4 == 0) && (0 < (int)local_14)) {
        iVar3 = 0;
        uVar2 = local_14;
        while( true ) {
          iVar3 = iVar3 + 4;
          uVar2 = uVar2 - 1;
          pfVar1 = *(float **)((int)pfVar6[9] + -4 + iVar3);
          *pfVar1 = *pfVar6 + *pfVar1;
          pfVar1[1] = pfVar6[1] + pfVar1[1];
          if (uVar2 == 0) break;
          pfVar1[2] = pfVar6[2] + pfVar1[2];
        }
        pfVar1[2] = pfVar6[2] + pfVar1[2];
      }
      pfVar6[3] = -NAN;
      pfVar6 = pfVar6 + 0x16;
      uVar2 = *param_6;
    }
    FUN_50021ad0(*(int *)(local_24 + 0xc0) + *(int *)(local_24 + 0xb8) * 0x58,local_10);
    FUN_50010ea0((int)local_18);
    return DAT_50051afc;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


