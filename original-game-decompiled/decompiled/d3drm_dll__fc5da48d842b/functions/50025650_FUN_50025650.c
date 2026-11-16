
/* ==== FUN_50025650 @ 50025650 ==== 
 * signature: undefined __cdecl FUN_50025650(int param_1, int param_2, float param_3)
 * body: 50025650-50025950
 */

void __cdecl FUN_50025650(int param_1,int param_2,float param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float local_1c;
  float local_18;
  float local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)(param_1 + 0x48) & 0x20) == 0) {
    return;
  }
  puVar6 = (uint *)((*(uint *)(param_1 + 0x38) - param_1 == 0x34) - 1 & *(uint *)(param_1 + 0x38));
  local_4 = FUN_5003b1e0(param_2);
  if (puVar6 == (uint *)0x0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if ((uint *)(((int)piVar1 - param_1 == 0x34) - 1 & (uint)piVar1) != puVar6) {
    uVar5 = *(uint *)(param_1 + 0x48);
    if ((((uVar5 & 2) == 0) || ((uint *)*piVar1 != puVar6)) &&
       ((uVar2 = uVar5 & 1, uVar2 == 0 || ((float)puVar6[2] <= param_3)))) {
      if ((uVar5 & 2) != 0) {
        iVar3 = ((int)piVar1 - param_1) + -0x34;
        uVar7 = (iVar3 == 0) - 1 & (uint)piVar1;
        if (*(float *)(uVar7 + 8) - (float)puVar6[2] == 0.0) {
          param_3 = (float)puVar6[2];
        }
        else {
          if (*(float *)(uVar7 + 8) < param_3) {
            fVar9 = (float10)FUN_5004104a(iVar3);
            param_3 = (float)(fVar9 + (float10)(float)puVar6[2]);
            iVar3 = extraout_ECX;
          }
          if (param_3 < (float)puVar6[2]) {
            fVar9 = (float10)FUN_5004104a(iVar3);
            param_3 = (float)((float10)*(float *)(uVar7 + 8) - fVar9);
          }
        }
      }
      while( true ) {
        uVar7 = puVar6[1];
        iVar3 = uVar7 - param_1;
        if ((((iVar3 == 0x34) - 1 & uVar7) == 0) ||
           (param_3 < *(float *)(((iVar3 == 0x34) - 1 & uVar7) + 8))) break;
        puVar6 = (uint *)((iVar3 == 0x34) - 1 & uVar7);
      }
      uVar7 = puVar6[1];
      uVar8 = (uVar7 - param_1 == 0x34) - 1 & uVar7;
      if (uVar8 != 0) {
        if ((uVar5 & 4) == 0) {
          if ((uVar5 & 8) != 0) {
            puVar4 = (uint *)((*puVar6 - param_1 == 0x34) - 1 & *puVar6);
            if (puVar4 == (uint *)0x0) {
              if (uVar2 == 0) {
                puVar4 = (uint *)*piVar1;
                local_1c = (float)puVar6[2] -
                           (*(float *)(((puVar4[1] - param_1 == 0x34) - 1 & puVar4[1]) + 8) -
                           (float)puVar4[2]);
              }
              else {
                local_1c = (float)puVar6[2] -
                           (*(float *)(((uVar7 - param_1 == 0x34) - 1 & uVar7) + 8) -
                           (float)puVar6[2]);
                puVar4 = puVar6;
              }
            }
            else {
              local_1c = (float)puVar4[2];
            }
            uVar5 = (*(uint *)(uVar8 + 4) - param_1 == 0x34) - 1 & *(uint *)(uVar8 + 4);
            if (uVar5 == 0) {
              if (uVar2 == 0) {
                uVar5 = *(uint *)(*(int *)(param_1 + 0x38) + 4);
                local_18 = (*(float *)(uVar5 + 8) -
                           *(float *)(((*(int *)(param_1 + 0x38) - param_1 == 0x34) - 1 &
                                      *(uint *)(param_1 + 0x38)) + 8)) + *(float *)(uVar8 + 8);
              }
              else {
                local_18 = (*(float *)(uVar8 + 8) - (float)puVar6[2]) + *(float *)(uVar8 + 8);
                uVar5 = uVar8;
              }
            }
            else {
              local_18 = *(float *)(uVar5 + 8);
            }
            FUN_50025b70(&local_10,param_3,(int)puVar4,local_1c,(int)puVar6,uVar8,uVar5,local_18);
          }
        }
        else {
          if (DAT_5004fce4 == 0) {
            fVar9 = ((float10)param_3 - (float10)(float)puVar6[2]) /
                    ((float10)*(float *)(uVar8 + 8) - (float10)(float)puVar6[2]);
          }
          else {
            fVar9 = FUN_5003fd87();
          }
          FUN_50025960(&local_10,(float *)(puVar6 + 3),(float *)(uVar8 + 0xc),(float)fVar9);
        }
        goto LAB_5002592b;
      }
    }
  }
  local_10 = (float)puVar6[3];
  local_c = puVar6[4];
  local_8 = puVar6[5];
LAB_5002592b:
  FUN_5003cb60(param_2,local_4,local_10,local_c,local_8);
  return;
}


