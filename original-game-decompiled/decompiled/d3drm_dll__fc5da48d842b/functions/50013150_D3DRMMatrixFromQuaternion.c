
/* ==== D3DRMMatrixFromQuaternion @ 50013150 ==== 
 * signature: undefined __stdcall D3DRMMatrixFromQuaternion(float * param_1, float * param_2)
 * body: 50013150-50013262
 */

void D3DRMMatrixFromQuaternion(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* 0x13150  7  D3DRMMatrixFromQuaternion */
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar8 = fVar4 * fVar4 * 2.0;
  fVar7 = 1.0 - fVar3 * fVar3 * 2.0;
  *param_1 = fVar7 - fVar8;
  fVar6 = fVar3 * fVar2 * 2.0;
  fVar10 = fVar4 * fVar1 * 2.0;
  param_1[1] = fVar6 - fVar10;
  fVar5 = fVar4 * fVar2 * 2.0;
  param_1[3] = 0.0;
  fVar9 = fVar3 * fVar1 * 2.0;
  param_1[2] = fVar9 + fVar5;
  param_1[4] = fVar6 + fVar10;
  fVar6 = fVar2 * fVar2 * 2.0;
  fVar3 = fVar3 * fVar4 * 2.0;
  fVar1 = fVar2 * fVar1 * 2.0;
  param_1[7] = 0.0;
  param_1[5] = (1.0 - fVar8) - fVar6;
  param_1[6] = fVar3 - fVar1;
  param_1[10] = fVar7 - fVar6;
  param_1[8] = fVar5 - fVar9;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[9] = fVar3 + fVar1;
  param_1[0xf] = 1.0;
  return;
}


