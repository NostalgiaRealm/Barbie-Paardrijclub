
/* ==== FUN_500293e0 @ 500293e0 ==== 
 * signature: float __cdecl FUN_500293e0(int * * * param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 500293e0-500297d1
 */

float __cdecl
FUN_500293e0(int ***param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int **ppiVar1;
  int ***pppiVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int *piVar8;
  int local_e8;
  int *local_e4;
  int local_e0;
  int *local_dc;
  int **local_d8;
  int ***local_d4;
  int iStack_d0;
  int iStack_cc;
  int *piStack_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float *pfStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 auStack_74 [12];
  undefined4 local_44 [17];
  
  local_d4 = *(int ****)(param_3 + 0x2c);
  local_b8 = 0.0;
  puVar5 = (undefined4 *)(param_2 + 0xf0);
  puVar6 = local_44;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_50029310(param_1,param_2,param_3);
  iVar4 = FUN_50028e30(param_1,local_d4);
  if (iVar4 == 0) {
    local_b8 = DAT_50051afc;
  }
  else {
    local_d8 = local_d4[0x7b];
    local_bc = *(float *)(param_3 + 0x1a6);
    if (local_d4[0x43] == (int **)0x0) {
      iVar3 = FUN_50027560((int)local_d4,*(int *)(iVar4 + 0xc),1,(int *)(iVar4 + 0x10));
      *(int *)(iVar4 + 0xc) = iVar3;
    }
    if (((uint)param_1[0x3b] & 1) == 0) {
      FUN_50028ba0((int)param_1,param_6,param_3,(int *)&local_d8,&fStack_c0);
      ppiVar1 = *(int ***)(param_3 + 0x34);
      pppiVar2 = *(int ****)(param_3 + 0x38);
      iVar3 = *(int *)(param_3 + 0x3c) + (int)ppiVar1;
      iVar4 = *(int *)(param_3 + 0x40) + (int)pppiVar2;
      if ((int)local_d8 < (int)ppiVar1) {
        local_e0 = (int)ppiVar1 - (int)local_d8;
        local_d8 = ppiVar1;
        if (DAT_5004fce4 == 0) {
          fVar7 = (float10)local_e0 / (float10)(int)param_1[0x25];
        }
        else {
          fVar7 = FUN_5003fd87();
          iVar4 = extraout_ECX;
        }
        fStack_b4 = (float)fVar7;
      }
      else {
        fStack_b4 = 0.0;
      }
      if ((int)local_d4 < (int)pppiVar2) {
        local_e0 = (int)pppiVar2 - (int)local_d4;
        local_d4 = pppiVar2;
        if (DAT_5004fce4 == 0) {
          fVar7 = (float10)local_e0 / (float10)(int)param_1[0x26];
        }
        else {
          fVar7 = FUN_5003fd87();
          iVar4 = extraout_ECX_00;
        }
        local_bc = (float)fVar7;
      }
      else {
        local_bc = 0.0;
      }
      if (iVar3 < iStack_d0) {
        local_e0 = iStack_d0 - iVar3;
        iStack_d0 = iVar3;
        if (DAT_5004fce4 == 0) {
          fVar7 = (float10)local_e0 / (float10)(int)param_1[0x25];
        }
        else {
          fVar7 = FUN_5003fd87();
          iVar4 = extraout_ECX_01;
        }
        local_b8 = (float)((float10)1.0 - fVar7);
      }
      else {
        local_b8 = 1.0;
      }
      if (iVar4 < iStack_cc) {
        local_e0 = iStack_cc - iVar4;
        iStack_cc = iVar4;
        if (DAT_5004fce4 == 0) {
          fVar7 = (float10)local_e0 / (float10)(int)param_1[0x26];
        }
        else {
          fVar7 = FUN_5003fd87();
        }
        fStack_b0 = (float)((float10)1.0 - fVar7);
      }
      else {
        fStack_b0 = 1.0;
      }
      uStack_a0 = 0;
      pfStack_9c = (float *)0x0;
      uStack_98 = 0;
      iStack_94 = 0;
      uStack_a4 = 0x14;
      (**(code **)(*local_dc + 0x10))(local_dc,&uStack_a4);
      *pfStack_9c = (float)local_e0;
      pfStack_9c[1] = (float)(int)local_dc;
      pfStack_9c[2] = (float)piStack_c8;
      pfStack_9c[6] = local_bc;
      pfStack_9c[7] = fStack_c4;
      pfStack_9c[8] = (float)(int)local_d8;
      pfStack_9c[9] = (float)(int)local_dc;
      pfStack_9c[10] = (float)piStack_c8;
      pfStack_9c[0xe] = fStack_c0;
      pfStack_9c[0xf] = fStack_c4;
      pfStack_9c[0x10] = (float)(int)local_d8;
      pfStack_9c[0x11] = (float)(int)local_d4;
      pfStack_9c[0x12] = (float)piStack_c8;
      pfStack_9c[0x16] = fStack_c0;
      pfStack_9c[0x17] = local_b8;
      pfStack_9c[0x18] = (float)local_e0;
      pfStack_9c[0x19] = (float)(int)local_d4;
      pfStack_9c[0x1a] = (float)piStack_c8;
      pfStack_9c[0x1e] = local_bc;
      pfStack_9c[0x1f] = local_b8;
      (**(code **)(*local_e4 + 0x14))(local_e4);
      (*(code *)(*local_d4)[8])(local_d4,local_e8,local_b8,2);
    }
    else {
      FUN_50028420(auStack_74,param_6 + 0xf0);
      piVar8 = *(int **)(param_3 + 0x1b6);
      (**(code **)(*piStack_c8 + 0x40))(piStack_c8,piVar8,auStack_74);
      (*(code *)(*local_d4)[8])(local_d4,local_e8,local_b8,1);
      (**(code **)(*piVar8 + 0x1c))(piVar8,&fStack_c0);
      local_e8 = iStack_94;
      local_e4 = piStack_90;
      local_e0 = iStack_8c;
      local_dc = piStack_88;
    }
  }
  local_e8 = local_e8 << 0x10;
  local_e4 = (int *)((int)local_e4 << 0x10);
  local_e0 = local_e0 << 0x10;
  local_dc = (int *)((int)local_dc << 0x10);
  FUN_50028690(*(int *)(param_3 + 0x94),&local_e8,1);
  FUN_50028730((int)local_d4[0x23],*(int *)(param_3 + 0x94));
  puVar5 = local_44;
  puVar6 = (undefined4 *)(param_2 + 0xf0);
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return local_b8;
}


