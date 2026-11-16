
/* ==== FUN_50032fc0 @ 50032fc0 ==== 
 * signature: undefined4 __stdcall FUN_50032fc0(float * param_1, float param_2, float * param_3, uint param_4)
 * body: 50032fc0-50032fcc
 */

undefined4 FUN_50032fc0(float *param_1,float param_2,float *param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *pfVar8;
  float **ppfVar9;
  float **ppfVar10;
  float *extraout_EDX;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  int iStack_4c;
  float fStack_48;
  float **ppfStack_44;
  float fStack_40;
  float *pfStack_3c;
  float fStack_38;
  int iStack_34;
  float *pfStack_30;
  float fStack_2c;
  int iStack_28;
  float *pfStack_24;
  float fStack_20;
  int iStack_1c;
  float *pfStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float *pfStack_c;
  undefined4 uStack_8;
  
  if (((param_4 & 0x10c) == 0) || ((param_4 & 3) == 0)) {
    FUN_500134b0(0x88760316);
  }
  else {
    uVar5 = FUN_50013530(&iStack_4c,(int)param_1,&PTR_DAT_5004fa78);
    if (uVar5 == 0) {
      if (param_3 == (float *)0x0) {
        ppfStack_44 = *(float ***)(iStack_4c + 0x2c);
        for (puVar1 = *(undefined4 **)(iStack_4c + 0x34); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[1]) {
          iVar6 = FUN_50032fc0((float *)*puVar1,param_2,(float *)0x0,param_4);
          if (iVar6 != 0) {
            return DAT_50051afc;
          }
        }
      }
      else {
        uStack_8 = 0;
        pfStack_c = param_3;
        ppfStack_44 = &pfStack_c;
      }
      puVar1 = *(undefined4 **)(iStack_4c + 0x3c);
      if ((puVar1 != (undefined4 *)0x0) && (ppfStack_44 != (float **)0x0)) {
        pfVar7 = (float *)(iStack_4c + 0x44);
        fVar3 = *(float *)(iStack_4c + 0x48);
        if (*pfVar7 <= *(float *)(iStack_4c + 0x48)) {
          fVar3 = *pfVar7;
        }
        fVar4 = *(float *)(iStack_4c + 0x4c);
        if (*(float *)(iStack_4c + 0x4c) <= *pfVar7) {
          fVar4 = *pfVar7;
        }
        pfVar12 = (float *)(param_4 & 2);
        if ((pfVar12 == (float *)0x0) || (fVar4 <= fVar3)) {
          if (param_2 < fVar3) {
            param_2 = fVar3;
          }
          if (fVar4 < param_2) {
            param_2 = fVar4;
          }
        }
        else {
          if (fVar4 < param_2) {
            fVar13 = (float10)FUN_5004104a(pfVar7);
            param_2 = (float)(fVar13 + (float10)fVar3);
            pfVar7 = extraout_ECX;
          }
          if (param_2 < fVar3) {
            fVar13 = (float10)FUN_5004104a(pfVar7);
            param_2 = (float)((float10)fVar4 - fVar13);
          }
        }
        for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[7]) {
          for (piVar2 = (int *)*puVar1; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
            fStack_48 = param_2;
            if (fVar4 == fVar3) {
              iVar6 = FUN_50033420((int)ppfStack_44,(int)puVar1,(int)piVar2,*piVar2 + 0x10);
            }
            else {
              pfVar7 = (float *)*piVar2;
              ppfVar9 = &pfStack_3c;
              do {
                *ppfVar9 = pfVar7;
                ppfVar9[1] = (float *)*pfVar7;
                ppfVar10 = ppfVar9 + 3;
                ppfVar9[2] = pfVar12;
                ppfVar9 = ppfVar10;
              } while (ppfVar10 < &pfStack_c);
              uStack_10 = 0;
              fStack_38 = fVar3 - (fStack_20 - fVar3);
              fStack_2c = fVar3;
              while ((fStack_20 <= fStack_48 || (iStack_34 != 0))) {
                if (fStack_48 < fStack_20) {
                  fStack_48 = (fVar4 - fVar3) + fStack_48;
                }
                pfVar8 = (float *)pfStack_18[2];
                if ((pfVar8 == (float *)0x0) || ((pfVar12 != (float *)0x0 && (*pfVar8 == fVar4)))) {
                  pfVar8 = pfStack_18;
                  fStack_40 = fVar4;
                  if (pfVar12 != (float *)0x0) {
                    pfVar8 = pfVar7;
                    fStack_40 = (*pfVar7 - fVar3) + fVar4;
                  }
                }
                else {
                  fStack_40 = *pfVar8;
                }
                pfStack_3c = pfStack_30;
                fStack_38 = fStack_2c;
                pfStack_30 = pfStack_24;
                fStack_2c = fStack_20;
                iVar6 = iStack_1c;
                pfStack_24 = pfStack_18;
                fStack_20 = fStack_14;
                iStack_1c = 0;
                fStack_14 = (fStack_14 - *pfStack_18) + fStack_40;
                iStack_34 = iStack_28;
                iStack_28 = iVar6;
                pfStack_18 = pfVar8;
              }
              if (((param_4 & 0x100) == 0) &&
                 ((pfStack_24 != pfStack_30 ||
                  (((param_4 & 4) == 0 && ((pfStack_30 != pfStack_3c || (pfStack_18 != pfStack_24)))
                   ))))) {
                if ((piVar2[4] == 0) &&
                   (uVar5 = FUN_50010e20(piVar2 + 4,(int)pfStack_30[1]), uVar5 != 0)) {
                  return DAT_50051afc;
                }
                pfVar7 = (float *)piVar2[4];
                if ((param_4 & 4) == 0) {
                  FUN_50032490((int)puVar1,(int)pfStack_3c,(int)pfStack_30,(int)pfStack_24,
                               (int)pfStack_18,fStack_38,fStack_2c,fStack_20,fStack_14,(int)pfVar7,
                               fStack_48,param_4);
                }
                else {
                  uVar5 = param_4;
                  if (DAT_5004fce4 == 0) {
                    fVar13 = ((float10)fStack_48 - (float10)fStack_2c) /
                             ((float10)fStack_20 - (float10)fStack_2c);
                    pfVar8 = pfStack_24;
                    pfVar11 = pfStack_30;
                  }
                  else {
                    fVar13 = FUN_5003fd87();
                    pfVar8 = extraout_ECX_00;
                    pfVar11 = extraout_EDX;
                  }
                  FUN_50032bf0((int)puVar1,(int)pfVar11,(int)pfVar8,(int)pfVar7,(float)fVar13,uVar5)
                  ;
                }
              }
              else {
                pfVar7 = pfStack_30 + 4;
              }
              iVar6 = FUN_50033420((int)ppfStack_44,(int)puVar1,(int)piVar2,(int)pfVar7);
            }
            if (iVar6 != 0) {
              return DAT_50051afc;
            }
          }
        }
      }
    }
  }
  return DAT_50051afc;
}


