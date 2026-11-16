
/* ==== FUN_5444fe10 @ 5444fe10 ==== 
 * signature: float10 __cdecl FUN_5444fe10(int param_1, int * param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, int param_10)
 * body: 5444fe10-5444ffa0
 */

float10 __cdecl
FUN_5444fe10(int param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,int param_10)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float local_8;
  
  fVar2 = (float10)*(float *)(param_1 + 0xc);
  fVar3 = (float10)*(float *)(param_1 + 0x18) - (float10)768.0;
  fVar4 = (float10)*(float *)(param_1 + 0x1c) - (float10)768.0;
  fVar5 = fVar3 * (float10)param_8;
  if (DAT_544677ac == 0) {
    fVar3 = ((float10)param_3 - (float10)param_7 * fVar3) / fVar2;
  }
  else {
    fVar3 = FUN_5445c1e7();
    fVar4 = extraout_ST1;
  }
  fVar6 = (float10)param_7 * fVar4;
  if (DAT_544677ac == 0) {
    fVar5 = ((float10)param_4 - fVar5) / fVar2;
  }
  else {
    fVar5 = FUN_5445c1e7();
    fVar6 = extraout_ST1_00;
  }
  fVar4 = fVar4 * (float10)param_8;
  if (DAT_544677ac == 0) {
    fVar6 = ((float10)param_5 - fVar6) / fVar2;
  }
  else {
    fVar6 = FUN_5445c1e7();
    fVar5 = extraout_ST1_01;
  }
  fVar7 = (float10)param_10;
  if (DAT_544677ac == 0) {
    fVar2 = ((float10)param_6 - fVar4) / fVar2;
  }
  else {
    fVar2 = FUN_5445c1e7();
    fVar7 = extraout_ST1_02;
  }
  fVar1 = (float)-((fVar7 * (float10)2.0 + (float10)1.0) * (float10)param_9);
  fVar4 = fVar6 * (float10)param_2[1];
  fVar2 = ((float10)fVar1 * fVar6 + fVar2) * (float10)param_2[1];
  fVar6 = fVar3 * (float10)*param_2;
  fVar1 = (float)(((float10)fVar1 * fVar3 + fVar5) * (float10)*param_2);
  fVar4 = SQRT(fVar6 * fVar6 + fVar4 * fVar4) *
          (float10)(float)SQRT((float10)fVar1 * (float10)fVar1 + fVar2 * fVar2);
  if (fVar4 < (float10)1.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_8 = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_5446a888 < local_8) {
    local_8 = (float)DAT_5446a888;
  }
  return (float10)local_8;
}


