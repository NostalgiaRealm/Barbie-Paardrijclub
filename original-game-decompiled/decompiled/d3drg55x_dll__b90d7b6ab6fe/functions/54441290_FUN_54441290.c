
/* ==== FUN_54441290 @ 54441290 ==== 
 * signature: undefined __cdecl FUN_54441290(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, float param_6, float param_7)
 * body: 54441290-54441336
 */

void __cdecl
FUN_54441290(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float param_6,
            float param_7)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x94) + 8);
  fVar2 = (float10)RLDDITextureDiff(*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_5 + 0x24),
                                    (*(int *)(*(int *)(param_2 + 0x94) + 4) == 0) - 1U & 0x10);
  if (DAT_544827ac == 0) {
    fVar2 = fVar2 / (float10)param_7;
  }
  else {
    __adj_fdiv_m32((uint)param_7);
    fVar2 = extraout_ST0;
  }
  *(float *)(param_3 + 0x24) =
       (float)(fVar2 * (float10)param_6 + (float10)*(float *)(param_4 + 0x24));
  fVar2 = (float10)RLDDITextureDiff(*(undefined4 *)(param_4 + 0x28),*(undefined4 *)(param_5 + 0x28),
                                    (iVar1 == 0) - 1U & 0x10);
  if (DAT_544827ac == 0) {
    fVar2 = fVar2 / (float10)param_7;
  }
  else {
    __adj_fdiv_m32((uint)param_7);
    fVar2 = extraout_ST0_00;
  }
  *(float *)(param_3 + 0x28) =
       (float)(fVar2 * (float10)param_6 + (float10)*(float *)(param_4 + 0x28));
  return;
}


