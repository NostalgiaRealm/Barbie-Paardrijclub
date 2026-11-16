
/* ==== FUN_beb01dc0 @ beb01dc0 ==== 
 * signature: undefined __cdecl FUN_beb01dc0(int param_1, int param_2, int param_3)
 * body: beb01dc0-beb0231a
 */

void __cdecl FUN_beb01dc0(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = *(float *)(param_2 + 0xa4);
  fVar1 = *(float *)(param_2 + 0xa8);
  local_14 = *(float *)(param_2 + 0xa0);
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
  uVar3 = *(uint *)(*(int *)(param_2 + 4) + 0x1a8);
  if (*(float *)(param_2 + 0xa0) <= *(float *)(param_2 + 0x40)) {
    if ((uVar3 & 0x20000) != 0) {
      FUN_beaf23d0(*(int *)(iVar2 + 0x4c));
    }
  }
  else {
    if ((uVar3 & 0x20000) != 0) {
      FUN_beaf23c0(*(int *)(iVar2 + 0x4c));
    }
    local_14 = *(float *)(param_2 + 0x40);
  }
  if (param_1 == 0) {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x40);
  }
  if ((local_14 <= *(float *)(param_2 + 0x3c)) || ((int)local_8 < 1)) {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_2 + 0x3c) /
              ((local_14 - *(float *)(param_2 + 0x3c)) * local_8 + *(float *)(param_2 + 0x3c));
  }
  if (ABS(local_14) == 0.0) {
    local_14 = 1.0;
    local_18 = 1.0;
    local_10 = 1.0;
    local_c = 1.0;
  }
  else if (((uint)local_18 < 0x80000001) && ((int)local_18 < 0x3fc90fdc)) {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
      local_1c = local_18 * 0.63661975;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
      local_14 = local_1c * 0.6 + 0.2;
      local_18 = local_1c * -0.19999999 + 1.0;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_10 = local_1c * 0.6 + 0.2;
      local_c = local_1c * -0.19999999 + 1.0;
    }
  }
  else if (((int)local_18 < 0x3fc90fdc) || (0x40490fdb < (int)local_18)) {
    if (((int)local_18 < 0x40490fdc) || (0x4096cbe4 < (int)local_18)) {
      if ((param_1 == 0) || ((*(int *)(param_1 + 0x5c) != 0 || (*(int *)(param_1 + 0x60) != 0)))) {
        local_1c = (local_18 - 4.712389) * 0.63661975;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
        local_14 = local_1c * -0.3 + 0.5;
        local_18 = local_1c * 0.5 + 0.5;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
        local_10 = 0.2;
        local_c = local_1c * 0.8 + 0.2;
      }
    }
    else {
      if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
        local_1c = (local_18 - 3.1415927) * 0.63661975;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
        local_14 = local_1c * -0.5 + 1.0;
        local_18 = local_1c * 0.3 + 0.2;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
        local_c = 0.2;
        local_10 = local_1c * -0.8 + 1.0;
      }
    }
  }
  else {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
      local_1c = (local_18 - 1.5707964) * 0.63661975;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
      local_14 = local_1c * 0.19999999 + 0.8;
      local_18 = local_1c * -0.6 + 0.8;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_10 = local_1c * 0.19999999 + 0.8;
      local_c = local_1c * -0.6 + 0.8;
    }
  }
  if ((uint)fVar1 < 0x80000001) {
    if (0 < (int)fVar1) {
      if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
        local_1c = fVar1 * 0.63661975;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
        local_14 = local_14 - (local_14 - 0.9) * local_1c;
        local_18 = local_18 - (local_18 - 0.9) * local_1c;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
        local_10 = local_10 - (local_10 - 1.0) * local_1c;
        local_c = local_c - (local_c - 1.0) * local_1c;
      }
    }
  }
  else {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
      local_1c = fVar1 * 0.63661975;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
      local_14 = (local_14 - 0.6) * local_1c + local_14;
      local_18 = (local_18 - 0.6) * local_1c + local_18;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_10 = (local_10 - 0.5) * local_1c + local_10;
      local_c = (local_c - 0.5) * local_1c + local_c;
    }
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      local_14 = 1.0;
      local_18 = 1.0;
    }
    if ((param_1 != 0) && (*(int *)(param_1 + 0x60) == 0)) {
      local_10 = 1.0;
      local_c = 1.0;
    }
  }
  iVar4 = *(int *)(iVar2 + 0x44);
  *(float *)(iVar4 + 0x28) = local_14 * local_8;
  iVar5 = *(int *)(iVar2 + 0x48);
  *(float *)(iVar4 + 0x1c) = local_8;
  *(float *)(iVar4 + 0x2c) = local_10;
  *(float *)(iVar5 + 0x28) = local_18 * local_8;
  *(float *)(iVar5 + 0x1c) = local_8;
  *(float *)(iVar5 + 0x2c) = local_c;
  if (param_3 != 0) {
    FUN_beb01a20(iVar2);
  }
  return;
}


