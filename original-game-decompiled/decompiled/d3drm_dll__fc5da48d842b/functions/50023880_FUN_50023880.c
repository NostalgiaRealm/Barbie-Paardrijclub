
/* ==== FUN_50023880 @ 50023880 ==== 
 * signature: undefined4 __cdecl FUN_50023880(int param_1, undefined4 * param_2)
 * body: 50023880-500239d1
 */

undefined4 __cdecl FUN_50023880(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  
  fVar1 = *(float *)(param_1 + 0xfe);
  fVar2 = *(float *)(param_1 + 0xce);
  fVar3 = *(float *)(param_1 + 0x102);
  fVar4 = *(float *)(param_1 + 0x106);
  fVar5 = *(float *)(param_1 + 0x10a);
  fVar6 = *(float *)(param_1 + 0x10e);
  uVar7 = FUN_50011150(param_2);
  fVar8 = (float10)fVar4 - (float10)fVar3;
  fVar9 = (float10)fVar5 - (float10)fVar6;
  if (DAT_5004fce4 == 0) {
    fVar10 = (float10)1.0 / fVar8;
  }
  else {
    fVar10 = FUN_5003fd87();
    fVar9 = extraout_ST1;
  }
  fVar10 = fVar10 * (float10)2.0;
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)1.0 / fVar9;
  }
  else {
    fVar11 = FUN_5003fd87();
    fVar10 = extraout_ST1_00;
  }
  param_2[1] = (float)fVar10;
  param_2[6] = (float)(fVar11 * (float10)2.0);
  fVar10 = (float10)fVar2 - (float10)fVar1;
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)1.0 / fVar10;
  }
  else {
    fVar11 = FUN_5003fd87();
    fVar10 = extraout_ST1_01;
  }
  param_2[0xb] = (float)fVar11;
  fVar11 = (float10)fVar5 + (float10)fVar6;
  if (DAT_5004fce4 == 0) {
    fVar8 = ((float10)fVar4 + (float10)fVar3) / fVar8;
  }
  else {
    fVar8 = FUN_5003fd87();
    fVar11 = extraout_ST1_02;
  }
  fVar8 = -fVar8;
  if (DAT_5004fce4 == 0) {
    fVar11 = fVar11 / fVar9;
  }
  else {
    fVar11 = FUN_5003fd87();
    fVar8 = extraout_ST1_03;
  }
  *param_2 = 3;
  param_2[0xd] = (float)fVar8;
  param_2[0xe] = (float)-fVar11;
  if (DAT_5004fce4 == 0) {
    fVar10 = (float10)fVar1 / fVar10;
  }
  else {
    uVar7 = __adj_fdivr_m32((uint)fVar1);
    fVar10 = extraout_ST0;
  }
  param_2[0xf] = (float)-fVar10;
  return uVar7;
}


