
/* ==== FUN_50012060 @ 50012060 ==== 
 * signature: undefined __cdecl FUN_50012060(undefined4 * param_1, int param_2)
 * body: 50012060-5001233b
 */

void __cdecl FUN_50012060(undefined4 *param_1,int param_2)

{
  float fVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float local_8;
  float local_4;
  
  local_4 = 0.0;
  local_8 = 0.0;
  fVar1 = *(float *)(param_2 + 4) * *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x2c);
  if (0.0 < fVar1) {
    local_8 = fVar1;
    fVar1 = local_4;
  }
  local_4 = fVar1;
  fVar1 = *(float *)(param_2 + 8) * *(float *)(param_2 + 0x1c) * *(float *)(param_2 + 0x24);
  if (fVar1 <= 0.0) {
    local_4 = fVar1 + local_4;
  }
  else {
    local_8 = fVar1 + local_8;
  }
  fVar1 = *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0x28);
  if (fVar1 <= 0.0) {
    local_4 = fVar1 + local_4;
  }
  else {
    local_8 = fVar1 + local_8;
  }
  fVar1 = -(*(float *)(param_2 + 0x18) * *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0x24));
  if (fVar1 <= 0.0) {
    local_4 = fVar1 + local_4;
  }
  else {
    local_8 = fVar1 + local_8;
  }
  fVar1 = -(*(float *)(param_2 + 0x14) * *(float *)(param_2 + 8) * *(float *)(param_2 + 0x2c));
  if (fVar1 <= 0.0) {
    local_4 = fVar1 + local_4;
  }
  else {
    local_8 = fVar1 + local_8;
  }
  fVar1 = -(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x1c) * *(float *)(param_2 + 0x28));
  if (fVar1 <= 0.0) {
    local_4 = fVar1 + local_4;
  }
  else {
    local_8 = fVar1 + local_8;
  }
  fVar1 = local_4 + local_8;
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)fVar1 / ((float10)local_8 - (float10)local_4);
  }
  else {
    __adj_fdivr_m32((uint)fVar1);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  if ((float10)0.0001 <= ABS(fVar2)) {
    if (DAT_5004fce4 == 0) {
      fVar2 = (float10)1.0 / (float10)fVar1;
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      param_2 = extraout_ECX_00;
      fVar2 = extraout_ST0_00;
    }
    param_1[1] = (float)(((float10)*(float *)(param_2 + 0x18) * (float10)*(float *)(param_2 + 0x2c)
                         - (float10)*(float *)(param_2 + 0x28) * (float10)*(float *)(param_2 + 0x1c)
                         ) * fVar2);
    param_1[5] = (float)-(((float10)*(float *)(param_2 + 0x14) * (float10)*(float *)(param_2 + 0x2c)
                          - (float10)*(float *)(param_2 + 0x24) *
                            (float10)*(float *)(param_2 + 0x1c)) * fVar2);
    param_1[9] = (float)(((float10)*(float *)(param_2 + 0x14) * (float10)*(float *)(param_2 + 0x28)
                         - (float10)*(float *)(param_2 + 0x24) * (float10)*(float *)(param_2 + 0x18)
                         ) * fVar2);
    param_1[2] = (float)-(((float10)*(float *)(param_2 + 8) * (float10)*(float *)(param_2 + 0x2c) -
                          (float10)*(float *)(param_2 + 0x28) * (float10)*(float *)(param_2 + 0xc))
                         * fVar2);
    param_1[6] = (float)(((float10)*(float *)(param_2 + 4) * (float10)*(float *)(param_2 + 0x2c) -
                         (float10)*(float *)(param_2 + 0x24) * (float10)*(float *)(param_2 + 0xc)) *
                        fVar2);
    param_1[10] = (float)-(((float10)*(float *)(param_2 + 4) * (float10)*(float *)(param_2 + 0x28) -
                           (float10)*(float *)(param_2 + 0x24) * (float10)*(float *)(param_2 + 8)) *
                          fVar2);
    param_1[3] = (float)(((float10)*(float *)(param_2 + 8) * (float10)*(float *)(param_2 + 0x1c) -
                         (float10)*(float *)(param_2 + 0x18) * (float10)*(float *)(param_2 + 0xc)) *
                        fVar2);
    param_1[7] = (float)-(((float10)*(float *)(param_2 + 4) * (float10)*(float *)(param_2 + 0x1c) -
                          (float10)*(float *)(param_2 + 0x14) * (float10)*(float *)(param_2 + 0xc))
                         * fVar2);
    param_1[0xb] = (float)(((float10)*(float *)(param_2 + 4) * (float10)*(float *)(param_2 + 0x18) -
                           (float10)*(float *)(param_2 + 0x14) * (float10)*(float *)(param_2 + 8)) *
                          fVar2);
    param_1[0xd] = -((float)param_1[1] * *(float *)(param_2 + 0x34) +
                    (float)param_1[5] * *(float *)(param_2 + 0x38) +
                    (float)param_1[9] * *(float *)(param_2 + 0x3c));
    param_1[0xe] = -((float)param_1[6] * *(float *)(param_2 + 0x38) +
                    (float)param_1[10] * *(float *)(param_2 + 0x3c) +
                    (float)param_1[2] * *(float *)(param_2 + 0x34));
    param_1[0xf] = -((float)param_1[0xb] * *(float *)(param_2 + 0x3c) +
                     (float)param_1[7] * *(float *)(param_2 + 0x38) +
                    (float)param_1[3] * *(float *)(param_2 + 0x34));
    param_1[4] = 0;
    param_1[8] = 0;
    param_1[0xc] = 0;
    *param_1 = 3;
    param_1[0x10] = 0x3f800000;
    return;
  }
  FUN_50011150(param_1);
  return;
}


