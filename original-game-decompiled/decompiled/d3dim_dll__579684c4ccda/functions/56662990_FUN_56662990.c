
/* ==== FUN_56662990 @ 56662990 ==== 
 * signature: undefined __cdecl FUN_56662990(float * param_1)
 * body: 56662990-56662ab3
 */

void __cdecl FUN_56662990(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float local_8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = FUN_56662970(fVar1);
  local_8 = (float)fVar4;
  fVar4 = FUN_56662970(fVar2);
  if ((float10)local_8 < fVar4) {
    fVar4 = FUN_56662970(fVar2);
    local_8 = (float)fVar4;
  }
  fVar4 = FUN_56662970(fVar3);
  if ((float10)local_8 < fVar4) {
    fVar4 = FUN_56662970(fVar3);
    local_8 = (float)fVar4;
  }
  fVar4 = FUN_56662970(local_8);
  if ((float10)0.0001 <= fVar4) {
    if (DAT_5668519c == 0) {
      fVar4 = (float10)1.0 / (float10)local_8;
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar4 = extraout_ST0;
    }
    fVar5 = (float10)FUN_56662930();
    *param_1 = (float)((float10)(float)((float10)fVar1 * fVar4) * fVar5);
    param_1[1] = (float)((float10)(float)((float10)fVar2 * fVar4) * fVar5);
    param_1[2] = (float)(fVar5 * (float10)(float)(fVar4 * (float10)fVar3));
  }
  return;
}


