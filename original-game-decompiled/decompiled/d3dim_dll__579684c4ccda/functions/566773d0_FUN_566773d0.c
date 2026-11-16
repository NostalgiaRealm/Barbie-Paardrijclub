
/* ==== FUN_566773d0 @ 566773d0 ==== 
 * signature: undefined __cdecl FUN_566773d0(undefined4 param_1, int param_2, undefined4 * param_3, uint param_4, int param_5, int param_6, uint param_7, float param_8, float param_9)
 * body: 566773d0-56677521
 */

void __cdecl
FUN_566773d0(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4,int param_5,int param_6
            ,uint param_7,float param_8,float param_9)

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
  
  fVar6 = (float10)*(float *)(param_5 + 0x14);
  fVar7 = (float10)*(float *)(param_5 + 0x18);
  fVar8 = (float10)*(float *)(param_5 + 0x1c);
  fVar9 = (float10)*(float *)(param_5 + 0x20);
  fVar3 = *(float *)(param_6 + 0x1c);
  fVar4 = *(float *)(param_6 + 0x20);
  fVar1 = *(float *)(param_6 + 0x14);
  fVar2 = *(float *)(param_6 + 0x18);
  *param_3 = &DAT_56686dc8 + DAT_566815dc * 0x30;
  DAT_566815dc = DAT_566815dc + 1;
  puVar5 = (uint *)*param_3;
  fVar10 = (float10)fVar1 - fVar6;
  puVar5[0xb] = *(uint *)(param_6 + 0x2c) & *(uint *)(param_5 + 0x2c) & 0xfffbffff | param_4;
  fVar11 = (float10)fVar2 - fVar7;
  if (DAT_5668519c == 0) {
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
  *puVar5 = DAT_56686ce4;
  puVar5[1] = DAT_56686ce0;
  if ((param_7 & 1) == 0) {
    if ((param_7 & 8) != 0) {
      FUN_56677530(puVar5);
    }
  }
  else {
    FUN_566769d0(puVar5);
  }
  if ((param_7 & 2) != 0) {
    FUN_566775c0((int)puVar5);
  }
  if ((param_7 & 4) != 0) {
    FUN_566776d0(param_2,(int)puVar5,param_5,param_6,fVar1);
  }
  return;
}


