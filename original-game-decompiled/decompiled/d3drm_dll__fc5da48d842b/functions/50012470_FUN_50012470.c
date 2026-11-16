
/* ==== FUN_50012470 @ 50012470 ==== 
 * signature: undefined __cdecl FUN_50012470(float * param_1, float * param_2, int param_3)
 * body: 50012470-500124ce
 */

void __cdecl FUN_50012470(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = *(float *)(param_3 + 4) * fVar1 +
             *(float *)(param_3 + 0x14) * fVar2 + *(float *)(param_3 + 0x24) * fVar3 +
             *(float *)(param_3 + 0x34);
  param_1[1] = *(float *)(param_3 + 0x18) * fVar2 +
               *(float *)(param_3 + 0x28) * fVar3 + *(float *)(param_3 + 8) * fVar1 +
               *(float *)(param_3 + 0x38);
  param_1[2] = fVar3 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x1c) * fVar2 +
               *(float *)(param_3 + 0xc) * fVar1 + *(float *)(param_3 + 0x3c);
  return;
}


