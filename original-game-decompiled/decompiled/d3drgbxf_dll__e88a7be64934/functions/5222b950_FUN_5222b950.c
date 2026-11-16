
/* ==== FUN_5222b950 @ 5222b950 ==== 
 * signature: uint __cdecl FUN_5222b950(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 5222b950-5222bd29
 */

uint __cdecl FUN_5222b950(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  longlong lVar3;
  uint local_58;
  float *local_54;
  undefined4 local_50;
  float local_4c;
  float *local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint *local_30;
  float local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  float *local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  local_40 = param_1;
  local_c = param_3;
  local_18 = *(float **)(param_4 + 4);
  local_1c = *(int *)(param_4 + 8);
  local_54 = *(float **)(param_4 + 0xc);
  local_30 = *(uint **)(param_4 + 0x14);
  local_8 = *(int *)(param_4 + 0x10);
  local_28 = 0xffffffff;
  local_58 = 0;
  local_50 = *(undefined4 *)(param_1 + 0x1bc);
  local_20 = *(undefined4 *)(param_1 + 0x1c0);
  local_24 = *(undefined4 *)(param_1 + 0x1c8);
  local_48 = local_54;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0;
  }
  local_10 = (float)fVar2;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0_00;
  }
  local_14 = (float)fVar2;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0_01;
  }
  local_2c = (float)fVar2;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0_02;
  }
  local_3c = (float)fVar2;
  FUN_5222bd30(local_40);
  pfVar1 = (float *)(local_40 + 0x11c);
  if (DAT_5223799c == 0) {
    fVar2 = (float10)1.0 / (float10)*(float *)(local_40 + 0x1d0);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_40 + 0x1d0));
    fVar2 = extraout_ST0_03;
  }
  local_44 = (float)fVar2;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)1.0 / (float10)*(float *)(local_40 + 0x1d4);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_40 + 0x1d4));
    fVar2 = extraout_ST0_04;
  }
  local_4c = (float)fVar2;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)*(uint *)(local_40 + 0x2c) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar2 = extraout_ST0_05;
  }
  local_38 = (float)fVar2;
  if (DAT_5223799c == 0) {
    fVar2 = (float10)*(uint *)(local_40 + 0x30) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar2 = extraout_ST0_06;
  }
  local_34 = (float)fVar2;
  if (*(int *)(local_40 + 0x1ac) == 0) {
    FUN_5222cdcf(*(float *)(local_40 + 0x1dc) + 2048.0,*(float *)(local_40 + 0x1e0) + 2048.0,local_c
                 ,local_54,local_18,local_30,pfVar1,local_1c,local_8,0,0,local_38,local_34,local_44,
                 local_4c,&local_10,&local_2c,&local_14,&local_3c,&local_28,&local_58);
  }
  else {
    FUN_5222c7f9(*(float *)(local_40 + 0x1dc) + 2048.0,*(float *)(local_40 + 0x1e0) + 2048.0,local_c
                 ,local_54,local_18,local_30,pfVar1,local_1c,local_8,
                 *(float *)(local_40 + 0x1d8) * *(float *)(local_40 + 0x84),
                 *(float *)(local_40 + 0x1e4) + *(float *)(local_40 + 0x94),local_38,local_34,
                 local_44,local_4c,&local_10,&local_2c,&local_14,&local_3c,&local_28,&local_58);
  }
  lVar3 = __ftol();
  *(int *)(param_4 + 0x24) = (int)lVar3;
  lVar3 = __ftol();
  *(int *)(param_4 + 0x28) = (int)lVar3;
  lVar3 = __ftol();
  *(int *)(param_4 + 0x2c) = (int)lVar3;
  lVar3 = __ftol();
  *(int *)(param_4 + 0x30) = (int)lVar3;
  *(uint *)(param_4 + 0x1c) = local_28;
  *(uint *)(param_4 + 0x20) = local_58;
  return local_28;
}


