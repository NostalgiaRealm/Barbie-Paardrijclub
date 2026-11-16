
/* ==== FUN_50023ac0 @ 50023ac0 ==== 
 * signature: undefined4 __cdecl FUN_50023ac0(int param_1, undefined4 * param_2)
 * body: 50023ac0-50023b4b
 */

undefined4 __cdecl FUN_50023ac0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST1;
  
  fVar1 = *(float *)(param_1 + 0xfe);
  fVar2 = *(float *)(param_1 + 0xce);
  uVar3 = FUN_50011150(param_2);
  fVar4 = (float10)fVar2 - (float10)fVar1;
  fVar5 = (float10)fVar2 * (float10)fVar1;
  if (DAT_5004fce4 == 0) {
    fVar6 = (float10)fVar2 / fVar4;
  }
  else {
    fVar6 = FUN_5003fd87();
    fVar5 = extraout_ST1;
  }
  param_2[0x10] = 0;
  *param_2 = 4;
  param_2[0xc] = 0x3f800000;
  param_2[0xb] = (float)fVar6;
  if (DAT_5004fce4 == 0) {
    fVar5 = fVar5 / fVar4;
  }
  else {
    fVar5 = FUN_5003fd87();
  }
  param_2[0xf] = (float)-fVar5;
  return uVar3;
}


