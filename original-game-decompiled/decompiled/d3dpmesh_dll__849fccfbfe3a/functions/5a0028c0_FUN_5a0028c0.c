
/* ==== FUN_5a0028c0 @ 5a0028c0 ==== 
 * signature: undefined __cdecl FUN_5a0028c0(float * param_1)
 * body: 5a0028c0-5a0029e5
 */

void __cdecl FUN_5a0028c0(float *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float local_8;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  local_8 = ABS(fVar2);
  if (local_8 < ABS(fVar3)) {
    local_8 = ABS(fVar3);
  }
  if (local_8 < ABS(fVar4)) {
    local_8 = ABS(fVar4);
  }
  if (0.0 < ABS(local_8)) {
    if (DAT_5a01820c == 0) {
      fVar5 = (float10)1.0 / (float10)local_8;
    }
    else {
      __adj_fdiv_m32((uint)local_8);
      fVar5 = extraout_ST0;
    }
    fVar2 = (float)(fVar5 * (float10)fVar2);
    fVar3 = (float)fVar5 * fVar3;
    fVar4 = (float)fVar5 * fVar4;
    dVar1 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
    fVar5 = (float10)FUN_5a0112f0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    if (DAT_5a01820c == 0) {
      fVar5 = (float10)1.0 / fVar5;
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar5 = extraout_ST0_00;
    }
    *param_1 = (float)(fVar5 * (float10)fVar2);
    param_1[1] = (float)fVar5 * fVar3;
    param_1[2] = (float)fVar5 * fVar4;
  }
  return;
}


