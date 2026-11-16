
/* ==== FUN_70055b40 @ 70055b40 ==== 
 * signature: undefined4 __cdecl FUN_70055b40(int param_1, int param_2, int param_3, uint param_4)
 * body: 70055b40-70055c82
 */

undefined4 __cdecl FUN_70055b40(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  SIZE_T SVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_18 [4];
  undefined4 local_8;
  int local_4;
  
  uVar3 = FUN_700448b0(*(short **)(param_2 + 0xc));
  uVar1 = uVar3 * 2;
  uVar4 = FUN_700448b0(*(short **)(param_2 + 0x10));
  uVar7 = uVar4 * 2;
  SVar2 = *(int *)(param_1 + 0x40) + uVar7 + 0x18 + uVar1;
  puVar5 = (undefined4 *)FUN_70057b90(SVar2);
  if (puVar5 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  local_18[0] = 0x79616c70;
  local_18[1] = 0x70010;
  if (param_3 == 0) {
    local_18[1] = 0x70012;
  }
  local_18[3] = *(undefined4 *)(param_2 + 8);
  if (uVar1 == 0) {
    local_8 = 0;
  }
  else {
    puVar9 = *(undefined4 **)(param_2 + 0xc);
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x18 + (int)puVar5);
    for (uVar3 = (uVar3 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    local_8 = 0x18;
  }
  if (uVar7 == 0) {
    local_4 = 0;
  }
  else {
    puVar9 = *(undefined4 **)(param_2 + 0x10);
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 + 0x18 + (int)puVar5);
    for (uVar3 = (uVar4 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    local_4 = uVar1 + 0x18;
  }
  puVar9 = local_18;
  puVar10 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar5);
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  uVar6 = FUN_700550e0(param_1,puVar5,SVar2,param_4);
  FUN_70057c00(puVar5);
  return uVar6;
}


