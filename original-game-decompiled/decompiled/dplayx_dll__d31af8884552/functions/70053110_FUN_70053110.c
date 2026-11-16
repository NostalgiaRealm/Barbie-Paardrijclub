
/* ==== FUN_70053110 @ 70053110 ==== 
 * signature: undefined4 __cdecl FUN_70053110(int param_1, int param_2, int * param_3, SIZE_T * param_4)
 * body: 70053110-7005323b
 */

undefined4 __cdecl FUN_70053110(int param_1,int param_2,int *param_3,SIZE_T *param_4)

{
  SIZE_T SVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  short *local_5c;
  short *local_58;
  undefined4 local_54 [13];
  int local_20;
  int local_1c;
  
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x34) + 4) & 0x80) != 0) {
    return 0x80004005;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar5 = 0;
    local_5c = (short *)0x0;
  }
  else {
    local_5c = (short *)(*(int *)(param_2 + 0xc) + param_2);
    iVar2 = FUN_700448b0(local_5c);
    uVar5 = iVar2 * 2;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
    local_58 = (short *)0x0;
  }
  else {
    local_58 = (short *)(*(int *)(param_2 + 0x10) + param_2);
    iVar2 = FUN_700448b0(local_58);
    uVar4 = iVar2 * 2;
  }
  SVar1 = uVar4 + 0x54 + uVar5;
  *param_4 = SVar1;
  iVar2 = FUN_70057b90(SVar1);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  puVar7 = local_54;
  local_54[0] = 0x104;
  puVar6 = (undefined4 *)(param_2 + 0x14);
  for (iVar2 = 0x14; puVar7 = puVar7 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  if (uVar5 == 0) {
    local_20 = 0;
  }
  else {
    puVar7 = (undefined4 *)(*param_3 + 0x54);
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *(undefined4 *)local_5c;
      local_5c = local_5c + 2;
      puVar7 = puVar7 + 1;
    }
    for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)puVar7 = (char)*local_5c;
      local_5c = (short *)((int)local_5c + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    local_20 = *param_3 + 0x54;
  }
  if (uVar4 == 0) {
    local_1c = 0;
  }
  else {
    puVar7 = (undefined4 *)(*param_3 + 0x54 + uVar5);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *(undefined4 *)local_58;
      local_58 = local_58 + 2;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*local_58;
      local_58 = (short *)((int)local_58 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    local_1c = *param_3 + uVar5 + 0x54;
  }
  puVar7 = local_54;
  puVar6 = (undefined4 *)*param_3;
  for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
  }
  return 0;
}


