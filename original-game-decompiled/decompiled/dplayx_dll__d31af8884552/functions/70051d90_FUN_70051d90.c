
/* ==== FUN_70051d90 @ 70051d90 ==== 
 * signature: int __cdecl FUN_70051d90(int param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 70051d90-70052001
 */

int __cdecl FUN_70051d90(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  SIZE_T local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24 [5];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_4 < 7) ||
     (((param_1 != 0 && (*(int *)(param_1 + 0x34) != 0)) &&
      ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) != 0)))) {
    local_28 = 0;
  }
  else {
    local_28 = 1;
  }
  if (local_28 == 0) {
    uVar2 = FUN_70054c40(param_1,(int *)0x0,(int *)&local_30);
  }
  else {
    uVar2 = FUN_700419f0(param_1,(undefined4 *)0x0,(int *)&local_30);
  }
  if (-1 < (int)uVar2) {
    uVar3 = FUN_700448b0(*(short **)(*(int *)(param_1 + 0x34) + 0x30));
    uVar2 = uVar3 * 2;
    local_30 = local_30 + *(int *)(param_1 + 0x40) + uVar2 + 0x74;
    local_2c = (undefined4 *)FUN_70057b90(local_30);
    if (local_2c == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    local_24[0] = 0x79616c70;
    if (local_28 == 0) {
      local_24[1] = 0x70003;
    }
    else {
      local_24[1] = 0x70029;
      local_10 = FUN_70051d40(param_1);
    }
    if (((param_1 == 0) || (*(int *)(param_1 + 0x34) == 0)) ||
       ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) == 0)) {
      local_24[2] = *(undefined4 *)(param_1 + 0x28);
      local_24[3] = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x68) != 0) {
        local_24[3] = *(int *)(param_1 + 0x24) + -1;
      }
    }
    else {
      local_24[2] = 2;
      if (*(int *)(param_1 + 0x6c) == 0) {
        local_24[2] = 1;
      }
      local_24[3] = 0;
    }
    local_c = 0x24;
    local_8 = 0x74;
    if (uVar2 == 0) {
      local_8 = 0;
    }
    local_4 = 0;
    local_24[4] = uVar2 + 0x74;
    piVar6 = local_24;
    piVar8 = (int *)(*(int *)(param_1 + 0x40) + (int)local_2c);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x40) + 0x24 + (int)local_2c);
    puVar7 = *(undefined4 **)(param_1 + 0x34);
    puVar9 = puVar1;
    for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar1[0xd] = 0;
    piVar6 = puVar1 + 0x14;
    puVar1[0xc] = 0;
    if (uVar2 != 0) {
      piVar8 = *(int **)(*(int *)(param_1 + 0x34) + 0x30);
      piVar10 = piVar6;
      for (uVar3 = (uVar3 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar10 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar10 = piVar10 + 1;
      }
      piVar6 = (int *)((int)piVar6 + uVar2);
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(char *)piVar10 = (char)*piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
    }
    if (local_28 == 0) {
      iVar5 = FUN_70054c40(param_1,piVar6,(int *)&local_30);
    }
    else {
      iVar5 = FUN_700419f0(param_1,piVar6,(int *)&local_30);
    }
    if (iVar5 < 0) {
      FUN_70057c00(local_2c);
      return iVar5;
    }
    if ((*(int *)(param_1 + 0x34) == 0) || ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x100) == 0))
    {
      uVar2 = FUN_700519e0(param_1,local_2c,local_30,param_2);
    }
    else {
      piVar6 = (int *)FUN_70051860(param_1,param_3);
      if ((piVar6 == (int *)0x0) || (piVar6 == (int *)0xffffffff)) {
        return -0x7788ff6a;
      }
      BVar4 = IsBadWritePtr(piVar6,100);
      if (BVar4 != 0) {
        return -0x7788ff6a;
      }
      if (*piVar6 != 100) {
        return -0x7788ff6a;
      }
      uVar2 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),(uint)piVar6,local_2c,local_30,1);
    }
    FUN_70057c00(local_2c);
  }
  return uVar2;
}


