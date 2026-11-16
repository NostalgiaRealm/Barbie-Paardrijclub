
/* ==== FUN_522275d0 @ 522275d0 ==== 
 * signature: undefined __cdecl FUN_522275d0(float * param_1, float * param_2, int param_3)
 * body: 522275d0-52227632
 */

void __cdecl FUN_522275d0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)(param_3 + 0x3c);
  fVar3 = param_2[1] - *(float *)(param_3 + 0x40);
  fVar2 = param_2[2] - *(float *)(param_3 + 0x44);
  *param_1 = *(float *)(param_3 + 0x10) * fVar3 +
             *(float *)(param_3 + 0xc) * fVar1 + *(float *)(param_3 + 0x14) * fVar2;
  param_1[1] = *(float *)(param_3 + 0x20) * fVar3 +
               *(float *)(param_3 + 0x1c) * fVar1 + *(float *)(param_3 + 0x24) * fVar2;
  param_1[2] = fVar1 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x30) * fVar3 +
               *(float *)(param_3 + 0x34) * fVar2;
  return;
}


