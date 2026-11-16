
/* ==== FUN_500378c0 @ 500378c0 ==== 
 * signature: undefined4 __stdcall FUN_500378c0(int param_1, float * param_2, float * param_3)
 * body: 500378c0-50037989
 */

undefined4 FUN_500378c0(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = FUN_50013530(&local_24,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  local_4 = param_3[3];
  FUN_50023c90(&local_20,&local_10,local_24);
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)local_20 / (float10)local_14;
  }
  else {
    __adj_fdiv_m32((uint)local_14);
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)local_1c / (float10)local_14;
  }
  else {
    param_2 = (float *)__adj_fdiv_m32((uint)local_14);
    fVar2 = extraout_ST0_00;
  }
  param_2[1] = (float)fVar2;
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)local_18 / (float10)local_14;
  }
  else {
    param_2 = (float *)__adj_fdiv_m32((uint)local_14);
    fVar2 = extraout_ST0_01;
  }
  param_2[2] = (float)fVar2;
  return 0;
}


