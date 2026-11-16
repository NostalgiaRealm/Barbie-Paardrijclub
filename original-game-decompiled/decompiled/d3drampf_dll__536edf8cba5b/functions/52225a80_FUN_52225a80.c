
/* ==== FUN_52225a80 @ 52225a80 ==== 
 * signature: undefined __cdecl FUN_52225a80(int param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 52225a80-52225ada
 */

void __cdecl FUN_52225a80(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  fVar2 = RLDDITextureDiff(*(float *)(param_3 + 0x24),*(float *)(param_4 + 0x24),*(int *)(iVar1 + 4)
                          );
  *(float *)(param_2 + 0x24) =
       (float)(fVar2 * (float10)param_5 + (float10)*(float *)(param_3 + 0x24));
  fVar2 = RLDDITextureDiff(*(float *)(param_3 + 0x28),*(float *)(param_4 + 0x28),*(int *)(iVar1 + 8)
                          );
  *(float *)(param_2 + 0x28) =
       (float)(fVar2 * (float10)param_5 + (float10)*(float *)(param_3 + 0x28));
  return;
}


