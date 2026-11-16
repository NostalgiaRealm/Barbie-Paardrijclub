
/* ==== FUN_54443270 @ 54443270 ==== 
 * signature: undefined __cdecl FUN_54443270(float * param_1)
 * body: 54443270-54443323
 */

void __cdecl FUN_54443270(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *extraout_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  int local_18;
  int local_10;
  int local_8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_18 = SUB84((double)fVar1,0);
  if (((((ulonglong)(double)fVar1 & 0x7fffffff00000000) != 0 || local_18 != 0) ||
      (local_10 = SUB84((double)fVar2,0),
      ((ulonglong)(double)fVar2 & 0x7fffffff00000000) != 0 || local_10 != 0)) ||
     (local_8 = SUB84((double)fVar3,0),
     ((ulonglong)(double)fVar3 & 0x7fffffff00000000) != 0 || local_8 != 0)) {
    fVar4 = (float10)fVar1;
    fVar5 = (float10)fVar2;
    if (DAT_5445d6dc == 0) {
      fVar6 = (float10)1.0 /
              SQRT((float10)fVar1 * (float10)fVar1 +
                   (float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      param_1 = extraout_ECX;
      fVar6 = extraout_ST0;
      fVar5 = extraout_ST1;
    }
    *param_1 = (float)(fVar4 * fVar6);
    param_1[1] = (float)(fVar5 * fVar6);
    param_1[2] = (float)(fVar6 * (float10)fVar3);
  }
  return;
}


