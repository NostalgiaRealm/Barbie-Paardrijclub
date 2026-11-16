
/* ==== FUN_50023ee0 @ 50023ee0 ==== 
 * signature: undefined4 __cdecl FUN_50023ee0(int param_1, undefined4 * param_2)
 * body: 50023ee0-50023f71
 */

undefined4 __cdecl FUN_50023ee0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  
  fVar1 = *(float *)(param_1 + 0xfe);
  fVar2 = *(float *)(param_1 + 0xce);
  uVar3 = FUN_50011150(param_2);
  fVar4 = (float10)fVar2 - (float10)fVar1;
  fVar5 = (float10)fVar2 * (float10)fVar1;
  if (DAT_5004fce4 == 0) {
    fVar6 = (float10)1.0 / (float10)fVar1;
  }
  else {
    uVar3 = __adj_fdivr_m32(0x3f800000);
    fVar6 = extraout_ST0;
    fVar5 = extraout_ST1;
  }
  param_2[0xf] = 0x3f800000;
  *param_2 = 4;
  param_2[0xb] = 0;
  if (DAT_5004fce4 == 0) {
    fVar4 = fVar4 / fVar5;
  }
  else {
    fVar6 = FUN_5003fd87();
    fVar4 = extraout_ST1_00;
  }
  param_2[0x10] = (float)fVar6;
  param_2[0xc] = (float)-fVar4;
  return uVar3;
}


