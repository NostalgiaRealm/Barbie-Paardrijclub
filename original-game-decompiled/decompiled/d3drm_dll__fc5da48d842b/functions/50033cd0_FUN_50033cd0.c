
/* ==== FUN_50033cd0 @ 50033cd0 ==== 
 * signature: undefined __cdecl FUN_50033cd0(int param_1, int param_2, float * param_3)
 * body: 50033cd0-50033ee9
 */

void __cdecl FUN_50033cd0(int param_1,int param_2,float *param_3)

{
  float extraout_ECX;
  float extraout_ECX_00;
  float fVar1;
  float10 fVar2;
  float10 extraout_ST0;
  undefined1 auVar3 [10];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  local_4 = 0.0;
  local_14 = 0.0;
  FUN_50012470(&local_10,&local_10,param_2);
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 0:
    local_c = *(float *)(param_1 + 0xa8) * local_c;
    local_4 = *(float *)(param_1 + 0xa4) * local_10 - *(float *)(param_1 + 0x9c);
    break;
  case 1:
    if ((ABS(local_10) == 0.0) && (ABS(local_c) == 0.0)) {
      local_14 = 0.0;
    }
    else {
      if (DAT_5004fce4 == 0) {
        auVar3 = (undefined1  [10])fpatan((float10)local_10,(float10)local_c);
      }
      else {
        auVar3 = FUN_500409f5();
      }
      local_14 = (float)((float10)auVar3 * (float10)0.15915494);
    }
    if (0x80000000 < (uint)local_14) {
      local_14 = local_14 + 1.0;
    }
    local_c = *(float *)(param_1 + 0xa8) * local_8;
    local_4 = *(float *)(param_1 + 0xa4) * local_14 - *(float *)(param_1 + 0x9c);
    break;
  case 2:
    fVar1 = local_10;
    if ((ABS(local_10) == 0.0) && (fVar1 = local_c, ABS(local_c) == 0.0)) {
      local_14 = 0.0;
    }
    else {
      if (DAT_5004fce4 == 0) {
        auVar3 = (undefined1  [10])fpatan((float10)local_10,(float10)local_c);
      }
      else {
        auVar3 = FUN_500409f5();
        fVar1 = extraout_ECX;
      }
      local_14 = (float)((float10)auVar3 * (float10)0.15915494);
    }
    if (0x80000000 < (uint)local_14) {
      local_14 = local_14 + 1.0;
    }
    local_4 = SQRT(local_10 * local_10 + local_8 * local_8 + local_c * local_c);
    if (local_4 == 0.0) {
LAB_50033eaf:
      local_10 = 0.0;
    }
    else {
      if (DAT_5004fce4 == 0) {
        fVar2 = (float10)local_8 / (float10)local_4;
      }
      else {
        __adj_fdiv_m32((uint)local_4);
        fVar1 = extraout_ECX_00;
        fVar2 = extraout_ST0;
      }
      local_10 = (float)fVar2;
      if ((float10)1.0 <= ABS(fVar2)) goto LAB_50033eaf;
      fVar2 = (float10)FUN_50040a6c(fVar1);
      local_10 = (float)(fVar2 * (float10)0.31830987);
    }
    local_c = *(float *)(param_1 + 0xa8) * local_10;
    local_4 = *(float *)(param_1 + 0xa4) * local_14 - *(float *)(param_1 + 0x9c);
    break;
  case 3:
    FUN_50033f00(param_1,param_2,param_3);
    return;
  default:
    goto switchD_50033d1b_default;
  }
  local_14 = local_c - *(float *)(param_1 + 0xa0);
switchD_50033d1b_default:
  param_3[6] = local_4;
  param_3[7] = local_14;
  return;
}


