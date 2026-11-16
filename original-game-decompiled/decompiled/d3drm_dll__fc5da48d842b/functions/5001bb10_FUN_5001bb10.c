
/* ==== FUN_5001bb10 @ 5001bb10 ==== 
 * signature: undefined4 __cdecl FUN_5001bb10(int param_1)
 * body: 5001bb10-5001bd2e
 */

undefined4 __cdecl FUN_5001bb10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *local_14;
  uint *local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar1 = FUN_5001a6a0(&local_14);
  if (iVar1 != 0) {
    uVar2 = FUN_50013490();
    return uVar2;
  }
  uVar3 = FUN_50010e20(&local_c,*(int *)(param_1 + 0xac) << 2);
  if (uVar3 != 0) {
    FUN_5001a740(local_14);
    uVar2 = FUN_50013490();
    return uVar2;
  }
  iVar1 = 0;
  local_10 = (uint *)(param_1 + 0xb4);
  puVar5 = (undefined4 *)*local_10;
  if (0 < *(int *)(param_1 + 0xac)) {
    iVar7 = 0;
    do {
      iVar4 = FUN_5001b090((int)local_14,*local_10,puVar5,(undefined4 *)0x0,puVar5[4],puVar5[5],
                           puVar5[3],(int *)(local_c + iVar7));
      if (iVar4 != 0) {
        FUN_50010ea0(local_c);
        FUN_5001a740(local_14);
        uVar2 = FUN_50013490();
        return uVar2;
      }
      iVar1 = iVar1 + 1;
      puVar5 = puVar5 + 9;
      iVar7 = iVar7 + 4;
    } while (iVar1 < *(int *)(param_1 + 0xac));
  }
  local_4 = *local_10;
  uVar3 = FUN_50011030(local_10,local_14[2] * 0x24);
  if (uVar3 != 0) {
    FUN_50010ea0(local_c);
    FUN_5001a740(local_14);
    uVar2 = FUN_50013490();
    return uVar2;
  }
  iVar7 = 0;
  iVar1 = local_14[2];
  *(int *)(param_1 + 0xac) = iVar1;
  puVar5 = (undefined4 *)local_14[4];
  puVar6 = (undefined4 *)*local_10;
  if (0 < iVar1) {
    do {
      iVar7 = iVar7 + 1;
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[4] = puVar5[6];
      puVar6[5] = puVar5[7];
      puVar6[3] = puVar5[8];
      puVar5 = puVar5 + 9;
      puVar6 = puVar6 + 9;
    } while (iVar7 < *(int *)(param_1 + 0xac));
  }
  FUN_5001a740(local_14);
  iVar1 = *(int *)(param_1 + 0xc0);
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0xb8)) {
    do {
      iVar4 = 0;
      iVar7 = 0;
      if (0 < *(int *)(iVar1 + 0x18)) {
        do {
          piVar8 = (int *)(*(int *)(iVar1 + 0x20) + iVar4);
          iVar4 = iVar4 + 4;
          iVar7 = iVar7 + 1;
          *piVar8 = *(int *)(local_c + ((int)(*piVar8 - local_4) / 0x24) * 4) * 0x24 + *local_10;
        } while (iVar7 < *(int *)(iVar1 + 0x18));
      }
      iVar1 = iVar1 + 0x58;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0xb8));
  }
  FUN_50010ea0(local_c);
  return 0;
}


