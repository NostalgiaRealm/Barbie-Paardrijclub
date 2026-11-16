
/* ==== FUN_500124d0 @ 500124d0 ==== 
 * signature: undefined __cdecl FUN_500124d0(float * param_1, float * param_2, int param_3)
 * body: 500124d0-5001256e
 */

void __cdecl FUN_500124d0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *param_1 = *(float *)(param_3 + 0x34) * fVar4 +
             *(float *)(param_3 + 0x14) * fVar2 +
             *(float *)(param_3 + 0x24) * fVar3 + *(float *)(param_3 + 4) * fVar1;
  param_1[1] = *(float *)(param_3 + 0x38) * fVar4 +
               *(float *)(param_3 + 8) * fVar1 +
               *(float *)(param_3 + 0x18) * fVar2 + *(float *)(param_3 + 0x28) * fVar3;
  param_1[2] = *(float *)(param_3 + 0xc) * fVar1 +
               *(float *)(param_3 + 0x3c) * fVar4 +
               *(float *)(param_3 + 0x1c) * fVar2 + *(float *)(param_3 + 0x2c) * fVar3;
  param_1[3] = *(float *)(param_3 + 0x20) * fVar2 + fVar3 * *(float *)(param_3 + 0x30) +
               *(float *)(param_3 + 0x10) * fVar1 + *(float *)(param_3 + 0x40) * fVar4;
  return;
}


