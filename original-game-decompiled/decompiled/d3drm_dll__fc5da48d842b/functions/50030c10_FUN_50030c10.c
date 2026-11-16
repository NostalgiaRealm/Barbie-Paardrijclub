
/* ==== FUN_50030c10 @ 50030c10 ==== 
 * signature: undefined4 __cdecl FUN_50030c10(int param_1, int param_2, int param_3, int param_4)
 * body: 50030c10-50031029
 */

undefined4 __cdecl FUN_50030c10(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST0_00;
  float10 fVar8;
  float10 extraout_ST0_01;
  float10 fVar9;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  int local_44;
  float local_40;
  float local_34;
  float local_2c;
  float local_24;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_4 + 0x30);
  if (iVar2 == 0) {
    return 0;
  }
  local_a0 = *(float *)(param_1 + 0xa0);
  local_9c = *(float *)(param_1 + 0xa4);
  local_98 = *(float *)(param_1 + 0xa8);
  local_a8 = *(float *)(param_1 + 0xac);
  if (*(int *)(param_4 + 0x2c) == 3) {
    fVar3 = -*(float *)(iVar2 + 0x114);
    fVar4 = -*(float *)(iVar2 + 0x118);
    fVar5 = -*(float *)(iVar2 + 0x11c);
    local_a4 = fVar4 * local_9c + fVar5 * local_98 + fVar3 * local_a0;
    if (local_a4 < 0.0) {
      local_a4 = -local_a4;
      local_a0 = -local_a0;
      local_9c = -local_9c;
      local_98 = -local_98;
      local_a8 = -local_a8;
    }
    if ((int)local_a4 < 0x38d1b717) {
      local_a4 = 0.0001;
    }
    if (DAT_5004fce4 == 0) {
      fVar6 = (float10)local_a0 / (float10)local_a4;
    }
    else {
      __adj_fdiv_m32((uint)local_a4);
      fVar6 = extraout_ST0;
    }
    if (DAT_5004fce4 == 0) {
      fVar7 = (float10)local_9c / (float10)local_a4;
    }
    else {
      __adj_fdiv_m32((uint)local_a4);
      fVar7 = extraout_ST0_00;
      fVar6 = extraout_ST1;
    }
    if (DAT_5004fce4 == 0) {
      fVar8 = (float10)local_98 / (float10)local_a4;
    }
    else {
      __adj_fdiv_m32((uint)local_a4);
      fVar8 = extraout_ST0_01;
      fVar7 = extraout_ST1_00;
    }
    if (DAT_5004fce4 == 0) {
      fVar9 = (float10)local_a8 / (float10)local_a4;
    }
    else {
      __adj_fdiv_m32((uint)local_a4);
      fVar9 = extraout_ST0_02;
      fVar8 = extraout_ST1_01;
    }
    local_84 = (float)((float10)fVar5 * fVar8 + (float10)fVar4 * fVar7);
    local_78 = 0;
    local_80 = (float)-((float10)fVar4 * fVar6);
    local_7c = (float)-((float10)fVar5 * fVar6);
    local_74 = (float)-((float10)fVar3 * fVar7);
    local_6c = (float)-(fVar7 * (float10)fVar5);
    local_70 = (float)((float10)fVar5 * fVar8 + fVar6 * (float10)fVar3);
    local_68 = 0;
    local_64 = (float)-((float10)fVar3 * fVar8);
    local_60 = (float)-(fVar8 * (float10)fVar4);
    local_5c = (float)((float10)fVar4 * fVar7 + fVar6 * (float10)fVar3);
    local_54 = (float)-((float10)fVar3 * fVar9);
    local_50 = (float)-((float10)fVar4 * fVar9);
    local_4c = (float)-(fVar9 * (float10)fVar5);
    local_58 = 0;
    local_48 = 0x3f800000;
    local_88 = 4;
  }
  else {
    FUN_50011150(&local_88);
    local_54 = -*(float *)(iVar2 + 0x124);
    local_50 = -*(float *)(iVar2 + 0x128);
    local_4c = -*(float *)(iVar2 + 300);
    local_88 = 2;
    FUN_50011150(&local_44);
    local_a8 = -local_54 * local_a0 + -local_50 * local_9c + -local_4c * local_98 + local_a8;
    if (local_a8 <= 0.0) {
      if (0xb8d1b717 < (uint)local_a8) {
        local_a8 = -0.0001;
      }
      local_18 = -local_a8;
      local_34 = local_a0;
      local_24 = local_9c;
      local_14 = local_98;
    }
    else {
      if ((int)local_a8 < 0x38d1b717) {
        local_a8 = 0.0001;
      }
      local_34 = -local_a0;
      local_24 = -local_9c;
      local_14 = -local_98;
      local_18 = local_a8;
    }
    local_4 = 0;
    local_44 = 4;
    local_40 = local_18;
    local_2c = local_18;
    FUN_50011440(&local_88,&local_88,&local_44);
    FUN_50011150(&local_44);
    local_10 = *(undefined4 *)(iVar2 + 0x124);
    local_c = *(undefined4 *)(iVar2 + 0x128);
    local_8 = *(undefined4 *)(iVar2 + 300);
    local_44 = 2;
    FUN_50011440(&local_88,&local_88,&local_44);
  }
  piVar1 = (int *)(param_2 + 0xf0);
  FUN_50011440(piVar1,piVar1,&local_88);
  FUN_50011440((int *)(param_2 + 0x274),piVar1,(int *)(param_3 + 0x48));
  return 1;
}


