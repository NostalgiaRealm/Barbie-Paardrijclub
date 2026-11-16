
/* ==== FUN_500195c0 @ 500195c0 ==== 
 * signature: uint __stdcall FUN_500195c0(int param_1, float param_2, int param_3)
 * body: 500195c0-500199e1
 */

uint FUN_500195c0(int param_1,float param_2,int param_3)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  float local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  double local_8;
  
  uVar1 = FUN_50013530(&local_3c,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_3 != 0) {
    FUN_5001bb10(local_3c);
  }
  *(uint *)(local_3c + 0x98) = *(uint *)(local_3c + 0x98) | 2;
  FUN_50017260(local_3c,2);
  local_8 = (double)param_2;
  if (param_2 <= 3.1415927) {
    if (0.0 <= local_8) {
      fVar10 = (float10)fcos((float10)param_2);
      local_28 = (float)fVar10;
    }
    else {
      local_28 = 1.0;
    }
  }
  else {
    local_28 = -1.0;
  }
  uVar1 = FUN_50010ee0((undefined4 *)(local_3c + 0xcc),*(int *)(local_3c + 0xb8) * 0x24);
  if (uVar1 != 0) {
    uVar1 = FUN_50013490();
    return uVar1;
  }
  local_2c = *(int *)(local_3c + 0xb8) * 3;
  if (*(int *)(local_3c + 0xb8) < 2) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  iVar7 = *(int *)(local_3c + 0xb4);
  local_38 = 0;
  local_c = 0;
  if (0 < *(int *)(local_3c + 0xac)) {
    do {
      iVar9 = 0;
      local_10 = 0;
      if (0 < *(int *)(iVar7 + 0x18)) {
        local_24 = local_2c * 0xc;
        local_14 = 0;
        local_30 = local_38 * 0xc;
        local_8 = (double)CONCAT44(local_8._4_4_,local_30);
        do {
          iVar5 = 0;
          pfVar8 = *(float **)(*(int *)(iVar7 + 0x20) + local_14);
          if (0 < (int)pfVar8[6]) {
            piVar6 = (int *)pfVar8[8];
            do {
              if (*piVar6 == iVar7) break;
              piVar6 = piVar6 + 1;
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)pfVar8[6]);
          }
          local_20 = *pfVar8;
          local_1c = pfVar8[1];
          local_18 = pfVar8[2];
          local_34 = -1;
          iVar3 = 0;
          iVar4 = local_34;
          if (0 < iVar9) {
            pfVar2 = (float *)(*(int *)(local_3c + 0xcc) + 4 + local_8._0_4_);
            do {
              iVar4 = iVar3;
              if (local_28 < *pfVar2 * local_1c + pfVar2[1] * local_18 + pfVar2[-1] * local_20)
              break;
              pfVar2 = pfVar2 + 3;
              iVar3 = iVar3 + 1;
              iVar4 = local_34;
            } while (iVar3 < iVar9);
          }
          local_34 = iVar4;
          if (local_34 == -1) {
            *(float *)(*(int *)(local_3c + 0xcc) + local_30) = local_20;
            *(float *)(*(int *)(local_3c + 0xcc) + 4 + local_30) = local_1c;
            *(float *)(*(int *)(local_3c + 0xcc) + 8 + local_30) = local_18;
            iVar4 = local_38 + iVar9;
            iVar9 = iVar9 + 1;
            *(int *)((int)pfVar8[9] + iVar5 * 4) = iVar4;
            local_30 = local_30 + 0xc;
            if (local_2c <= local_38 + iVar9) {
              local_2c = local_2c + 0x80;
              local_24 = local_24 + 0x600;
              uVar1 = FUN_50010ee0((undefined4 *)(local_3c + 0xcc),local_24);
              if (uVar1 != 0) {
                uVar1 = FUN_50013490();
                return uVar1;
              }
            }
          }
          else {
            local_34 = local_38 + local_34;
            iVar4 = local_34 * 0xc;
            pfVar2 = (float *)(*(int *)(local_3c + 0xcc) + iVar4);
            *pfVar2 = *pfVar2 + local_20;
            *(float *)(*(int *)(local_3c + 0xcc) + 4 + iVar4) =
                 *(float *)(*(int *)(local_3c + 0xcc) + 4 + iVar4) + local_1c;
            *(float *)(*(int *)(local_3c + 0xcc) + 8 + iVar4) =
                 *(float *)(*(int *)(local_3c + 0xcc) + 8 + iVar4) + local_18;
            FUN_500129f0((float *)(*(int *)(local_3c + 0xcc) + iVar4));
            *(int *)((int)pfVar8[9] + iVar5 * 4) = local_34;
          }
          local_14 = local_14 + 4;
          local_10 = local_10 + 1;
        } while (local_10 < *(int *)(iVar7 + 0x18));
      }
      iVar7 = iVar7 + 0x24;
      local_38 = local_38 + iVar9;
      local_c = local_c + 1;
    } while (local_c < *(int *)(local_3c + 0xac));
  }
  *(int *)(local_3c + 0xc4) = local_38;
  iVar7 = 0;
  pfVar8 = *(float **)(local_3c + 0xcc);
  if (0 < *(int *)(local_3c + 0xc4)) {
    do {
      iVar7 = iVar7 + 1;
      FUN_500129f0(pfVar8);
      pfVar8 = pfVar8 + 3;
    } while (iVar7 < *(int *)(local_3c + 0xc4));
  }
  uVar1 = FUN_50010ee0((undefined4 *)(local_3c + 0xcc),local_38 * 0xc);
  if (uVar1 == 0) {
    iVar7 = *(int *)(local_3c + 0xb8);
    iVar9 = *(int *)(local_3c + 0xc0);
    if (0 < iVar7) {
      do {
        iVar4 = 0;
        iVar5 = 0;
        if (0 < *(int *)(iVar9 + 0x18)) {
          do {
            piVar6 = (int *)(*(int *)(iVar9 + 0x24) + iVar4);
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + 4;
            *piVar6 = *(int *)(local_3c + 0xcc) + *piVar6 * 0xc;
          } while (iVar5 < *(int *)(iVar9 + 0x18));
        }
        iVar7 = iVar7 + -1;
        iVar9 = iVar9 + 0x58;
      } while (iVar7 != 0);
    }
    return 0;
  }
  uVar1 = FUN_50013490();
  return uVar1;
}


