
/* ==== FUN_70054aa0 @ 70054aa0 ==== 
 * signature: int __cdecl FUN_70054aa0(int param_1, int * param_2, int param_3)
 * body: 70054aa0-70054c39
 */

int __cdecl FUN_70054aa0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int local_30 [4];
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 != (int *)0x0) {
    piVar8 = local_30;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    uVar4 = FUN_700448b0(*(short **)(param_1 + 0xc));
    uVar6 = uVar4 * 2;
    uVar5 = FUN_700448b0(*(short **)(param_1 + 0x10));
    uVar7 = uVar5 * 2;
    if (param_3 == 0) {
      local_30[0] = FUN_70054a30(param_1);
      local_14 = *(undefined4 *)(param_1 + 0x54);
    }
    else {
      local_30[0] = FUN_700549f0(param_1);
      local_14 = 0;
    }
    local_30[3] = uVar6;
    local_20 = uVar7;
    local_30[1] = *(undefined4 *)(param_1 + 4);
    local_30[2] = *(undefined4 *)(param_1 + 8);
    local_18 = *(undefined4 *)(param_1 + 0x18);
    local_10 = *(undefined4 *)(param_1 + 0x34);
    local_8 = *(undefined4 *)(param_1 + 0x38);
    local_4 = *(undefined4 *)(param_1 + 0x44);
    local_c = 0x30;
    piVar8 = param_2 + 0xc;
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      piVar9 = *(int **)(param_1 + 0xc);
      piVar10 = piVar8;
      for (uVar4 = (uVar4 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar10 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      piVar8 = (int *)((int)piVar8 + uVar6);
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      piVar9 = *(int **)(param_1 + 0x10);
      piVar10 = piVar8;
      for (uVar6 = (uVar5 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      piVar8 = (int *)((int)piVar8 + uVar7);
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar10 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
    }
    if (*(int **)(param_1 + 0x24) == (int *)0x0) {
      local_1c = 0;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x28);
      piVar9 = *(int **)(param_1 + 0x24);
      piVar10 = piVar8;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar10 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      piVar8 = (int *)((int)piVar8 + *(int *)(param_1 + 0x28));
      local_1c = *(int *)(param_1 + 0x28);
    }
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      uVar7 = *(uint *)(param_1 + 0x18);
      piVar9 = *(int **)(param_1 + 0x14);
      piVar10 = piVar8;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar10 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
    }
    if (param_3 == 0) {
      puVar2 = (undefined4 *)((int)piVar8 + *(int *)(param_1 + 0x18));
      for (puVar1 = *(undefined4 **)(param_1 + 0x48); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        *puVar2 = *(undefined4 *)(puVar1[1] + 8);
        puVar2 = puVar2 + 1;
      }
    }
    piVar8 = local_30;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = *piVar8;
      piVar8 = piVar8 + 1;
      param_2 = param_2 + 1;
    }
    return local_30[0];
  }
  iVar3 = FUN_70054a50(param_1,1,param_3);
  return iVar3;
}


