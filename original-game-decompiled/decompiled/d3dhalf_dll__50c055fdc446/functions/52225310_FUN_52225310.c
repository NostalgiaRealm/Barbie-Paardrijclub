
/* ==== FUN_52225310 @ 52225310 ==== 
 * signature: undefined __cdecl FUN_52225310(int param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 52225310-52225369
 */

void __cdecl FUN_52225310(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  float10 fVar1;
  
  fVar1 = FUN_522320f0(*(float *)(param_3 + 0x24),*(float *)(param_4 + 0x24),
                       *(int *)(param_1 + 0x168));
  *(float *)(param_2 + 0x24) =
       (float)(fVar1 * (float10)param_5 + (float10)*(float *)(param_3 + 0x24));
  fVar1 = FUN_522320f0(*(float *)(param_3 + 0x28),*(float *)(param_4 + 0x28),
                       *(int *)(param_1 + 0x16c));
  *(float *)(param_2 + 0x28) =
       (float)(fVar1 * (float10)param_5 + (float10)*(float *)(param_3 + 0x28));
  return;
}


