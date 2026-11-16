
/* ==== FUN_54441e70 @ 54441e70 ==== 
 * signature: undefined __cdecl FUN_54441e70(float * param_1)
 * body: 54441e70-54441eed
 */

void __cdecl FUN_54441e70(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  if (((ABS(fVar1) != 0.0) || (ABS(fVar2) != 0.0)) || (ABS(fVar3) != 0.0)) {
    fVar4 = (float10)RLDDIFInvSqrt(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
    *param_1 = (float)((float10)fVar1 * fVar4);
    param_1[1] = (float)((float10)fVar2 * fVar4);
    param_1[2] = (float)(fVar4 * (float10)fVar3);
  }
  return;
}


