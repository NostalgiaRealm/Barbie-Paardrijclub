
/* ==== FUN_700546c0 @ 700546c0 ==== 
 * signature: uint __cdecl FUN_700546c0(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 700546c0-70054976
 */

uint __cdecl FUN_700546c0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int local_1c;
  uint local_18;
  int local_14;
  undefined1 local_10 [8];
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar6 = *(int *)(param_2 + 0xc);
  if (iVar6 != 0) {
    local_8 = *(int *)(param_2 + 0x24) + param_2;
  }
  local_4 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    local_4 = *(int *)(param_2 + 0x24) + iVar6 + param_2;
  }
  uVar3 = *(uint *)(param_2 + 4);
  uVar4 = uVar3 & 0xfffffff7;
  puVar5 = (undefined4 *)
           (*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x24) + iVar6 + *(int *)(param_2 + 0x10) +
           param_2);
  if (param_4 == 0) {
    uVar4 = FUN_70049ae0(param_1,&local_14,(int)local_10,puVar5,*(uint *)(param_2 + 0x18),uVar4,0);
    local_1c = local_14;
  }
  else {
    uVar4 = FUN_700497e0(param_1,&local_1c,(int)local_10,0,puVar5,*(uint *)(param_2 + 0x18),uVar4,
                         (short *)0x0);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if ((uVar3 & 1) != 0) {
      FUN_700546a0(param_1,local_1c);
    }
  }
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  *(undefined4 *)(local_1c + 0x34) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(local_1c + 0x38) = *(undefined4 *)(param_2 + 0x28);
  if (*(int *)(local_1c + 0x38) == 1) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
  }
  if (*(SIZE_T *)(param_2 + 0x14) != 0) {
    uVar1 = FUN_70057b90(*(SIZE_T *)(param_2 + 0x14));
    *(undefined4 *)(local_1c + 0x24) = uVar1;
    if (*(int *)(local_1c + 0x24) == 0) {
      return 0x8007000e;
    }
    *(undefined4 *)(local_1c + 0x28) = *(undefined4 *)(param_2 + 0x14);
    uVar3 = *(uint *)(param_2 + 0x14);
    puVar5 = (undefined4 *)
             (*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x24) +
             param_2);
    puVar7 = *(undefined4 **)(local_1c + 0x24);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
  }
  *(undefined4 *)(local_1c + 8) = *(undefined4 *)(param_2 + 8);
  if (((((*(int *)(param_1 + 0x34) != 0) && ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x100) != 0)
        ) && (*(int *)(param_1 + 0x1c) != 0)) &&
      (((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) != 0 && ((*(uint *)(local_1c + 4) & 8) == 0)))
      ) && ((*(uint *)(local_1c + 4) & 1) != 0)) {
    uVar1 = FUN_70051770(param_1,*(uint *)(local_1c + 8));
    *(undefined4 *)(local_1c + 0x60) = uVar1;
  }
  if ((*(uint *)(local_1c + 4) & 0x80) == 0) {
    FUN_700515a0(param_1,local_1c,(uint *)(local_1c + 8),1);
  }
  if (param_4 == 0) {
    local_18 = FUN_70049a50(param_1,local_1c,1,param_3);
  }
  else {
    local_18 = FUN_70049770(param_1,local_1c,0,param_3);
    if (*(int *)(param_1 + 0x68) != 0) {
      local_18 = FUN_70048ca0(*(int *)(param_1 + 4),*(uint *)(*(int *)(param_1 + 0x68) + 8),
                              *(uint *)(local_1c + 8),0);
    }
  }
  if (param_4 == 0) {
    if ((4 < *(uint *)(local_1c + 0x38)) && (*(int *)(param_2 + 0x2c) != 0)) {
      *(int *)(local_14 + 0x44) = *(int *)(param_2 + 0x2c);
      local_18 = FUN_70048930(*(int *)(param_1 + 4),*(uint *)(param_2 + 0x2c),
                              *(uint *)(local_14 + 8),0,0);
    }
    puVar8 = (uint *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x18) + *(int *)(param_2 + 0xc)
                      + *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x24) + param_2);
    for (iVar6 = *(int *)(param_2 + 0x1c); iVar6 != 0; iVar6 = iVar6 + -1) {
      uVar3 = *puVar8;
      puVar8 = puVar8 + 1;
      local_18 = FUN_70048ca0(*(int *)(param_1 + 4),*(uint *)(param_2 + 8),uVar3,0);
    }
  }
  else {
    DVar2 = GetTickCount();
    *(DWORD *)(local_1c + 0x50) = DVar2;
  }
  return local_18;
}


