
/* ==== FUN_5003c740 @ 5003c740 ==== 
 * signature: uint __stdcall FUN_5003c740(int param_1, int param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8)
 * body: 5003c740-5003cb5f
 */

uint FUN_5003c740(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
                 float param_7,float param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_e0;
  int local_dc;
  int local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54 [4];
  int local_44 [17];
  
  local_dc = 0;
  if (((param_6 == param_3) && (param_7 == param_4)) && (param_8 == param_5)) {
    uVar1 = FUN_500134b0(0x88760316);
  }
  else if ((param_2 == 0) ||
          (uVar2 = FUN_50013530(&local_dc,param_2,&PTR_PTR_5004e668), uVar1 = DAT_50051afc,
          uVar2 == 0)) {
    local_9c = 0;
    local_a0 = 0;
    local_a4 = 0;
    uVar1 = FUN_50013530(&local_e0,param_1,&PTR_PTR_5004e668);
    if (uVar1 == 0) {
      FUN_50015110(local_e0);
      iVar3 = *(int *)(local_e0 + 0x94);
      if (local_dc == iVar3) {
        FUN_50011150(&local_d8);
        uVar1 = FUN_50011280(&local_d8,param_3,param_4,param_5,param_6,param_7,param_8);
        if (uVar1 != 0) {
          return DAT_50051afc;
        }
      }
      else {
        if (local_dc == 0) {
          FUN_50011150(&local_d8);
          uVar1 = FUN_50011280(&local_d8,param_3,param_4,param_5,param_6,param_7,param_8);
          if (uVar1 != 0) {
            return DAT_50051afc;
          }
        }
        else {
          FUN_50015110(local_dc);
          FUN_50011150(&local_d8);
          uVar1 = FUN_50011280(&local_d8,param_3,param_4,param_5,param_6,param_7,param_8);
          if (uVar1 != 0) {
            return DAT_50051afc;
          }
          FUN_50011440(&local_d8,(int *)(local_dc + 0xf0),&local_d8);
        }
        if (iVar3 != DAT_5004e660) {
          FUN_50011d80(&local_d8,&local_d8,(undefined4 *)(iVar3 + 0xf0));
        }
      }
      FUN_50015290(local_e0,local_44);
      FUN_50012340(local_44,local_44);
      FUN_50011440(&local_d8,local_44,&local_d8);
      local_a4 = *(undefined4 *)(local_e0 + 0xe0);
      local_a0 = *(undefined4 *)(local_e0 + 0xe4);
      local_9c = *(undefined4 *)(local_e0 + 0xe8);
      if (*(int *)(local_e0 + 0xac) == 0) {
        *(int *)(local_e0 + 0xac) = 2;
      }
      piVar4 = &local_d8;
      piVar6 = (int *)(local_e0 + 0xac);
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      if (*(char *)(local_e0 + 0xa9) != '\0') {
        puVar5 = (undefined4 *)(local_e0 + 0xac);
        puVar7 = (undefined4 *)(local_e0 + 0x134);
        for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(local_e0 + 0x1c8) = 0;
      }
      *(undefined1 *)(local_e0 + 0xa8) = 1;
      uVar1 = 0;
    }
    else {
      uVar2 = FUN_50011280(&local_d8,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar1 = DAT_50051afc;
      if (uVar2 == 0) {
        local_94 = local_d4;
        local_90 = local_d0;
        local_8c = local_cc;
        local_88 = local_c8;
        local_84 = local_c4;
        local_80 = local_c0;
        local_7c = local_bc;
        local_78 = local_b8;
        local_74 = local_b4;
        local_70 = local_b0;
        local_6c = local_ac;
        local_68 = local_a8;
        local_64 = local_a4;
        local_60 = local_a0;
        local_5c = local_9c;
        local_58 = local_98;
        FUN_50013270(local_54,&local_94);
        uVar1 = FUN_50031ae0(param_1,0x5003c6c0,&DAT_5004fbfc);
      }
    }
  }
  return uVar1;
}


