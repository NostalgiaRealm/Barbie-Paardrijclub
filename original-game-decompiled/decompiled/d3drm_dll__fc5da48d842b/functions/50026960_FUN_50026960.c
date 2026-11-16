
/* ==== FUN_50026960 @ 50026960 ==== 
 * signature: int * __cdecl FUN_50026960(int param_1, int param_2, undefined4 param_3)
 * body: 50026960-50026d11
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * __cdecl FUN_50026960(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_ESI;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int aiStack_494 [2];
  int local_474;
  uint uStack_470;
  uint local_46c [3];
  undefined1 auStack_460 [4];
  uint uStack_45c;
  int iStack_458;
  int *piStack_444;
  uint uStack_428;
  undefined4 auStack_424 [6];
  uint uStack_40c;
  int iStack_20;
  
  iVar1 = *(int *)(param_1 + 0x20);
  piVar5 = *(int **)(iVar1 + 0x170);
  aiStack_494[1] = 0x50026983;
  uVar3 = FUN_50010e20(&local_474,0x38);
  if (uVar3 != 0) {
    return (int *)0x0;
  }
  *(int *)(local_474 + 0x18) = param_1;
  *(undefined4 *)(local_474 + 0x1c) = 0;
  *(undefined4 *)(local_474 + 0x20) = 0;
  *(undefined4 *)(local_474 + 0x28) = 0;
  *(undefined4 *)(local_474 + 0x24) = param_3;
  *(int *)(local_474 + 0x2c) = param_2;
  puVar6 = local_46c;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_46c[0] = 0x6c;
  piVar8 = *(int **)(param_1 + 0x5c);
  aiStack_494[1] = 0x50026a09;
  (**(code **)(*piVar8 + 0x58))();
  if (*(int *)(iVar1 + 0x68) == 0) {
    uStack_470 = uStack_470 & 0xfffdffff;
    uStack_40c = uStack_40c & 0xffbffff7;
  }
  if (0 < param_2) {
    do {
      local_46c[1] = local_46c[1] >> 1;
      local_46c[0] = local_46c[0] >> 1;
      if (((uStack_40c & 0x400000) != 0) && (1 < uStack_45c)) {
        uStack_45c = uStack_45c - 1;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if (local_46c[1] == 0) {
    local_46c[1] = 1;
  }
  if (local_46c[0] == 0) {
    local_46c[0] = 1;
  }
  uVar3 = uStack_470 & 0xffff5fff;
  uVar2 = uStack_40c & 0xcffbffff;
  if (uStack_45c == 0) {
    uStack_45c = 0;
    uVar3 = uStack_470 & 0xfffd5fff;
    uVar2 = uStack_40c & 0xcfbbffff;
  }
  uStack_40c = uVar2;
  uStack_470 = uVar3;
  if ((uStack_428 & 8) != 0) {
    if (local_46c[1] == 1) {
      local_46c[1] = 2;
    }
    if (local_46c[0] == 1) {
      local_46c[0] = 2;
    }
  }
  if (param_1 == 0) {
    uStack_40c = uStack_40c & 0xffffb7ff | 0x800;
  }
  else {
    uStack_40c = uStack_40c & 0xffffb7ff | 0x4000;
  }
  aiStack_494[1] = 0;
  uStack_40c = uStack_40c | 0x4000000;
  aiStack_494[0] = unaff_ESI + 0x30;
  iVar4 = (**(code **)(*piVar5 + 0x18))();
  if (iVar4 != 0) {
    FUN_50010ea0((int)piVar8);
    return (int *)0x0;
  }
  puVar10 = (undefined4 *)piVar8[0xc];
  iVar4 = (**(code **)*puVar10)(puVar10,&DAT_5004b0d0,piVar8 + 0xd);
  if (iVar4 != 0) {
    (**(code **)(*piStack_444 + 8))(piStack_444);
    FUN_50010ea0((int)piVar5);
    return (int *)0x0;
  }
  uVar3 = 0x44;
  if (((uint)piStack_444 & 0x20) == 0) {
    uVar3 = ((uint)piStack_444 & 8) >> 3;
  }
  if (uVar3 != 0) {
    iVar9 = 0;
    puVar7 = auStack_424;
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    piVar8 = aiStack_494;
    iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,uVar3,auStack_424);
    piVar5 = *(int **)(iVar9 + 0x30);
    if (iVar4 != 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_50010ea0((int)piVar8);
      return (int *)0x0;
    }
    (**(code **)(*piVar5 + 0x7c))(piVar5,puVar10);
    (**(code **)(*piVar8 + 8))(piVar8);
  }
  if (*(int *)(iStack_20 + 0x28) != 0) {
    **(int **)(iStack_20 + 0x28) = (int)&uStack_470;
  }
  piVar5 = (int *)(iVar1 + 0x158);
  *(int **)(iStack_20 + 0x28) = &local_474;
  if (*piVar5 != 0) {
    *(uint **)(*piVar5 + 8) = local_46c + 1;
  }
  *piVar5 = (int)&local_474;
  if (iStack_458 == 0) {
    if (*(int *)(*(int *)(uStack_45c + 0x20) + 0x15c) != 0) {
      *(undefined1 **)(*(int *)(*(int *)(uStack_45c + 0x20) + 0x15c) + 0x10) = auStack_460;
    }
    *(int **)(*(int *)(uStack_45c + 0x20) + 0x15c) = &local_474;
  }
  return &local_474;
}


