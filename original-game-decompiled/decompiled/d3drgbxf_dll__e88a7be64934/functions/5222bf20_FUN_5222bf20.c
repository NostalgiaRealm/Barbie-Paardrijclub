
/* ==== FUN_5222bf20 @ 5222bf20 ==== 
 * signature: ulonglong __cdecl FUN_5222bf20(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 5222bf20-5222c386
 */

ulonglong __cdecl FUN_5222bf20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  longlong lVar4;
  ulonglong uVar5;
  int local_5c;
  float *local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float *local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  local_c = param_3;
  local_18 = *(float **)(param_4 + 4);
  local_20 = *(undefined4 *)(param_4 + 8);
  local_40 = *(float **)(param_4 + 0xc);
  local_8 = *(int *)(param_4 + 0x10);
  fVar1 = *(float *)(param_1 + 0x1bc);
  fVar2 = *(float *)(param_1 + 0x1c4);
  local_24 = *(float *)(param_1 + 0x1c0);
  local_28 = *(float *)(param_1 + 0x1c8);
  if (DAT_5223799c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0;
  }
  local_10 = (float)fVar3;
  if (DAT_5223799c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0_00;
  }
  local_14 = (float)fVar3;
  if (DAT_5223799c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0_01;
  }
  local_2c = (float)fVar3;
  if (DAT_5223799c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0_02;
  }
  local_30 = (float)fVar3;
  local_1c = *(undefined4 *)(param_1 + 0x1cc);
  FUN_5222bd30(param_1);
  if (*(int *)(param_1 + 0x1ac) == 0) {
    FUN_5222cb60(*(float *)(param_1 + 0x1dc) + 2048.0,*(float *)(param_1 + 0x1e0) + 2048.0,local_c,
                 local_40,local_18,(float *)(param_1 + 0x11c));
  }
  else {
    FUN_5222c5a0(*(float *)(param_1 + 0x1dc) + 2048.0,*(float *)(param_1 + 0x1e0) + 2048.0,local_c,
                 local_40,local_18,(float *)(param_1 + 0x11c),local_20,local_8,
                 *(float *)(param_1 + 0x1d8) * *(float *)(param_1 + 0x84),
                 *(float *)(param_1 + 0x1e4) + *(float *)(param_1 + 0x94),&local_10,&local_2c,
                 &local_14,&local_30);
  }
  if (((((local_10 < fVar1) || (local_14 < fVar2)) || (local_24 < local_2c)) ||
      (local_28 < local_30)) && (*(int *)(param_1 + 0x1ec) != 0)) {
    fVar1 = fVar1 + 2048.0;
    local_24 = local_24 + 2048.0;
    fVar2 = fVar2 + 2048.0;
    local_28 = local_28 + 2048.0;
    for (local_5c = local_c; local_5c != 0; local_5c = local_5c + -1) {
      if (*local_40 < fVar1) {
        *local_40 = fVar1;
      }
      if (local_24 < *local_40) {
        *local_40 = local_24;
      }
      if (local_40[1] < fVar2) {
        local_40[1] = fVar2;
      }
      if (local_28 < local_40[1]) {
        local_40[1] = local_28;
      }
      local_40 = (float *)((int)local_40 + local_8);
    }
    local_24 = local_24 - 2048.0;
    local_28 = local_28 - 2048.0;
    if (local_10 < fVar1 - 2048.0) {
      local_10 = fVar1 - 2048.0;
    }
    if (local_14 < fVar2 - 2048.0) {
      local_14 = fVar2 - 2048.0;
    }
    if (local_24 < local_2c) {
      local_2c = local_24;
    }
    if (local_28 < local_30) {
      local_30 = local_28;
    }
  }
  lVar4 = __ftol();
  *(int *)(param_4 + 0x24) = (int)lVar4;
  lVar4 = __ftol();
  *(int *)(param_4 + 0x28) = (int)lVar4;
  lVar4 = __ftol();
  *(int *)(param_4 + 0x2c) = (int)lVar4;
  uVar5 = __ftol();
  *(int *)(param_4 + 0x30) = (int)uVar5;
  return uVar5 & 0xffffffff00000000;
}


