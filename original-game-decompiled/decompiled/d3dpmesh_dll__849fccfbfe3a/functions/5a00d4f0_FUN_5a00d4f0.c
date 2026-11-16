
/* ==== FUN_5a00d4f0 @ 5a00d4f0 ==== 
 * signature: undefined __cdecl FUN_5a00d4f0(int param_1, int param_2, int param_3, float param_4, float param_5)
 * body: 5a00d4f0-5a00d6a2
 */

void __cdecl FUN_5a00d4f0(int param_1,int param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  if (((*(float *)(param_3 + 0xc) == *(float *)(param_2 + 0xc)) &&
      (*(float *)(param_3 + 0x10) == *(float *)(param_2 + 0x10))) &&
     (*(float *)(param_3 + 0x14) == *(float *)(param_2 + 0x14))) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    *(float *)(param_1 + 0xc) =
         *(float *)(param_2 + 0xc) * param_4 + *(float *)(param_3 + 0xc) * param_5;
    *(float *)(param_1 + 0x10) =
         *(float *)(param_2 + 0x10) * param_4 + *(float *)(param_3 + 0x10) * param_5;
    *(float *)(param_1 + 0x14) =
         *(float *)(param_2 + 0x14) * param_4 + *(float *)(param_3 + 0x14) * param_5;
    fVar2 = (float10)FUN_5a00d6b0(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
                                  *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
                                  *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14));
    fVar1 = (float)fVar2;
    if (fVar2 != (float10)0.0) {
      if (DAT_5a01820c == 0) {
        fVar2 = (float10)*(float *)(param_1 + 0xc) / (float10)fVar1;
      }
      else {
        __adj_fdiv_m32((uint)fVar1);
        fVar2 = extraout_ST0;
      }
      *(float *)(param_1 + 0xc) = (float)fVar2;
      if (DAT_5a01820c == 0) {
        fVar2 = (float10)*(float *)(param_1 + 0x10) / (float10)fVar1;
      }
      else {
        __adj_fdiv_m32((uint)fVar1);
        fVar2 = extraout_ST0_00;
      }
      *(float *)(param_1 + 0x10) = (float)fVar2;
      if (DAT_5a01820c == 0) {
        fVar2 = (float10)*(float *)(param_1 + 0x14) / (float10)fVar1;
      }
      else {
        __adj_fdiv_m32((uint)fVar1);
        fVar2 = extraout_ST0_01;
      }
      *(float *)(param_1 + 0x14) = (float)fVar2;
    }
  }
  *(float *)(param_1 + 0x18) =
       *(float *)(param_2 + 0x18) * param_4 + *(float *)(param_3 + 0x18) * param_5;
  *(float *)(param_1 + 0x1c) =
       *(float *)(param_2 + 0x1c) * param_4 + *(float *)(param_3 + 0x1c) * param_5;
  return;
}


