
/* ==== FUN_5a00ffd0 @ 5a00ffd0 ==== 
 * signature: undefined __cdecl FUN_5a00ffd0(float * param_1)
 * body: 5a00ffd0-5a0100a6
 */

void __cdecl FUN_5a00ffd0(float *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  if (((fVar2 != 0.0) || (fVar3 != 0.0)) || (fVar4 != 0.0)) {
    dVar1 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
    fVar5 = (float10)FUN_5a0112f0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    if (DAT_5a01820c == 0) {
      fVar5 = (float10)1.0 / fVar5;
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      fVar5 = extraout_ST0;
    }
    *param_1 = (float)(fVar5 * (float10)fVar2);
    param_1[1] = fVar3 * (float)fVar5;
    param_1[2] = fVar4 * (float)fVar5;
  }
  return;
}


