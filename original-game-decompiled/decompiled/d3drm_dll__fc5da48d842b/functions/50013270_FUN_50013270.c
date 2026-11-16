
/* ==== FUN_50013270 @ 50013270 ==== 
 * signature: float * __stdcall FUN_50013270(float * param_1, float * param_2)
 * body: 50013270-50013412
 */

float * FUN_50013270(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar8;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  undefined4 local_c;
  uint uStack_8;
  
  fVar3 = *param_2 + param_2[5] + param_2[10];
  if (fVar3 <= 0.0) {
    uVar6 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar6 * 5] < param_2[10]) {
      uVar6 = 2;
    }
    iVar1 = *(int *)(&DAT_5004df30 + uVar6 * 4);
    iVar2 = *(int *)(&DAT_5004df30 + iVar1 * 4);
    pfVar4 = param_1 + 1;
    fVar3 = SQRT((param_2[uVar6 * 5] - (param_2[iVar2 * 5] + param_2[iVar1 * 5])) + 1.0);
    pfVar5 = (float *)FUN_50013420((int)pfVar4,uVar6);
    fVar7 = (float10)fVar3 * (float10)0.5;
    if (DAT_5004fce4 == 0) {
      fVar8 = (float10)0.5 / (float10)fVar3;
    }
    else {
      uStack_8 = (uint)((ulonglong)(double)fVar3 >> 0x20);
      local_c = SUB84((double)fVar3,0);
      pfVar5 = (float *)__adj_fdiv_m64(local_c,uStack_8);
      fVar8 = extraout_ST0_00;
      fVar7 = extraout_ST1_00;
    }
    *pfVar5 = (float)fVar7;
    *param_1 = (param_2[iVar1 + iVar2 * 4] - param_2[iVar2 + iVar1 * 4]) * (float)fVar8;
    pfVar5 = (float *)FUN_50013420((int)pfVar4,iVar1);
    *pfVar5 = (param_2[iVar1 + uVar6 * 4] + param_2[uVar6 + iVar1 * 4]) * (float)fVar8;
    pfVar4 = (float *)FUN_50013420((int)pfVar4,iVar2);
    *pfVar4 = (param_2[iVar2 + uVar6 * 4] + param_2[uVar6 + iVar2 * 4]) * (float)fVar8;
  }
  else {
    fVar7 = SQRT((float10)1 + (float10)fVar3);
    fVar8 = (float10)0.5 * fVar7;
    if (DAT_5004fce4 == 0) {
      fVar7 = (float10)0.5 / fVar7;
      pfVar4 = param_1;
    }
    else {
      pfVar4 = (float *)__adj_fdivr_m64(0,0x3fe00000);
      fVar7 = extraout_ST0;
      fVar8 = extraout_ST1;
    }
    *pfVar4 = (float)fVar8;
    pfVar4[1] = (float)(((float10)param_2[9] - (float10)param_2[6]) * fVar7);
    pfVar4[2] = (float)(((float10)param_2[2] - (float10)param_2[8]) * fVar7);
    pfVar4[3] = (float)(((float10)param_2[4] - (float10)param_2[1]) * fVar7);
  }
  return param_1;
}


