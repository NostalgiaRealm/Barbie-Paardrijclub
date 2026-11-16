
/* ==== FUN_50030ad0 @ 50030ad0 ==== 
 * signature: uint __cdecl FUN_50030ad0(int param_1, int param_2, int param_3)
 * body: 50030ad0-50030c03
 */

uint __cdecl FUN_50030ad0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_a0;
  uint local_98;
  int local_94;
  undefined4 local_88 [17];
  undefined4 local_44 [17];
  
  local_98 = 0;
  iVar4 = *(int *)(param_1 + 0x94);
  local_94 = param_1 + 0x98;
  if (*(int *)(param_1 + 0x98) == 0) {
    local_a0 = *(int *)(param_3 + 0xae);
    local_94 = *(int *)(param_3 + 0xb6);
  }
  else {
    local_a0 = 1;
  }
  puVar1 = (undefined4 *)(param_2 + 0xf0);
  puVar6 = puVar1;
  puVar7 = local_88;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar5 = 0;
  puVar6 = (undefined4 *)(param_2 + 0x274);
  puVar7 = local_44;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (0 < local_a0) {
    do {
      if (0 < iVar5) {
        puVar6 = local_88;
        puVar7 = puVar1;
        for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      iVar3 = FUN_50030c10(param_1,param_2,param_3,*(int *)(local_94 + iVar5 * 4));
      if (iVar3 != 0) {
        uVar2 = (**(code **)(*(int *)(iVar4 + 0x18) + 0x30))(iVar4,param_2,param_3);
        local_98 = local_98 | uVar2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_a0);
  }
  puVar6 = local_88;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar6 = local_44;
  puVar1 = (undefined4 *)(param_2 + 0x274);
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar1 + 1;
  }
  return local_98;
}


