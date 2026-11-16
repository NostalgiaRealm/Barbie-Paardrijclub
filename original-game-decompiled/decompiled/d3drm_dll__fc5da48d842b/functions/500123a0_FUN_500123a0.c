
/* ==== FUN_500123a0 @ 500123a0 ==== 
 * signature: undefined __cdecl FUN_500123a0(undefined4 * param_1, int param_2)
 * body: 500123a0-50012461
 */

void __cdecl FUN_500123a0(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = *(undefined4 *)(param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  param_1[4] = 0;
  param_1[3] = uVar4;
  param_1[5] = *(undefined4 *)(param_2 + 8);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  param_1[8] = 0;
  param_1[7] = uVar4;
  param_1[9] = *(undefined4 *)(param_2 + 0xc);
  param_1[10] = *(undefined4 *)(param_2 + 0x1c);
  uVar4 = *(undefined4 *)(param_2 + 0x2c);
  param_1[0xc] = 0;
  param_1[0xb] = uVar4;
  param_1[0xd] = -((float)param_1[1] * *(float *)(param_2 + 0x34) +
                  (float)param_1[5] * *(float *)(param_2 + 0x38) +
                  (float)param_1[9] * *(float *)(param_2 + 0x3c));
  param_1[0xe] = -(*(float *)(param_2 + 0x3c) * (float)param_1[10] +
                  (float)param_1[2] * *(float *)(param_2 + 0x34) +
                  *(float *)(param_2 + 0x38) * (float)param_1[6]);
  fVar1 = *(float *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x38);
  fVar3 = *(float *)(param_2 + 0x3c);
  *param_1 = 2;
  param_1[0x10] = 0x3f800000;
  param_1[0xf] = -(fVar3 * (float)param_1[0xb] +
                  fVar2 * (float)param_1[7] + (float)param_1[3] * fVar1);
  return;
}


