
/* ==== FUN_56678ee0 @ 56678ee0 ==== 
 * signature: undefined __cdecl FUN_56678ee0(int param_1, int param_2, int param_3, uint * param_4, uint param_5, uint param_6, float param_7, float param_8)
 * body: 56678ee0-56679010
 */

void __cdecl
FUN_56678ee0(int param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
            float param_7,float param_8)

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
  float10 fVar10;
  float10 extraout_ST0;
  
  if (DAT_5668519c == 0) {
    fVar10 = (float10)param_7 / (float10)param_8;
  }
  else {
    __adj_fdiv_m32((uint)param_8);
    fVar10 = extraout_ST0;
  }
  fVar1 = (float)fVar10;
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x1c);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar8 = *(float *)(param_2 + 0x1c);
  fVar9 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = *(float *)(param_2 + 0x18);
  param_4[0xb] = *(uint *)(param_2 + 0x2c) & 0xfffc0fff | param_5;
  param_4[5] = (uint)((fVar6 - fVar2) * fVar1 + fVar2);
  param_4[6] = (uint)((fVar7 - fVar3) * fVar1 + fVar3);
  param_4[7] = (uint)((fVar8 - fVar4) * fVar1 + fVar4);
  param_4[8] = (uint)((fVar9 - fVar5) * fVar1 + fVar5);
  *param_4 = DAT_56686ce4;
  param_4[1] = DAT_56686ce0;
  if ((param_6 & 1) == 0) {
    if ((param_6 & 8) != 0) {
      FUN_56677530(param_4);
    }
  }
  else {
    FUN_566769d0(param_4);
  }
  if ((param_6 & 2) != 0) {
    FUN_566775c0((int)param_4);
  }
  if ((param_6 & 4) != 0) {
    FUN_566776d0(param_3,(int)param_4,param_1,param_2,fVar1);
  }
  return;
}


