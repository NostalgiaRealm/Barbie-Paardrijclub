
/* ==== FUN_50023780 @ 50023780 ==== 
 * signature: undefined4 __cdecl FUN_50023780(int param_1, undefined4 * param_2)
 * body: 50023780-5002387f
 */

undefined4 __cdecl FUN_50023780(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  
  fVar1 = *(float *)(param_1 + 0xfe);
  fVar2 = *(float *)(param_1 + 0x102);
  fVar3 = *(float *)(param_1 + 0x106);
  fVar4 = *(float *)(param_1 + 0x10a);
  fVar5 = *(float *)(param_1 + 0x10e);
  uVar6 = FUN_50011150(param_2);
  fVar7 = (float10)fVar3 - (float10)fVar2;
  fVar8 = (float10)fVar4 - (float10)fVar5;
  fVar9 = (float10)fVar1;
  if (DAT_5004fce4 == 0) {
    fVar10 = (float10)fVar1 / fVar7;
  }
  else {
    fVar10 = FUN_5003fd87();
    fVar8 = extraout_ST1;
  }
  fVar10 = fVar10 * (float10)2.0;
  if (DAT_5004fce4 == 0) {
    fVar9 = fVar9 / fVar8;
  }
  else {
    fVar9 = FUN_5003fd87();
    fVar8 = extraout_ST1_00;
  }
  param_2[1] = (float)fVar10;
  param_2[6] = (float)(fVar9 * (float10)2.0);
  fVar9 = (float10)fVar4 + (float10)fVar5;
  if (DAT_5004fce4 == 0) {
    fVar7 = ((float10)fVar3 + (float10)fVar2) / fVar7;
  }
  else {
    fVar7 = FUN_5003fd87();
    fVar8 = extraout_ST1_01;
  }
  *param_2 = 3;
  fVar7 = -fVar7;
  if (DAT_5004fce4 == 0) {
    fVar9 = fVar9 / fVar8;
  }
  else {
    fVar9 = FUN_5003fd87();
    fVar7 = extraout_ST1_02;
  }
  param_2[9] = (float)fVar7;
  param_2[10] = (float)-fVar9;
  return uVar6;
}


