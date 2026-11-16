
/* ==== FUN_70041060 @ 70041060 ==== 
 * signature: uint __cdecl FUN_70041060(int param_1, int * param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 70041060-70041467
 */

uint __cdecl
FUN_70041060(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  DWORD DVar5;
  uint *puVar6;
  uint *puVar7;
  uint *local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  uint *local_4;
  
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_20 = 0;
  local_34 = (uint *)(*param_2 + (int)param_2);
  if ((param_2[1] & 1U) == 0) {
    local_1c = FUN_70041020((int *)&local_34,3);
    local_18 = 0;
  }
  else {
    local_18 = FUN_70041020((int *)&local_34,3);
    local_1c = param_2[2];
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(uint *)(*(int *)(param_1 + 0x1c) + 8) == local_1c)) {
    local_2c = 1;
  }
  uVar1 = FUN_70041000(param_2[3],0,'\x01');
  puVar7 = local_34;
  puVar6 = (uint *)0x0;
  if (uVar1 != 0) {
    iVar2 = FUN_700448b0((short *)local_34);
    local_34 = (uint *)((int)local_34 + iVar2 * 2);
    puVar6 = puVar7;
  }
  uVar1 = FUN_70041000(param_2[3],1,'\x01');
  puVar7 = local_34;
  local_4 = (uint *)0x0;
  if (uVar1 != 0) {
    iVar2 = FUN_700448b0((short *)local_34);
    local_34 = (uint *)((int)local_34 + iVar2 * 2);
    local_4 = puVar7;
  }
  local_c = 0;
  local_10 = 0x10;
  local_8 = puVar6;
  uVar1 = FUN_70041000(param_2[3],4,'\x02');
  puVar7 = (uint *)0x0;
  if (uVar1 != 0) {
    local_24 = FUN_70041020((int *)&local_34,uVar1);
    puVar7 = local_34;
    local_34 = (uint *)(local_24 + (int)local_34);
  }
  uVar1 = FUN_70041000(param_2[3],2,'\x02');
  puVar6 = (uint *)0x0;
  if (uVar1 != 0) {
    local_28 = FUN_70041020((int *)&local_34,uVar1);
    puVar6 = local_34;
    local_34 = (uint *)(local_28 + (int)local_34);
  }
  param_2[1] = param_2[1] & 0xfffffff7;
  uVar1 = FUN_70041000(param_2[3],8,'\x01');
  if (uVar1 != 0) {
    local_20 = *local_34;
    local_34 = local_34 + 1;
  }
  *param_5 = local_34;
  if (local_2c == 0) {
    if (param_4 == 0) {
      uVar1 = FUN_70049ae0(param_1,&local_14,(int)&local_10,puVar7,local_24,param_2[1],local_20);
      local_30 = local_14;
    }
    else {
      uVar1 = FUN_700497e0(param_1,&local_30,(int)&local_10,0,puVar7,local_24,param_2[1],
                           (short *)0x0);
    }
    if (-1 < (int)uVar1) {
      *(uint *)(local_30 + 0x34) = local_1c;
      *(uint *)(local_30 + 0x38) = local_18;
      if (*(int *)(local_30 + 0x38) == 1) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
      }
      if (local_28 != 0) {
        uVar3 = FUN_70057b90(local_28);
        *(undefined4 *)(local_30 + 0x24) = uVar3;
        if (*(int *)(local_30 + 0x24) == 0) {
          return 0x8007000e;
        }
        *(uint *)(local_30 + 0x28) = local_28;
        puVar7 = *(uint **)(local_30 + 0x24);
        for (uVar1 = local_28 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar1 = local_28 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(char *)puVar7 = (char)*puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          puVar7 = (uint *)((int)puVar7 + 1);
        }
      }
      *(int *)(local_30 + 8) = param_2[2];
      if ((((*(int *)(param_1 + 0x34) != 0) &&
           ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x100) != 0)) &&
          (*(int *)(param_1 + 0x1c) != 0)) &&
         ((((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) != 0 &&
           ((*(uint *)(local_30 + 4) & 8) == 0)) && ((*(uint *)(local_30 + 4) & 1) != 0)))) {
        uVar3 = FUN_70051770(param_1,*(uint *)(local_30 + 8));
        *(undefined4 *)(local_30 + 0x60) = uVar3;
      }
      if ((*(uint *)(local_30 + 4) & 0x80) == 0) {
        FUN_700515a0(param_1,local_30,(uint *)(local_30 + 8),1);
      }
      if (param_4 == 0) {
        local_2c = FUN_70049a50(param_1,local_30,1,param_3);
      }
      else {
        local_2c = FUN_70049770(param_1,local_30,0,param_3);
        if (*(int *)(param_1 + 0x68) != 0) {
          local_2c = FUN_70048ca0(*(int *)(param_1 + 4),*(uint *)(*(int *)(param_1 + 0x68) + 8),
                                  *(uint *)(local_30 + 8),0);
        }
      }
      puVar7 = local_34;
      if (param_4 == 0) {
        if (local_20 != 0) {
          local_2c = FUN_70048930(*(int *)(param_1 + 4),local_20,*(uint *)(local_30 + 8),0,0);
        }
        uVar1 = 0;
        uVar4 = FUN_70041000(param_2[3],6,'\x02');
        if (uVar4 != 0) {
          uVar1 = FUN_70041020((int *)&local_34,uVar4);
          puVar7 = local_34;
        }
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          local_2c = FUN_70048ca0(*(int *)(param_1 + 4),param_2[2],*puVar7,0);
          puVar7 = puVar7 + 1;
        }
        *param_5 = puVar7;
        uVar1 = local_2c;
      }
      else {
        DVar5 = GetTickCount();
        *(DWORD *)(local_30 + 0x50) = DVar5;
        uVar1 = local_2c;
      }
    }
    return uVar1;
  }
  return 0;
}


