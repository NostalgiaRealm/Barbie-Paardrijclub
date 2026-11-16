
/* ==== FUN_70052f90 @ 70052f90 ==== 
 * signature: undefined4 __cdecl FUN_70052f90(int param_1, int param_2, int * param_3, SIZE_T * param_4, int param_5)
 * body: 70052f90-700530ca
 */

undefined4 __cdecl FUN_70052f90(int param_1,int param_2,int *param_3,SIZE_T *param_4,int param_5)

{
  SIZE_T SVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  short *local_20;
  uint local_1c [5];
  int local_8;
  int local_4;
  
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x34) + 4) & 0x80) != 0) {
    return 0x80004005;
  }
  local_1c[3] = 0x10;
  local_1c[2] = *(undefined4 *)(param_2 + 0xc);
  local_1c[0] = 0x103;
  local_1c[1] = (uint)(param_5 != 0);
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar5 = 0;
    psVar6 = (short *)0x0;
  }
  else {
    psVar6 = (short *)(*(int *)(param_2 + 0x10) + param_2);
    iVar2 = FUN_700448b0(psVar6);
    uVar5 = iVar2 * 2;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    uVar4 = 0;
    local_20 = (short *)0x0;
  }
  else {
    local_20 = (short *)(*(int *)(param_2 + 0x14) + param_2);
    iVar2 = FUN_700448b0(local_20);
    uVar4 = iVar2 * 2;
  }
  SVar1 = uVar5 + 0x1c + uVar4;
  *param_4 = SVar1;
  iVar2 = FUN_70057b90(SVar1);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  if (uVar5 == 0) {
    local_8 = 0;
  }
  else {
    puVar8 = (undefined4 *)(iVar2 + 0x1c);
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = *(undefined4 *)psVar6;
      psVar6 = psVar6 + 2;
      puVar8 = puVar8 + 1;
    }
    for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)puVar8 = (char)*psVar6;
      psVar6 = (short *)((int)psVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_8 = *param_3 + 0x1c;
  }
  if (uVar4 == 0) {
    local_4 = 0;
  }
  else {
    puVar8 = (undefined4 *)(*param_3 + 0x1c + uVar5);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = *(undefined4 *)local_20;
      local_20 = local_20 + 2;
      puVar8 = puVar8 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar8 = (char)*local_20;
      local_20 = (short *)((int)local_20 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_4 = *param_3 + uVar5 + 0x1c;
  }
  puVar7 = local_1c;
  puVar9 = (uint *)*param_3;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  return 0;
}


