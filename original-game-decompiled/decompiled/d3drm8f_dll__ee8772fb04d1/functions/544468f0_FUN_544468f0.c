
/* ==== FUN_544468f0 @ 544468f0 ==== 
 * signature: undefined4 __cdecl FUN_544468f0(int param_1, int param_2, int param_3, int param_4, float * param_5)
 * body: 544468f0-544469ac
 */

undefined4 __cdecl FUN_544468f0(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  fVar1 = *(float *)(param_1 + 0x8c);
  fVar2 = *(float *)(param_1 + 0x90);
  if (DAT_5449a6dc == 0) {
    fVar4 = (float10)1.0 / ((float10)fVar2 - (float10)fVar1);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar4 = extraout_ST0;
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    fVar3 = *(float *)(param_3 + 0xc);
    if (fVar1 <= fVar3) {
      if (fVar3 < fVar2) {
        fVar3 = 1.0 - (fVar3 - fVar1) * (float)fVar4;
        *param_5 = *param_5 * fVar3;
        param_5[1] = fVar3 * param_5[1];
      }
      else {
        *param_5 = 0.0;
        param_5[1] = 0.0;
      }
    }
    param_3 = param_3 + param_4;
    param_5 = param_5 + 2;
  }
  return 0;
}


