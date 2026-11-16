
/* ==== FUN_52227570 @ 52227570 ==== 
 * signature: undefined __cdecl FUN_52227570(float * param_1, float * param_2, int param_3)
 * body: 52227570-522275cd
 */

void __cdecl FUN_52227570(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = *(float *)(param_3 + 0x10) * fVar2 +
             *(float *)(param_3 + 0xc) * fVar1 + *(float *)(param_3 + 0x14) * fVar3;
  param_1[1] = *(float *)(param_3 + 0x20) * fVar2 +
               *(float *)(param_3 + 0x1c) * fVar1 + *(float *)(param_3 + 0x24) * fVar3;
  param_1[2] = *(float *)(param_3 + 0x34) * fVar3 +
               fVar2 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x2c) * fVar1;
  return;
}


