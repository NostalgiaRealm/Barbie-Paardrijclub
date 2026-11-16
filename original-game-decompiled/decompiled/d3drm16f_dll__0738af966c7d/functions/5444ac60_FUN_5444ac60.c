
/* ==== FUN_5444ac60 @ 5444ac60 ==== 
 * signature: float10 __cdecl FUN_5444ac60(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, float param_10, int param_11)
 * body: 5444ac60-5444ade3
 */

float10 __cdecl
FUN_5444ac60(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10,int param_11)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0_02;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float local_8;
  
  fVar4 = (float10)param_5 - (float10)param_9 * (float10)param_1;
  fVar5 = (float10)param_8 * (float10)param_2;
  if (DAT_5449b6dc == 0) {
    fVar6 = ((float10)param_4 - (float10)param_8 * (float10)param_1) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar6 = extraout_ST0;
    fVar5 = extraout_ST1;
  }
  fVar7 = (float10)param_11;
  if (DAT_5449b6dc == 0) {
    fVar5 = ((float10)param_6 - fVar5) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar5 = extraout_ST0_00;
    fVar7 = extraout_ST1_00;
  }
  fVar7 = fVar7 * (float10)2.0;
  if (DAT_5449b6dc == 0) {
    fVar4 = fVar4 / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar4 = extraout_ST0_01;
    fVar5 = extraout_ST1_01;
  }
  iVar1 = *DAT_5449cca8;
  fVar8 = -((fVar7 + (float10)1.0) * (float10)param_10);
  iVar2 = DAT_5449cca8[1];
  fVar7 = fVar8 * fVar5;
  if (DAT_5449b6dc == 0) {
    fVar9 = ((float10)param_7 - (float10)param_9 * (float10)param_2) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar9 = extraout_ST0_02;
    fVar7 = extraout_ST1_02;
  }
  fVar10 = fVar6 * (float10)iVar1;
  fVar5 = fVar5 * (float10)iVar2;
  fVar4 = (fVar8 * fVar6 + fVar4) * (float10)iVar1;
  fVar3 = (float)((fVar7 + fVar9) * (float10)iVar2);
  fVar4 = SQRT(fVar5 * fVar5 + fVar10 * fVar10) *
          (float10)(float)SQRT(fVar4 * fVar4 + (float10)fVar3 * (float10)fVar3);
  if (fVar4 < (float10)1.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_8 = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_5449ccf8 < local_8) {
    local_8 = (float)DAT_5449ccf8;
  }
  return (float10)local_8;
}


