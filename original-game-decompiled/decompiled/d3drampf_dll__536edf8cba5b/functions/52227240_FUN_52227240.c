
/* ==== FUN_52227240 @ 52227240 ==== 
 * signature: undefined __cdecl FUN_52227240(uint * param_1, uint * param_2, int param_3, undefined4 * param_4, uint param_5, uint param_6, float param_7, float param_8)
 * body: 52227240-52227346
 */

void __cdecl
FUN_52227240(uint *param_1,uint *param_2,int param_3,undefined4 *param_4,uint param_5,uint param_6,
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
  
  if (DAT_5223697c == 0) {
    fVar10 = (float10)param_7 / (float10)param_8;
  }
  else {
    __adj_fdiv_m32((uint)param_8);
    fVar10 = extraout_ST0;
  }
  fVar1 = (float)fVar10;
  fVar2 = (float)param_1[5];
  fVar3 = (float)param_1[6];
  fVar4 = (float)param_1[7];
  fVar5 = (float)param_1[8];
  fVar8 = (float)param_2[7];
  fVar9 = (float)param_2[8];
  fVar6 = (float)param_2[5];
  fVar7 = (float)param_2[6];
  param_4[0xb] = param_2[0xb] & 0xfffc0fff | param_5;
  param_4[5] = (fVar6 - fVar2) * fVar1 + fVar2;
  param_4[6] = (fVar7 - fVar3) * fVar1 + fVar3;
  param_4[7] = (fVar8 - fVar4) * fVar1 + fVar4;
  param_4[8] = (fVar9 - fVar5) * fVar1 + fVar5;
  *param_4 = DAT_52247b5c;
  param_4[1] = DAT_52247b58;
  if ((param_6 & 1) != 0) {
    FUN_52225a00(param_3,param_4,param_1,param_2,fVar1);
  }
  if ((param_6 & 4) != 0) {
    FUN_52225a80(param_3,(int)param_4,(int)param_1,(int)param_2,fVar1);
  }
  return;
}


