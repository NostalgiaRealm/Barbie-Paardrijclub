
/* ==== FUN_50021c40 @ 50021c40 ==== 
 * signature: undefined4 __cdecl FUN_50021c40(int param_1, uint param_2)
 * body: 50021c40-50021d52
 */

undefined4 __cdecl FUN_50021c40(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  undefined4 *local_4;
  
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((int)param_2 < (int)*(uint *)(param_1 + 0x18)) {
    uVar3 = param_2;
  }
  if (3 < (int)param_2) {
    uVar1 = FUN_50010e20((int *)&local_8,param_2 * 8);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
    local_4 = local_8 + param_2;
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    puVar5 = local_8;
    for (uVar1 = uVar3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x24);
    puVar5 = local_4;
    for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_50010ea0(*(int *)(param_1 + 0x20));
    }
    *(undefined4 **)(param_1 + 0x20) = local_8;
    *(undefined4 **)(param_1 + 0x24) = local_4;
    *(uint *)(param_1 + 0x1c) = param_2;
    *(uint *)(param_1 + 0x18) = param_2;
    *(undefined4 **)(param_1 + 0x24) = local_8 + param_2;
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    puVar5 = (undefined4 *)(param_1 + 0x2c);
    for (uVar1 = uVar3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x24);
    puVar5 = (undefined4 *)(param_1 + 0x38);
    for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    FUN_50010ea0(*(int *)(param_1 + 0x20));
  }
  *(uint *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x20) = param_1 + 0x2c;
  *(int *)(param_1 + 0x24) = param_1 + 0x38;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}


