
/* ==== FUN_5a00d480 @ 5a00d480 ==== 
 * signature: undefined __cdecl FUN_5a00d480(int param_1, int param_2, float * param_3)
 * body: 5a00d480-5a00d4e8
 */

void __cdecl FUN_5a00d480(int param_1,int param_2,float *param_3)

{
  *(float *)(param_1 + 0xc) = *(float *)(param_2 + 0xc) - *param_3;
  *(float *)(param_1 + 0x10) = *(float *)(param_2 + 0x10) - param_3[1];
  *(float *)(param_1 + 0x14) = *(float *)(param_2 + 0x14) - param_3[2];
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) - param_3[3];
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) - param_3[4];
  return;
}


