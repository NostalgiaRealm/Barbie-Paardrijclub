
/* ==== FUN_5a00ff20 @ 5a00ff20 ==== 
 * signature: undefined __cdecl FUN_5a00ff20(float * param_1, float * param_2)
 * body: 5a00ff20-5a00ffce
 */

void __cdecl FUN_5a00ff20(float *param_1,float *param_2)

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
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[3];
  fVar2 = *param_2;
  fVar3 = param_2[4];
  fVar4 = param_2[1];
  fVar5 = param_2[5];
  fVar6 = param_2[2];
  fVar7 = param_2[6];
  fVar8 = *param_2;
  fVar9 = param_2[7];
  fVar10 = param_2[1];
  fVar11 = param_2[8];
  fVar12 = param_2[2];
  *param_1 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar9 - fVar10) * (fVar5 - fVar6);
  param_1[1] = (fVar5 - fVar6) * (fVar7 - fVar8) - (fVar11 - fVar12) * (fVar1 - fVar2);
  param_1[2] = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  FUN_5a00ffd0(param_1);
  return;
}


