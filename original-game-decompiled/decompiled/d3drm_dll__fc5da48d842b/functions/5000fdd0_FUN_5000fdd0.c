
/* ==== FUN_5000fdd0 @ 5000fdd0 ==== 
 * signature: undefined __cdecl FUN_5000fdd0(int param_1)
 * body: 5000fdd0-5000fe5c
 */

void __cdecl FUN_5000fdd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_4;
  
  for (iVar1 = *(int *)(param_1 + 0x38); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar2 = *(int *)(iVar1 + 0x14);
    if ((((*(int *)(iVar1 + 0x24) != 0) && ((*(uint *)(iVar2 + 0x44) & 1) != 0)) &&
        (1 < *(uint *)(iVar2 + 0x50))) &&
       (uVar6 = *(uint *)(iVar2 + 0x48), uVar6 < *(uint *)(iVar2 + 0x4c))) {
      iVar4 = uVar6 * 4;
      local_4 = uVar6 * 0x24;
      do {
        iVar3 = *(int *)(*(int *)(iVar1 + 0x24) + iVar4);
        if (-1 < iVar3) {
          puVar7 = (undefined4 *)(*(int *)(iVar2 + 8) + local_4);
          puVar8 = (undefined4 *)(iVar3 * 0x24 + *(int *)(iVar1 + 0x20));
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        iVar4 = iVar4 + 4;
        local_4 = local_4 + 0x24;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(iVar2 + 0x4c));
    }
  }
  return;
}


