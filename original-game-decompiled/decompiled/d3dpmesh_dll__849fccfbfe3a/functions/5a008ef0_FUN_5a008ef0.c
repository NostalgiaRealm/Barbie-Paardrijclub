
/* ==== FUN_5a008ef0 @ 5a008ef0 ==== 
 * signature: undefined __cdecl FUN_5a008ef0(int param_1, int param_2, float * param_3)
 * body: 5a008ef0-5a008fa6
 */

void __cdecl FUN_5a008ef0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = (param_3[1] * *(float *)(param_2 + 0x10) +
          *(float *)(param_2 + 0xc) * *param_3 + *(float *)(param_2 + 0x14) * param_3[2]) * 2.0 +
          1.0;
  *(float *)(param_1 + 0xc) = -*param_3 + fVar1 * *(float *)(param_2 + 0xc);
  *(float *)(param_1 + 0x10) = -param_3[1] + *(float *)(param_2 + 0x10) * fVar1;
  *(float *)(param_1 + 0x14) = -param_3[2] + *(float *)(param_2 + 0x14) * fVar1;
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) - param_3[3];
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) - param_3[4];
  return;
}


