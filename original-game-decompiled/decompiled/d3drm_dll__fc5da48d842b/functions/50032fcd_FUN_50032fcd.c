
/* ==== FUN_50032fcd @ 50032fcd ==== 
 * signature: undefined4 __stdcall FUN_50032fcd(undefined4 param_1, undefined4 param_2, int param_3, float param_4, undefined4 * param_5, float param_6, float * param_7, float param_8, int param_9, float * param_10, float param_11, int param_12, float * param_13, float param_14, int param_15, float * param_16, float param_17, undefined4 param_18, int param_19, undefined4 param_20, undefined4 param_21, undefined4 param_22, int param_23, float param_24, int param_25, uint param_26)
 * body: 50032fcd-50033416
 */

undefined4
FUN_50032fcd(undefined4 param_1,undefined4 param_2,int param_3,float param_4,undefined4 *param_5,
            float param_6,float *param_7,float param_8,int param_9,float *param_10,float param_11,
            int param_12,float *param_13,float param_14,int param_15,float *param_16,float param_17,
            undefined4 param_18,int param_19,undefined4 param_20,undefined4 param_21,
            undefined4 param_22,int param_23,float param_24,int param_25,uint param_26)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint in_EAX;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *pfVar9;
  float **ppfVar10;
  float **ppfVar11;
  float *extraout_EDX;
  float *pfVar12;
  float *pfVar13;
  bool in_ZF;
  float10 fVar14;
  
  if ((in_ZF) || ((in_EAX & 3) == 0)) {
    FUN_500134b0(0x88760316);
  }
  else {
    uVar6 = FUN_50013530(&param_3,param_23,&PTR_DAT_5004fa78);
    if (uVar6 == 0) {
      if (param_25 == 0) {
        param_5 = *(undefined4 **)(param_3 + 0x2c);
        for (puVar1 = *(undefined4 **)(param_3 + 0x34); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[1]) {
          iVar7 = FUN_50032fc0((float *)*puVar1,param_24,(float *)0x0,param_26);
          if (iVar7 != 0) {
            return DAT_50051afc;
          }
        }
      }
      else {
        param_20 = 0;
        param_19 = param_25;
        param_5 = &param_19;
      }
      puVar1 = *(undefined4 **)(param_3 + 0x3c);
      if ((puVar1 != (undefined4 *)0x0) && (param_5 != (undefined4 *)0x0)) {
        pfVar8 = (float *)(param_3 + 0x44);
        fVar3 = *(float *)(param_3 + 0x48);
        if (*pfVar8 <= *(float *)(param_3 + 0x48)) {
          fVar3 = *pfVar8;
        }
        fVar4 = *(float *)(param_3 + 0x4c);
        if (*(float *)(param_3 + 0x4c) <= *pfVar8) {
          fVar4 = *pfVar8;
        }
        pfVar13 = (float *)(param_26 & 2);
        if ((pfVar13 == (float *)0x0) || (fVar4 <= fVar3)) {
          if (param_24 < fVar3) {
            param_24 = fVar3;
          }
          fVar5 = param_24;
          if (fVar4 < param_24) {
            fVar5 = fVar4;
          }
        }
        else {
          if (fVar4 < param_24) {
            fVar14 = (float10)FUN_5004104a(pfVar8);
            param_24 = (float)(fVar14 + (float10)fVar3);
            pfVar8 = extraout_ECX;
          }
          fVar5 = param_24;
          if (param_24 < fVar3) {
            fVar14 = (float10)FUN_5004104a(pfVar8);
            fVar5 = (float)((float10)fVar4 - fVar14);
          }
        }
        for (; param_4 = fVar5, puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[7]) {
          for (piVar2 = (int *)*puVar1; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
            param_24 = param_4;
            if (fVar4 == fVar3) {
              iVar7 = FUN_50033420((int)param_5,(int)puVar1,(int)piVar2,*piVar2 + 0x10);
              param_4 = param_24;
            }
            else {
              pfVar8 = (float *)*piVar2;
              ppfVar10 = &param_7;
              do {
                *ppfVar10 = pfVar8;
                ppfVar10[1] = (float *)*pfVar8;
                ppfVar11 = ppfVar10 + 3;
                ppfVar10[2] = pfVar13;
                ppfVar10 = ppfVar11;
              } while (ppfVar11 < &param_19);
              param_18 = 0;
              param_8 = fVar3 - (param_14 - fVar3);
              param_11 = fVar3;
              while ((param_14 <= param_4 || (param_9 != 0))) {
                if (param_4 < param_14) {
                  param_4 = (fVar4 - fVar3) + param_4;
                }
                pfVar9 = (float *)param_16[2];
                if ((pfVar9 == (float *)0x0) || ((pfVar13 != (float *)0x0 && (*pfVar9 == fVar4)))) {
                  pfVar9 = param_16;
                  param_6 = fVar4;
                  if (pfVar13 != (float *)0x0) {
                    pfVar9 = pfVar8;
                    param_6 = (*pfVar8 - fVar3) + fVar4;
                  }
                }
                else {
                  param_6 = *pfVar9;
                }
                param_7 = param_10;
                param_8 = param_11;
                param_10 = param_13;
                iVar7 = param_15;
                param_11 = param_14;
                param_13 = param_16;
                param_14 = param_17;
                param_15 = 0;
                param_17 = (param_17 - *param_16) + param_6;
                param_9 = param_12;
                param_12 = iVar7;
                param_16 = pfVar9;
              }
              if (((param_26 & 0x100) == 0) &&
                 ((param_13 != param_10 ||
                  (((param_26 & 4) == 0 && ((param_10 != param_7 || (param_16 != param_13)))))))) {
                if ((piVar2[4] == 0) &&
                   (uVar6 = FUN_50010e20(piVar2 + 4,(int)param_10[1]), uVar6 != 0)) {
                  return DAT_50051afc;
                }
                pfVar8 = (float *)piVar2[4];
                if ((param_26 & 4) == 0) {
                  FUN_50032490((int)puVar1,(int)param_7,(int)param_10,(int)param_13,(int)param_16,
                               param_8,param_11,param_14,param_17,(int)pfVar8,param_4,param_26);
                }
                else {
                  uVar6 = param_26;
                  if (DAT_5004fce4 == 0) {
                    fVar14 = ((float10)param_4 - (float10)param_11) /
                             ((float10)param_14 - (float10)param_11);
                    pfVar9 = param_13;
                    pfVar12 = param_10;
                  }
                  else {
                    fVar14 = FUN_5003fd87();
                    pfVar9 = extraout_ECX_00;
                    pfVar12 = extraout_EDX;
                  }
                  FUN_50032bf0((int)puVar1,(int)pfVar12,(int)pfVar9,(int)pfVar8,(float)fVar14,uVar6)
                  ;
                }
              }
              else {
                pfVar8 = param_10 + 4;
              }
              iVar7 = FUN_50033420((int)param_5,(int)puVar1,(int)piVar2,(int)pfVar8);
              param_4 = param_24;
            }
            if (iVar7 != 0) {
              return DAT_50051afc;
            }
          }
          fVar5 = param_4;
        }
      }
    }
  }
  return DAT_50051afc;
}


