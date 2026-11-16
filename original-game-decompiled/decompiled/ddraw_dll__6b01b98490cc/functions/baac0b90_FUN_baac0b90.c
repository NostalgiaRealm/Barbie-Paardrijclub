
/* ==== FUN_baac0b90 @ baac0b90 ==== 
 * signature: int __cdecl FUN_baac0b90(int param_1, uint param_2, uint param_3, int * param_4, uint * param_5)
 * body: baac0b90-baac0e7c
 */

int __cdecl FUN_baac0b90(int param_1,uint param_2,uint param_3,int *param_4,uint *param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  uVar7 = 0;
  uVar4 = 0;
  local_4 = 0;
  local_8 = 0;
  if (((param_2 == 0) || (param_3 == 0)) || (param_1 == 0)) {
    return 0;
  }
  if ((0x7ffe < param_2) || (0xfffe < param_3)) {
    return 0;
  }
  if (param_5 != (uint *)0x0) {
    uVar7 = *param_5;
    uVar4 = param_5[1];
  }
  if (uVar7 < 4) {
    uVar7 = 4;
  }
  uVar2 = param_2 + 3 & 0xfffffffc;
  piVar6 = (int *)**(int **)(param_1 + 8);
  if (piVar6[7] == 0x7fffffff) {
    return 0;
  }
  do {
    bVar1 = FUN_baac0b40(piVar6[10],piVar6[8],uVar2,&local_4,uVar7);
    if ((CONCAT31(extraout_var,bVar1) != 0) &&
       (bVar1 = FUN_baac0b40(piVar6[0xb],piVar6[9],param_3,&local_8,uVar4),
       CONCAT31(extraout_var_00,bVar1) != 0)) break;
    piVar6 = (int *)*piVar6;
  } while (piVar6[7] != 0x7fffffff);
  if (piVar6[7] == 0x7fffffff) {
    return 0;
  }
  iVar3 = uVar2 + local_4;
  uVar4 = param_3 + local_8;
  uVar7 = piVar6[0xb] - uVar4;
  uVar2 = piVar6[10] - iVar3;
  if (uVar7 < uVar2) {
    local_10 = uVar4 + uVar7;
    local_c = iVar3;
  }
  else {
    local_10 = uVar4;
    local_c = uVar2 + iVar3;
  }
  puVar5 = (undefined4 *)0x0;
  if (3 < uVar2) {
    puVar5 = (undefined4 *)FUN_baac8b60(0x38);
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    puVar5[7] = uVar2 * 0x10000 | local_10;
    puVar5[8] = piVar6[8] + iVar3;
    puVar5[9] = piVar6[9];
    puVar5[6] = piVar6[6] + iVar3;
    puVar5[10] = uVar2;
    puVar5[0xb] = local_10;
    puVar5[0xc] = puVar5[0xc] | 1;
    puVar5[4] = piVar6;
    puVar5[2] = piVar6[2];
    puVar5[5] = piVar6[5];
    puVar5[3] = piVar6[3];
    FUN_baac0980(puVar5,(int *)**(undefined4 **)(param_1 + 8));
    piVar6[10] = iVar3;
  }
  puVar8 = (undefined4 *)0x0;
  if (3 < uVar7) {
    puVar8 = (undefined4 *)FUN_baac8b60(0x38);
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    puVar8[7] = local_c << 0x10 | uVar7;
    puVar8[8] = piVar6[8];
    puVar8[9] = piVar6[9] + uVar4;
    puVar8[6] = *(int *)(param_1 + 4) * uVar4 + piVar6[6];
    puVar8[10] = local_c;
    puVar8[0xb] = uVar7;
    puVar8[0xc] = puVar8[0xc] | 1;
    puVar8[4] = piVar6[4];
    puVar8[2] = piVar6;
    puVar8[5] = piVar6[5];
    puVar8[3] = piVar6[3];
    FUN_baac0980(puVar8,(int *)**(undefined4 **)(param_1 + 8));
    piVar6[0xb] = uVar4;
  }
  if (puVar8 != (undefined4 *)0x0) {
    piVar6[3] = (int)puVar8;
    if (puVar5 == (undefined4 *)0x0) goto LAB_baac0df8;
    if (piVar6[0xb] == local_10) {
      puVar5[3] = puVar8;
    }
  }
  if (((puVar5 != (undefined4 *)0x0) && (piVar6[5] = (int)puVar5, puVar8 != (undefined4 *)0x0)) &&
     (piVar6[10] == local_c)) {
    puVar8[5] = puVar5;
  }
LAB_baac0df8:
  *(int *)(*piVar6 + 4) = piVar6[1];
  *(int *)piVar6[1] = *piVar6;
  piVar6[0xd] = *(int *)(param_1 + 4) * local_8 + piVar6[6] + local_4;
  piVar6[0xc] = piVar6[0xc] & 0xfffffffe;
  piVar6[7] = piVar6[10] << 0x10 | piVar6[0xb];
  FUN_baac0980(piVar6,(int *)**(undefined4 **)(param_1 + 0xc));
  if (param_4 != (int *)0x0) {
    *param_4 = (piVar6[0xb] + -1) * *(int *)(param_1 + 4) + piVar6[10];
  }
  return piVar6[0xd];
}


