
/* ==== FUN_54445100 @ 54445100 ==== 
 * signature: undefined __cdecl FUN_54445100(int param_1)
 * body: 54445100-54445491
 */

void __cdecl FUN_54445100(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    local_10 = 0;
    iVar3 = **(int **)(param_1 + 0x1c);
    pfVar2 = (float *)(iVar3 + 0xdc);
    *(undefined4 *)(iVar3 + 0x1b4) = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        if ((piVar5[2] != 0) && ((piVar5[0x24] & 1U) != 0)) {
          if (piVar5[1] == 1) {
            local_14 = FUN_54445570(pfVar2,&local_c);
          }
          else {
            local_14 = FUN_54445680(pfVar2,&local_c);
          }
          local_2c = (float)piVar5[7] - *(float *)(iVar3 + 0x10c);
          local_28 = (float)piVar5[8] - *(float *)(iVar3 + 0x110);
          local_24 = (float)piVar5[9] - *(float *)(iVar3 + 0x114);
          FUN_544454a0((float *)(piVar5 + 10),&local_2c,pfVar2);
          if (local_14 == 0) {
            piVar5[0x24] = piVar5[0x24] | 0x100000;
          }
          else if (piVar5[1] == 1) {
            piVar5[10] = (int)((float)piVar5[10] * local_c);
            piVar5[0xb] = (int)((float)piVar5[0xb] * local_8);
            piVar5[0xc] = (int)((float)piVar5[0xc] * local_4);
          }
          else {
            piVar5[0x19] = (int)local_c;
            piVar5[0x1a] = (int)local_8;
            piVar5[0x1b] = (int)local_4;
            piVar5[0x24] = piVar5[0x24] & 0xffefffff;
          }
          pfVar1 = (float *)(piVar5 + 0x10);
          FUN_544454a0(pfVar1,(float *)(piVar5 + 0xd),pfVar2);
          FUN_54443290(pfVar1);
          *pfVar1 = -*pfVar1;
          piVar5[0x11] = (int)-(float)piVar5[0x11];
          piVar5[0x12] = (int)-(float)piVar5[0x12];
          if (*piVar5 == 4) {
            *pfVar1 = (float)piVar5[10];
            piVar5[0x11] = piVar5[0xb];
            piVar5[0x12] = piVar5[0xc];
          }
          if ((piVar5[1] != 1) && (local_14 != 0)) {
            if (DAT_5449b6dc == 0) {
              fVar6 = (float10)*pfVar1 / (float10)(float)piVar5[0x19];
            }
            else {
              __adj_fdiv_m32(piVar5[0x19]);
              fVar6 = extraout_ST0;
            }
            *pfVar1 = (float)fVar6;
            if (DAT_5449b6dc == 0) {
              fVar6 = (float10)(float)piVar5[0x11] / (float10)(float)piVar5[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1a]);
              fVar6 = extraout_ST0_00;
            }
            piVar5[0x11] = (int)(float)fVar6;
            if (DAT_5449b6dc == 0) {
              fVar6 = (float10)(float)piVar5[0x12] / (float10)(float)piVar5[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1b]);
              fVar6 = extraout_ST0_01;
            }
            piVar5[0x12] = (int)(float)fVar6;
          }
          FUN_54443290(pfVar1);
          local_2c = -*(float *)(iVar3 + 0xcc);
          local_28 = -*(float *)(iVar3 + 0xd0);
          local_24 = -*(float *)(iVar3 + 0xd4);
          FUN_544454a0(&local_20,&local_2c,(float *)(iVar3 + 0x9c));
          if (piVar5[1] != 1) {
            if (((0.0001 <= ABS((float)piVar5[7] - local_20)) ||
                (0.0001 <= ABS((float)piVar5[8] - local_1c))) ||
               (0.0001 <= ABS((float)piVar5[9] - local_18))) {
              uVar4 = piVar5[0x24] & 0xffdfffff;
            }
            else {
              uVar4 = piVar5[0x24] | 0x200000;
            }
            piVar5[0x24] = uVar4;
          }
          FUN_54445500(&local_20,&local_20,pfVar2);
          if (piVar5[1] == 1) {
            FUN_54443290(&local_20);
            if (*piVar5 == 3) {
              local_2c = *pfVar1;
              local_28 = (float)piVar5[0x11];
              local_24 = (float)piVar5[0x12];
            }
            else {
              local_2c = (float)piVar5[10];
              local_28 = (float)piVar5[0xb];
              local_24 = (float)piVar5[0xc];
            }
            FUN_54443290(&local_2c);
            piVar5[0x13] = (int)(local_20 + local_2c);
            piVar5[0x14] = (int)(local_1c + local_28);
            piVar5[0x15] = (int)(local_18 + local_24);
            FUN_54443290((float *)(piVar5 + 0x13));
          }
          else if ((piVar5[0x24] & 0x100000U) == 0) {
            if (DAT_5449b6dc == 0) {
              fVar6 = (float10)local_20 / (float10)(float)piVar5[0x19];
            }
            else {
              __adj_fdiv_m32(piVar5[0x19]);
              fVar6 = extraout_ST0_02;
            }
            piVar5[0x16] = (int)(float)fVar6;
            if (DAT_5449b6dc == 0) {
              fVar6 = (float10)local_1c / (float10)(float)piVar5[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1a]);
              fVar6 = extraout_ST0_03;
            }
            piVar5[0x17] = (int)(float)fVar6;
            if (DAT_5449b6dc == 0) {
              fVar6 = (float10)local_18 / (float10)(float)piVar5[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1b]);
              fVar6 = extraout_ST0_04;
            }
            piVar5[0x18] = (int)(float)fVar6;
          }
          else {
            piVar5[0x16] = (int)local_20;
            piVar5[0x17] = (int)local_1c;
            piVar5[0x18] = (int)local_18;
          }
        }
        piVar5 = piVar5 + 0x25;
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)(param_1 + 0x20));
    }
  }
  return;
}


