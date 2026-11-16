
/* ==== FUN_500129f0 @ 500129f0 ==== 
 * signature: undefined __cdecl FUN_500129f0(float * param_1)
 * body: 500129f0-50012aef
 */

void __cdecl FUN_500129f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float local_14;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_14 = ABS(fVar1);
  fVar4 = ABS(fVar2);
  if (local_14 < fVar4) {
    local_14 = fVar4;
  }
  fVar4 = ABS(fVar3);
  if (local_14 < fVar4) {
    local_14 = fVar4;
  }
  if (0.0 < ABS(local_14)) {
    if (DAT_5004fce4 == 0) {
      fVar5 = (float10)1.0 / (float10)local_14;
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar5 = extraout_ST0;
    }
    fVar1 = (float)((float10)fVar1 * fVar5);
    fVar2 = (float)((float10)fVar2 * fVar5);
    fVar3 = (float)(fVar5 * (float10)fVar3);
    fVar5 = FUN_50013450(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    *param_1 = (float)((float10)fVar1 * fVar5);
    param_1[1] = (float)((float10)fVar2 * fVar5);
    param_1[2] = (float)(fVar5 * (float10)fVar3);
  }
  return;
}


