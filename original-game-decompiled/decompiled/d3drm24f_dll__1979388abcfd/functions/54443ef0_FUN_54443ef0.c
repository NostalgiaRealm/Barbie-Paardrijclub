
/* ==== FUN_54443ef0 @ 54443ef0 ==== 
 * signature: undefined __cdecl FUN_54443ef0(int param_1, float * param_2, int param_3, float * param_4, int param_5, int param_6)
 * body: 54443ef0-54444169
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443ef0(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float10 extraout_ST0;
  longlong lVar10;
  int local_3c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = *(float *)(param_6 + 0x18);
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    fVar2 = *(float *)(param_6 + 0x40);
    fVar3 = *(float *)(param_6 + 0x44);
    fVar4 = *(float *)(param_6 + 0x48);
    if (*(int *)(param_6 + 4) == 1) {
      fVar5 = *(float *)(param_6 + 0x4c);
      fVar6 = *(float *)(param_6 + 0x50);
      fVar7 = *(float *)(param_6 + 0x54);
      do {
        fVar8 = param_2[3] * fVar2 + param_2[4] * fVar3 + param_2[5] * fVar4;
        if (0.0 < fVar8) {
          *param_4 = fVar1 * fVar8 + *param_4;
          fVar8 = param_2[3] * fVar5 + param_2[4] * fVar6 + param_2[5] * fVar7;
          if (0.0 < fVar8) {
            local_3c = SUB84((double)((float)_DAT_5445b410 + fVar8),0);
            param_4[1] = *(float *)(param_5 + 0xc + local_3c * 4) * fVar1 + param_4[1];
          }
        }
        param_4 = param_4 + 2;
        param_2 = (float *)((int)param_2 + param_3);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_1 != 0) {
      do {
        fVar5 = param_2[3] * fVar2 + param_2[4] * fVar3 + param_2[5] * fVar4;
        if (0.0 < fVar5) {
          *param_4 = fVar5 * fVar1 + *param_4;
          if ((*(uint *)(param_6 + 0x90) & 2) == 0) {
            if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
              local_24 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_20 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_1c = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_24 = *param_2 - *(float *)(param_6 + 0x58);
              local_20 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_1c = param_2[2];
            }
            local_1c = local_1c - *(float *)(param_6 + 0x60);
            FUN_54443270(&local_24);
            local_18 = fVar2 - local_24;
            local_14 = fVar3 - local_20;
            local_10 = fVar4 - local_1c;
            FUN_54443270(&local_18);
            if (0.0 < param_2[3] * local_18 + param_2[4] * local_14 + param_2[5] * local_10) {
              lVar10 = __ftol();
              iVar9 = (int)lVar10;
              param_4[1] = (float)(((float10)1.0 - (extraout_ST0 - (float10)iVar9)) *
                                   (float10)*(float *)(param_5 + 0xc + iVar9 * 4) +
                                   (float10)*(float *)(param_5 + 0x10 + iVar9 * 4) *
                                   (extraout_ST0 - (float10)iVar9) + (float10)param_4[1]);
            }
          }
        }
        param_1 = param_1 + -1;
        param_2 = (float *)((int)param_2 + param_3);
        param_4 = param_4 + 2;
      } while (param_1 != 0);
      return;
    }
  }
  return;
}


