
/* ==== FUN_522271d0 @ 522271d0 ==== 
 * signature: undefined __cdecl FUN_522271d0(int param_1)
 * body: 522271d0-5222756e
 */

void __cdecl FUN_522271d0(int param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int *local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar4 = *(int **)(param_1 + 0x21c);
  if (piVar4 != (int *)0x0) {
    local_10 = (int *)(param_1 + 0x218);
    iVar2 = param_1 + 0x9c;
    *(undefined4 *)(param_1 + 0x158) = 0;
    local_14 = 0;
    if (0 < *local_10) {
      do {
        if ((piVar4[2] != 0) && ((piVar4[0x24] & 1U) != 0)) {
          if (piVar4[1] == 1) {
            local_18 = FUN_522276c0(iVar2,&local_c);
          }
          else {
            local_18 = FUN_522277d0(iVar2,&local_c);
          }
          local_30 = (float)piVar4[7] - *(float *)(param_1 + 0xd8);
          local_2c = (float)piVar4[8] - *(float *)(param_1 + 0xdc);
          local_28 = (float)piVar4[9] - *(float *)(param_1 + 0xe0);
          FUN_52227570((float *)(piVar4 + 10),&local_30,iVar2);
          if (local_18 == 0) {
            piVar4[0x24] = piVar4[0x24] | 0x100000;
          }
          else if (piVar4[1] == 1) {
            piVar4[10] = (int)((float)piVar4[10] * local_c);
            piVar4[0xb] = (int)((float)piVar4[0xb] * local_8);
            piVar4[0xc] = (int)((float)piVar4[0xc] * local_4);
          }
          else {
            piVar4[0x19] = (int)local_c;
            piVar4[0x1a] = (int)local_8;
            piVar4[0x1b] = (int)local_4;
            piVar4[0x24] = piVar4[0x24] & 0xffefffff;
          }
          if (*piVar4 != 1) {
            pfVar1 = (float *)(piVar4 + 0x10);
            FUN_52227570(pfVar1,(float *)(piVar4 + 0xd),iVar2);
            FUN_52227640(pfVar1);
            *pfVar1 = -*pfVar1;
            piVar4[0x11] = (int)-(float)piVar4[0x11];
            piVar4[0x12] = (int)-(float)piVar4[0x12];
            if (*piVar4 == 4) {
              *pfVar1 = (float)piVar4[10];
              piVar4[0x11] = piVar4[0xb];
              piVar4[0x12] = piVar4[0xc];
            }
            if ((piVar4[1] != 1) && (local_18 != 0)) {
              if (DAT_5223c7e0 == 0) {
                fVar5 = (float10)*pfVar1 / (float10)(float)piVar4[0x19];
              }
              else {
                __adj_fdiv_m32(piVar4[0x19]);
                fVar5 = extraout_ST0;
              }
              *pfVar1 = (float)fVar5;
              if (DAT_5223c7e0 == 0) {
                fVar5 = (float10)(float)piVar4[0x11] / (float10)(float)piVar4[0x1a];
              }
              else {
                __adj_fdiv_m32(piVar4[0x1a]);
                fVar5 = extraout_ST0_00;
              }
              piVar4[0x11] = (int)(float)fVar5;
              if (DAT_5223c7e0 == 0) {
                fVar5 = (float10)(float)piVar4[0x12] / (float10)(float)piVar4[0x1b];
              }
              else {
                __adj_fdiv_m32(piVar4[0x1b]);
                fVar5 = extraout_ST0_01;
              }
              piVar4[0x12] = (int)(float)fVar5;
            }
            FUN_52227640(pfVar1);
          }
          local_30 = -*(float *)(param_1 + 0x8c);
          local_2c = -*(float *)(param_1 + 0x90);
          local_28 = -*(float *)(param_1 + 0x94);
          FUN_52227570(&local_24,&local_30,param_1 + 0x50);
          if (piVar4[1] != 1) {
            if (((0.0001 <= ABS((float)piVar4[7] - local_24)) ||
                (0.0001 <= ABS((float)piVar4[8] - local_20))) ||
               (0.0001 <= ABS((float)piVar4[9] - local_1c))) {
              uVar3 = piVar4[0x24] & 0xffdfffff;
            }
            else {
              uVar3 = piVar4[0x24] | 0x200000;
            }
            piVar4[0x24] = uVar3;
          }
          FUN_522275d0(&local_24,&local_24,iVar2);
          if (piVar4[1] == 1) {
            FUN_52227640(&local_24);
            if (*piVar4 == 3) {
              local_30 = (float)piVar4[0x10];
              local_2c = (float)piVar4[0x11];
              local_28 = (float)piVar4[0x12];
            }
            else {
              local_30 = (float)piVar4[10];
              local_2c = (float)piVar4[0xb];
              local_28 = (float)piVar4[0xc];
            }
            FUN_52227640(&local_30);
            piVar4[0x13] = (int)(local_24 + local_30);
            piVar4[0x14] = (int)(local_20 + local_2c);
            piVar4[0x15] = (int)(local_1c + local_28);
            FUN_52227640((float *)(piVar4 + 0x13));
          }
          else if ((piVar4[0x24] & 0x100000U) == 0) {
            if (DAT_5223c7e0 == 0) {
              fVar5 = (float10)local_24 / (float10)(float)piVar4[0x19];
            }
            else {
              __adj_fdiv_m32(piVar4[0x19]);
              fVar5 = extraout_ST0_02;
            }
            piVar4[0x16] = (int)(float)fVar5;
            if (DAT_5223c7e0 == 0) {
              fVar5 = (float10)local_20 / (float10)(float)piVar4[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar4[0x1a]);
              fVar5 = extraout_ST0_03;
            }
            piVar4[0x17] = (int)(float)fVar5;
            if (DAT_5223c7e0 == 0) {
              fVar5 = (float10)local_1c / (float10)(float)piVar4[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar4[0x1b]);
              fVar5 = extraout_ST0_04;
            }
            piVar4[0x18] = (int)(float)fVar5;
          }
          else {
            piVar4[0x16] = (int)local_24;
            piVar4[0x17] = (int)local_20;
            piVar4[0x18] = (int)local_1c;
          }
        }
        piVar4 = piVar4 + 0x25;
        local_14 = local_14 + 1;
      } while (local_14 < *local_10);
    }
  }
  return;
}


