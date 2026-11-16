
/* ==== FUN_70052ec0 @ 70052ec0 ==== 
 * signature: undefined4 __cdecl FUN_70052ec0(int param_1, int param_2, int * param_3, SIZE_T * param_4, int param_5)
 * body: 70052ec0-70052f8a
 */

undefined4 __cdecl FUN_70052ec0(int param_1,int param_2,int *param_3,SIZE_T *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined4 *puVar8;
  undefined4 *local_14 [4];
  uint local_4;
  
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x34) + 4) & 0x80) != 0) {
    return 0x80004005;
  }
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 0x14);
  uVar6 = *(uint *)(param_2 + 0x10);
  *param_4 = uVar6 + 0x14;
  puVar3 = (undefined4 *)FUN_70057b90(uVar6 + 0x14);
  *param_3 = (int)puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  local_14[0] = (undefined4 *)0x102;
  local_14[1] = (undefined4 *)0x1;
  if (param_5 == 0) {
    local_14[1] = (undefined4 *)0x0;
  }
  local_14[2] = (undefined4 *)uVar1;
  local_4 = uVar6;
  if (uVar6 == 0) {
    local_14[3] = (undefined4 *)0x0;
  }
  else {
    local_14[3] = puVar3 + 5;
  }
  ppuVar7 = local_14;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *ppuVar7;
    ppuVar7 = ppuVar7 + 1;
    puVar3 = puVar3 + 1;
  }
  if (uVar6 != 0) {
    puVar3 = (undefined4 *)(iVar2 + param_2);
    puVar8 = (undefined4 *)(*param_3 + 0x14);
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
  }
  return 0;
}


