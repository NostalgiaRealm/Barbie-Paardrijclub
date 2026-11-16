
/* ==== FUN_56679540 @ 56679540 ==== 
 * signature: uint __stdcall FUN_56679540(int param_1, float * param_2, int param_3, int param_4)
 * body: 56679540-56679851
 */

uint FUN_56679540(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint local_28;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  puVar7 = *(uint **)(param_4 + 0x14);
  iVar5 = *(int *)(param_1 + 0x28);
  fVar1 = (float)*(uint *)(iVar5 + 0x34);
  fVar2 = (float)*(uint *)(iVar5 + 0x38);
  fVar3 = (float)*(uint *)(iVar5 + 0x3c) + fVar1;
  local_18 = (float)*(int *)(param_4 + 0x24) * 1.5258789e-05;
  fVar4 = (float)*(uint *)(iVar5 + 0x40) + fVar2;
  local_14 = (float)*(int *)(param_4 + 0x28) * 1.5258789e-05;
  local_c = (float)*(int *)(param_4 + 0x30) * 1.5258789e-05;
  local_10 = (float)*(int *)(param_4 + 0x2c) * 1.5258789e-05;
  if (*(int *)(param_1 + 0x972) == 0) {
    iVar5 = **(int **)(param_1 + 0x54c) + 0x10c;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x96a) + 0x1bc;
  }
  uVar9 = 0xffffffff;
  uVar10 = (*(int *)(iVar5 + 0x1c) == 0) - 1 & 0x10;
  local_28 = 0;
  uVar8 = (*(int *)(iVar5 + 0x1c) == 0) - 1 & 0x20;
  if ((*(uint *)(param_1 + 0x9da) & 8) == 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *puVar7 = 0;
      if (fVar1 <= *param_2) {
        if (*param_2 < fVar3) {
          if (*param_2 < local_18) {
            local_18 = *param_2;
          }
          if (local_10 < *param_2) {
            local_10 = *param_2;
          }
        }
        else {
          *puVar7 = 2;
        }
      }
      else {
        *puVar7 = 1;
      }
      if (fVar2 <= param_2[1]) {
        if (param_2[1] < fVar4) {
          if (param_2[1] < local_14) {
            local_14 = param_2[1];
          }
          if (local_c < param_2[1]) {
            local_c = param_2[1];
          }
        }
        else {
          *puVar7 = *puVar7 | 8;
        }
      }
      else {
        *puVar7 = *puVar7 | 4;
      }
      if ((uint)param_2[2] < 0x80000001) {
        if (0x3f7fffff < (int)param_2[2]) {
          uVar6 = *puVar7 | uVar8;
          goto LAB_566797d9;
        }
      }
      else {
        uVar6 = *puVar7 | uVar10;
LAB_566797d9:
        *puVar7 = uVar6;
      }
      uVar6 = *puVar7;
      param_2 = param_2 + 8;
      uVar9 = uVar9 & uVar6;
      puVar7 = puVar7 + 4;
      local_28 = local_28 | uVar6;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *puVar7 = 0;
      if (fVar1 <= *param_2) {
        if (fVar3 <= *param_2) {
          *puVar7 = 2;
        }
      }
      else {
        *puVar7 = 1;
      }
      if (fVar2 <= param_2[1]) {
        if (fVar4 <= param_2[1]) {
          uVar6 = *puVar7 | 8;
          goto LAB_566796bf;
        }
      }
      else {
        uVar6 = *puVar7 | 4;
LAB_566796bf:
        *puVar7 = uVar6;
      }
      if ((uint)param_2[2] < 0x80000001) {
        if (0x3f7fffff < (int)param_2[2]) {
          uVar6 = *puVar7 | uVar8;
          goto LAB_566796df;
        }
      }
      else {
        uVar6 = *puVar7 | uVar10;
LAB_566796df:
        *puVar7 = uVar6;
      }
      uVar6 = *puVar7;
      param_2 = param_2 + 8;
      uVar9 = uVar9 & uVar6;
      puVar7 = puVar7 + 4;
      local_28 = local_28 | uVar6;
    }
  }
  *(uint *)(param_4 + 0x1c) = uVar9;
  *(uint *)(param_4 + 0x20) = local_28;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x24) = (int)lVar11;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x28) = (int)lVar11;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x2c) = (int)lVar11;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x30) = (int)lVar11;
  return uVar9;
}


