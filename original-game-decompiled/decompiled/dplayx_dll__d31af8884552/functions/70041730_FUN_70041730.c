
/* ==== FUN_70041730 @ 70041730 ==== 
 * signature: int __cdecl FUN_70041730(int param_1, undefined4 * param_2, int param_3)
 * body: 70041730-70041945
 */

int __cdecl FUN_70041730(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  local_4 = param_2 + 4;
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = FUN_70041670(param_1,1,param_3);
    return iVar1;
  }
  *param_2 = 0x10;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    *local_4 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *local_4 = *(undefined4 *)(param_1 + 0x38);
  }
  local_4 = param_2 + 5;
  if (*(short **)(param_1 + 0xc) != (short *)0x0) {
    uVar2 = FUN_700448b0(*(short **)(param_1 + 0xc));
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    puVar5 = local_4;
    for (uVar3 = (uVar2 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar2 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_4 = (undefined4 *)((int)local_4 + uVar2 * 2);
    FUN_700416c0(param_2 + 3,0,1);
  }
  if (*(short **)(param_1 + 0x10) != (short *)0x0) {
    uVar2 = FUN_700448b0(*(short **)(param_1 + 0x10));
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    puVar5 = local_4;
    for (uVar3 = (uVar2 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar2 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_4 = (undefined4 *)((int)local_4 + uVar2 * 2);
    FUN_700416c0(param_2 + 3,1,1);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = FUN_700416e0((int *)&local_4,*(uint *)(param_1 + 0x18));
    FUN_700416c0(param_2 + 3,4,iVar1);
    uVar2 = *(uint *)(param_1 + 0x18);
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    puVar5 = local_4;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_4 = (undefined4 *)((int)local_4 + *(int *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_700416e0((int *)&local_4,*(uint *)(param_1 + 0x28));
    FUN_700416c0(param_2 + 3,2,iVar1);
    uVar2 = *(uint *)(param_1 + 0x28);
    puVar4 = *(undefined4 **)(param_1 + 0x24);
    puVar5 = local_4;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_4 = (undefined4 *)((int)local_4 + *(int *)(param_1 + 0x28));
  }
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_700416c0(param_2 + 3,8,1);
      *local_4 = *(undefined4 *)(param_1 + 0x44);
      local_4 = local_4 + 1;
    }
    if (*(uint *)(param_1 + 0x54) != 0) {
      puVar4 = *(undefined4 **)(param_1 + 0x48);
      iVar1 = FUN_700416e0((int *)&local_4,*(uint *)(param_1 + 0x54));
      FUN_700416c0(param_2 + 3,6,iVar1);
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
        *local_4 = *(undefined4 *)(puVar4[1] + 8);
        local_4 = local_4 + 1;
      }
    }
  }
  return (int)local_4 - (int)param_2;
}


