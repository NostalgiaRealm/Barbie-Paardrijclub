
/* ==== FUN_54442470 @ 54442470 ==== 
 * signature: undefined __cdecl FUN_54442470(int param_1)
 * body: 54442470-54442862
 */

void __cdecl FUN_54442470(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar6 = *(int **)(param_1 + 0x24);
  if (piVar6 != (int *)0x0) {
    iVar3 = **(int **)(param_1 + 0x1c);
    pfVar1 = (float *)(iVar3 + 0xdc);
    if (piVar6[1] == 1) {
      local_28 = (float)FUN_54442940(pfVar1,&local_c);
    }
    else {
      local_28 = (float)FUN_54442a50(pfVar1,&local_c);
    }
    if (*(int *)(**(int **)(param_1 + 0x1c) + 0x1b4) != 0) {
      local_10 = 0;
      *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x1b4) = 0;
      if (0 < *(int *)(param_1 + 0x20)) {
        do {
          if ((piVar6[2] != 0) && ((piVar6[0x24] & 1U) != 0)) {
            local_1c = (float)piVar6[7] - *(float *)(iVar3 + 0x10c);
            local_18 = (float)piVar6[8] - *(float *)(iVar3 + 0x110);
            local_14 = (float)piVar6[9] - *(float *)(iVar3 + 0x114);
            FUN_54442870((float *)(piVar6 + 10),&local_1c,pfVar1);
            if (local_28 == 0.0) {
              piVar6[0x24] = piVar6[0x24] | 0x100000;
            }
            else if (piVar6[1] == 1) {
              piVar6[10] = (int)((float)piVar6[10] * local_c);
              piVar6[0xb] = (int)((float)piVar6[0xb] * local_8);
              piVar6[0xc] = (int)((float)piVar6[0xc] * local_4);
            }
            else {
              piVar6[0x19] = (int)local_c;
              piVar6[0x1a] = (int)local_8;
              piVar6[0x1b] = (int)local_4;
              piVar6[0x24] = piVar6[0x24] & 0xffefffff;
            }
            if (*piVar6 != 1) {
              pfVar2 = (float *)(piVar6 + 0x10);
              FUN_54442870(pfVar2,(float *)(piVar6 + 0xd),pfVar1);
              FUN_54441e10(pfVar2);
              *pfVar2 = -*pfVar2;
              piVar6[0x11] = (int)-(float)piVar6[0x11];
              piVar6[0x12] = (int)-(float)piVar6[0x12];
              if (*piVar6 == 4) {
                *pfVar2 = (float)piVar6[10];
                piVar6[0x11] = piVar6[0xb];
                piVar6[0x12] = piVar6[0xc];
              }
              if ((piVar6[1] != 1) && (local_28 != 0.0)) {
                if (DAT_544687ac == 0) {
                  fVar7 = (float10)*pfVar2 / (float10)(float)piVar6[0x19];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x19]);
                  fVar7 = extraout_ST0;
                }
                *pfVar2 = (float)fVar7;
                if (DAT_544687ac == 0) {
                  fVar7 = (float10)(float)piVar6[0x11] / (float10)(float)piVar6[0x1a];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x1a]);
                  fVar7 = extraout_ST0_00;
                }
                piVar6[0x11] = (int)(float)fVar7;
                if (DAT_544687ac == 0) {
                  fVar7 = (float10)(float)piVar6[0x12] / (float10)(float)piVar6[0x1b];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x1b]);
                  fVar7 = extraout_ST0_01;
                }
                piVar6[0x12] = (int)(float)fVar7;
              }
              FUN_54441e10(pfVar2);
            }
          }
          piVar6 = piVar6 + 0x25;
          local_10 = local_10 + 1;
        } while (local_10 < *(int *)(param_1 + 0x20));
      }
    }
    iVar5 = 0;
    piVar6 = *(int **)(param_1 + 0x24);
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        if ((piVar6[2] != 0) && ((piVar6[0x24] & 1U) != 0)) {
          local_1c = -*(float *)(iVar3 + 0xcc);
          local_18 = -*(float *)(iVar3 + 0xd0);
          local_14 = -*(float *)(iVar3 + 0xd4);
          FUN_54442870(&local_28,&local_1c,(float *)(iVar3 + 0x9c));
          if (piVar6[1] != 1) {
            if (((0.0001 <= ABS((float)piVar6[7] - local_28)) ||
                (0.0001 <= ABS((float)piVar6[8] - local_24))) ||
               (0.0001 <= ABS((float)piVar6[9] - local_20))) {
              uVar4 = piVar6[0x24] & 0xffdfffff;
            }
            else {
              uVar4 = piVar6[0x24] | 0x200000;
            }
            piVar6[0x24] = uVar4;
          }
          FUN_544428d0(&local_28,&local_28,pfVar1);
          if (piVar6[1] == 1) {
            FUN_54441e10(&local_28);
            if (*piVar6 == 3) {
              local_1c = (float)piVar6[0x10];
              local_18 = (float)piVar6[0x11];
              local_14 = (float)piVar6[0x12];
            }
            else {
              local_1c = (float)piVar6[10];
              local_18 = (float)piVar6[0xb];
              local_14 = (float)piVar6[0xc];
            }
            FUN_54441e10(&local_1c);
            piVar6[0x13] = (int)(local_28 + local_1c);
            piVar6[0x14] = (int)(local_24 + local_18);
            piVar6[0x15] = (int)(local_20 + local_14);
            FUN_54441e10((float *)(piVar6 + 0x13));
          }
          else if ((piVar6[0x24] & 0x100000U) == 0) {
            if (DAT_544687ac == 0) {
              fVar7 = (float10)local_28 / (float10)(float)piVar6[0x19];
            }
            else {
              __adj_fdiv_m32(piVar6[0x19]);
              fVar7 = extraout_ST0_02;
            }
            piVar6[0x16] = (int)(float)fVar7;
            if (DAT_544687ac == 0) {
              fVar7 = (float10)local_24 / (float10)(float)piVar6[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar6[0x1a]);
              fVar7 = extraout_ST0_03;
            }
            piVar6[0x17] = (int)(float)fVar7;
            if (DAT_544687ac == 0) {
              fVar7 = (float10)local_20 / (float10)(float)piVar6[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar6[0x1b]);
              fVar7 = extraout_ST0_04;
            }
            piVar6[0x18] = (int)(float)fVar7;
          }
          else {
            piVar6[0x16] = (int)local_28;
            piVar6[0x17] = (int)local_24;
            piVar6[0x18] = (int)local_20;
          }
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 0x25;
      } while (iVar5 < *(int *)(param_1 + 0x20));
    }
  }
  return;
}


