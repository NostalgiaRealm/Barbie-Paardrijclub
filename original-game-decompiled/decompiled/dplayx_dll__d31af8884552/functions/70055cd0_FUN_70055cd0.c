
/* ==== FUN_70055cd0 @ 70055cd0 ==== 
 * signature: undefined4 __cdecl FUN_70055cd0(int param_1, undefined4 param_2)
 * body: 70055cd0-70055e0d
 */

undefined4 __cdecl FUN_70055cd0(int param_1,uint param_2)

{
  uint uVar1;
  SIZE_T SVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_64 [25];
  
  local_64[0] = 0x79616c70;
  local_64[1] = 0x7001a;
  piVar10 = *(int **)(param_1 + 0x34);
  piVar12 = local_64 + 5;
  for (iVar7 = 0x14; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar12 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar12 = piVar12 + 1;
  }
  uVar3 = FUN_700448b0(*(short **)(*(int *)(param_1 + 0x34) + 0x30));
  uVar1 = uVar3 * 2;
  uVar4 = FUN_700448b0(*(short **)(*(int *)(param_1 + 0x34) + 0x34));
  uVar8 = uVar4 * 2;
  SVar2 = *(int *)(param_1 + 0x40) + uVar1 + 0xb4 + uVar8;
  puVar5 = (undefined4 *)FUN_70057b90(SVar2);
  if (puVar5 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  if (uVar1 == 0) {
    local_64[3] = 0;
  }
  else {
    puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x30);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x40) + 100 + (int)puVar5);
    for (uVar3 = (uVar3 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    local_64[3] = 100;
  }
  if (uVar8 == 0) {
    local_64[4] = 0;
  }
  else {
    puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x34);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 + 100 + (int)puVar5);
    for (uVar3 = (uVar4 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    local_64[4] = uVar1 + 100;
  }
  piVar10 = local_64;
  piVar12 = (int *)(*(int *)(param_1 + 0x40) + (int)puVar5);
  for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar12 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar12 = piVar12 + 1;
  }
  uVar6 = FUN_700550e0(param_1,puVar5,SVar2,param_2);
  FUN_70057c00(puVar5);
  return uVar6;
}


