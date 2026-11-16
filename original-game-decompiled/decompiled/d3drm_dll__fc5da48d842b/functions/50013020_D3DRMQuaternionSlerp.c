
/* ==== D3DRMQuaternionSlerp @ 50013020 ==== 
 * signature: undefined __stdcall D3DRMQuaternionSlerp(float * param_1, float * param_2, float * param_3, float param_4)
 * body: 50013020-50013147
 */

void D3DRMQuaternionSlerp(float *param_1,float *param_2,float *param_3,float param_4)

{
  undefined4 extraout_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST1;
  float local_8;
  float local_4;
  
                    /* 0x13020  10  D3DRMQuaternionSlerp */
  local_4 = param_4;
  fVar1 = D3DRMVectorDotProduct(param_2 + 1,param_3 + 1);
  fVar1 = (float10)*param_3 * (float10)*param_2 + fVar1;
  local_8 = (float)fVar1;
  if (fVar1 < (float10)0.0) {
    local_8 = -local_8;
  }
  if (0.0001 <= 1.0 - local_8) {
    fVar2 = (float10)FUN_50040a6c(extraout_ECX);
    fVar3 = (float10)fsin(fVar2);
    fVar4 = (float10)fsin((float10)param_4 * fVar2);
    fVar2 = (float10)fsin(fVar2 - (float10)param_4 * fVar2);
    if (DAT_5004fce4 == 0) {
      fVar2 = fVar2 / fVar3;
    }
    else {
      fVar2 = FUN_5003fd87();
      fVar3 = extraout_ST1;
    }
    local_8 = (float)fVar2;
    if (DAT_5004fce4 == 0) {
      fVar4 = fVar4 / fVar3;
    }
    else {
      fVar4 = FUN_5003fd87();
    }
    local_4 = (float)fVar4;
  }
  else {
    local_8 = 1.0 - param_4;
  }
  if (fVar1 < (float10)0.0) {
    local_4 = -local_4;
  }
  param_1[1] = param_3[1] * local_4 + param_2[1] * local_8;
  param_1[2] = param_2[2] * local_8 + param_3[2] * local_4;
  param_1[3] = param_3[3] * local_4 + param_2[3] * local_8;
  *param_1 = *param_3 * local_4 + *param_2 * local_8;
  return;
}


