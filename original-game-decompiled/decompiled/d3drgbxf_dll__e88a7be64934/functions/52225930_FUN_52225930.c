
/* ==== FUN_52225930 @ 52225930 ==== 
 * signature: undefined __cdecl FUN_52225930(undefined4 param_1, int param_2, undefined4 * param_3, uint param_4, uint * param_5, uint * param_6, uint param_7, float param_8, float param_9)
 * body: 52225930-52225a74
 */

void __cdecl
FUN_52225930(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4,uint *param_5,
            uint *param_6,uint param_7,float param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  fVar6 = (float10)(float)param_5[5];
  fVar7 = (float10)(float)param_5[6];
  fVar8 = (float10)(float)param_5[7];
  fVar9 = (float10)(float)param_5[8];
  fVar3 = (float)param_6[7];
  fVar4 = (float)param_6[8];
  fVar1 = (float)param_6[5];
  fVar2 = (float)param_6[6];
  *param_3 = &DAT_52248c60 + DAT_52234478 * 0x30;
  DAT_52234478 = DAT_52234478 + 1;
  puVar5 = (uint *)*param_3;
  fVar10 = (float10)fVar1 - fVar6;
  puVar5[0xb] = param_6[0xb] & param_5[0xb] & 0xfffbffff | param_4;
  fVar11 = (float10)fVar2 - fVar7;
  if (DAT_5223799c == 0) {
    fVar12 = (float10)param_8 / (float10)param_9;
  }
  else {
    __adj_fdiv_m32((uint)param_9);
    fVar12 = extraout_ST0;
    fVar10 = extraout_ST1;
  }
  fVar1 = (float)fVar12;
  puVar5[5] = (uint)(float)(fVar10 * (float10)fVar1 + fVar6);
  puVar5[6] = (uint)(float)(fVar11 * (float10)fVar1 + fVar7);
  puVar5[7] = (uint)(float)(((float10)fVar3 - fVar8) * (float10)fVar1 + fVar8);
  puVar5[8] = (uint)(float)(((float10)fVar4 - fVar9) * (float10)fVar1 + fVar9);
  *puVar5 = DAT_52248b7c;
  puVar5[1] = DAT_52248b78;
  if ((param_7 & 1) != 0) {
    FUN_52225a80(param_2,puVar5,param_5,param_6,fVar1);
  }
  if ((param_7 & 2) != 0) {
    FUN_52225b70(param_2,(int)puVar5,(int)param_5,(int)param_6,fVar1);
  }
  if ((param_7 & 4) != 0) {
    FUN_52225c60(param_2,(int)puVar5,(int)param_5,(int)param_6,fVar1);
  }
  return;
}


