
/* ==== FUN_70055230 @ 70055230 ==== 
 * signature: undefined4 __cdecl FUN_70055230(int param_1, int param_2, int param_3, short * param_4)
 * body: 70055230-700553f9
 */

undefined4 __cdecl FUN_70055230(int param_1,int param_2,int param_3,short *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  SIZE_T local_2c;
  uint local_28;
  undefined4 local_1c [5];
  undefined4 local_8;
  
  local_28 = 0;
  puVar2 = local_1c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x200) != 0) {
    return 0;
  }
  uVar4 = *(uint *)(param_2 + 4);
  iVar3 = FUN_70054aa0(param_2,(int *)0x0,param_3);
  local_1c[3] = *(undefined4 *)(param_2 + 8);
  local_2c = *(int *)(param_1 + 0x40) + 0x1c + iVar3;
  local_8 = 0x1c;
  if (param_4 != (short *)0x0) {
    iVar1 = FUN_700448b0(param_4);
    local_28 = iVar1 * 2;
    local_2c = local_2c + local_28;
  }
  puVar2 = (undefined4 *)FUN_70057b90(local_2c);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  local_1c[0] = 0x79616c70;
  local_1c[1] = 0x70008;
  if (param_3 == 0) {
    local_1c[1] = 0x70009;
  }
  puVar5 = local_1c;
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_70054aa0(param_2,(int *)((int)puVar2 + *(int *)(param_1 + 0x40) + 0x1c),param_3);
  if ((((uVar4 & 8) == 0) || ((*(uint *)(param_2 + 4) & 1) == 0)) ||
     ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) != 0)) {
    uVar4 = FUN_700550e0(param_1,puVar2,local_2c,1);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x40);
    if ((param_4 != (short *)0x0) && (local_28 != 0)) {
      puVar5 = (undefined4 *)((int)puVar2 + iVar1 + iVar3 + 0x1c);
      for (uVar4 = local_28 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = *(undefined4 *)param_4;
        param_4 = param_4 + 2;
        puVar5 = puVar5 + 1;
      }
      for (local_28 = local_28 & 3; local_28 != 0; local_28 = local_28 - 1) {
        *(char *)puVar5 = (char)*param_4;
        param_4 = (short *)((int)param_4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      *(int *)(*(int *)(param_1 + 0x40) + 0x18 + (int)puVar2) = iVar3 + 0x1c;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    }
    DAT_70067cf8 = 1;
    *(undefined4 *)((int)puVar2 + iVar1 + 4) = 0x70013;
    uVar4 = FUN_70054fb0(param_1,param_2,0,puVar2,local_2c,1);
  }
  FUN_70057c00(puVar2);
  return uVar4;
}


