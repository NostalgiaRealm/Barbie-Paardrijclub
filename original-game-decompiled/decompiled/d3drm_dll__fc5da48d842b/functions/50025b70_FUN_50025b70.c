
/* ==== FUN_50025b70 @ 50025b70 ==== 
 * signature: undefined __cdecl FUN_50025b70(float * param_1, float param_2, int param_3, float param_4, int param_5, int param_6, int param_7, float param_8)
 * body: 50025b70-50025d02
 */

void __cdecl
FUN_50025b70(float *param_1,float param_2,int param_3,float param_4,int param_5,int param_6,
            int param_7,float param_8)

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
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  
  fVar11 = (float10)*(float *)(param_5 + 8);
  fVar12 = (float10)*(float *)(param_6 + 8);
  fVar13 = fVar12 - fVar11;
  if (DAT_5004fce4 == 0) {
    fVar14 = ((float10)param_2 - fVar11) / fVar13;
  }
  else {
    fVar14 = FUN_5003fd87();
    param_5 = extraout_ECX;
    param_6 = extraout_EDX;
    fVar13 = extraout_ST1;
  }
  fVar15 = fVar14 * fVar14;
  fVar11 = (float10)param_8 - fVar11;
  if (DAT_5004fce4 == 0) {
    fVar12 = fVar13 / (fVar12 - (float10)param_4);
  }
  else {
    fVar12 = FUN_5003fd87();
    param_5 = extraout_ECX_00;
    param_6 = extraout_EDX_00;
    fVar11 = extraout_ST1_00;
  }
  if (DAT_5004fce4 == 0) {
    fVar13 = fVar13 / fVar11;
  }
  else {
    fVar13 = FUN_5003fd87();
    param_5 = extraout_ECX_01;
    param_6 = extraout_EDX_01;
    fVar12 = extraout_ST1_01;
  }
  fVar1 = (float)(fVar15 * fVar14);
  fVar2 = (float)(-(fVar14 * fVar12) + -((float10)fVar1 * fVar12) + fVar15 * fVar12 * (float10)2.0);
  fVar3 = (float)((fVar13 - (float10)3.0) * fVar15 + ((float10)2.0 - fVar13) * (float10)fVar1 +
                 (float10)1.0);
  fVar11 = (fVar12 - (float10)2.0) * (float10)fVar1 +
           ((float10)-2.0 * fVar12 + (float10)3.0) * fVar15 + fVar14 * fVar12;
  fVar13 = -(fVar15 * fVar13) + (float10)fVar1 * fVar13;
  fVar1 = *(float *)(param_3 + 0x14);
  fVar4 = *(float *)(param_7 + 0x14);
  fVar5 = *(float *)(param_5 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  fVar7 = *(float *)(param_6 + 0x14);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_5 + 0xc);
  fVar10 = *(float *)(param_3 + 0xc);
  param_1[1] = (float)((float10)*(float *)(param_3 + 0x10) * (float10)fVar2 +
                      (float10)*(float *)(param_5 + 0x10) * (float10)fVar3 +
                      (float10)*(float *)(param_6 + 0x10) * fVar11 +
                      (float10)*(float *)(param_7 + 0x10) * fVar13);
  *param_1 = (float)((float10)fVar10 * (float10)fVar2 +
                    (float10)fVar9 * (float10)fVar3 +
                    (float10)fVar8 * fVar11 + fVar13 * (float10)fVar6);
  param_1[2] = (float)((float10)fVar7 * fVar11 +
                      (float10)fVar5 * (float10)fVar3 +
                      (float10)fVar4 * fVar13 + (float10)fVar1 * (float10)fVar2);
  return;
}


