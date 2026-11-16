
/* ==== FUN_5003dd80 @ 5003dd80 ==== 
 * signature: undefined4 __cdecl FUN_5003dd80(float * param_1, int param_2, int param_3, int param_4, int param_5, float * param_6)
 * body: 5003dd80-5003ded3
 */

undefined4 __cdecl
FUN_5003dd80(float *param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 fVar3;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_3 + 0x30);
  local_44 = (float)param_4;
  local_28 = *(float *)(iVar1 + 0x124);
  local_40 = (float)param_5;
  local_24 = *(float *)(iVar1 + 0x128);
  local_20 = *(float *)(iVar1 + 300);
  local_3c = 0.0;
  local_38 = 1.0;
  FUN_50023c90(&local_44,&local_44,param_3);
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)local_44 / (float10)local_38;
  }
  else {
    __adj_fdiv_m32((uint)local_38);
    fVar2 = extraout_ST0;
  }
  fVar2 = fVar2 - (float10)local_28;
  if (DAT_5004fce4 == 0) {
    fVar3 = (float10)local_40 / (float10)local_38;
  }
  else {
    __adj_fdiv_m32((uint)local_38);
    fVar3 = extraout_ST0_00;
    fVar2 = extraout_ST1;
  }
  local_34 = (float)fVar2;
  local_30 = (float)(fVar3 - (float10)local_24);
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)local_3c / (float10)local_38;
  }
  else {
    __adj_fdiv_m32((uint)local_38);
    fVar2 = extraout_ST0_01;
  }
  local_2c = (float)(fVar2 - (float10)local_20);
  iVar1 = FUN_5003e420(param_1,param_2,&local_34,param_6);
  if (iVar1 != 0) {
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    local_4 = 0x3f800000;
    FUN_50023b50(&local_44,&local_10,param_3);
    if (DAT_5004fce4 == 0) {
      fVar2 = (float10)local_3c / (float10)local_38;
    }
    else {
      __adj_fdiv_m32((uint)local_38);
      fVar2 = extraout_ST0_02;
    }
    *param_6 = (float)fVar2;
    return 1;
  }
  return 0;
}


