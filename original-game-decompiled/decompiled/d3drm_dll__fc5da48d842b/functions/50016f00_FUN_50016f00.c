
/* ==== FUN_50016f00 @ 50016f00 ==== 
 * signature: undefined4 __cdecl FUN_50016f00(int param_1, int param_2, int param_3, int param_4)
 * body: 50016f00-50017258
 */

undefined4 __cdecl FUN_50016f00(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = param_4 + *(int *)(param_1 + 0xb8);
  if (*(int *)(param_1 + 0xbc) < iVar1) {
    uVar2 = FUN_50010e20(&local_4,iVar1 * 0x58);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    FUN_50021a50((undefined4 *)(local_4 + *(int *)(param_1 + 0xb8) * 0x58),param_4,param_1);
    local_c = 0;
    if (0 < *(int *)(param_1 + 0xac)) {
      local_10 = 0;
      do {
        iVar5 = 0;
        iVar1 = *(int *)(param_1 + 0xb4) + local_10;
        if (0 < *(int *)(iVar1 + 0x18)) {
          iVar7 = 0;
          do {
            piVar4 = (int *)(*(int *)(iVar1 + 0x20) + iVar7);
            iVar5 = iVar5 + 1;
            local_8 = 0x58;
            iVar7 = iVar7 + 4;
            *piVar4 = local_4 + ((*piVar4 - *(int *)(param_1 + 0xc0)) / 0x58) * 0x58;
          } while (iVar5 < *(int *)(iVar1 + 0x18));
        }
        local_10 = local_10 + 0x24;
        local_c = local_c + 1;
      } while (local_c < *(int *)(param_1 + 0xac));
    }
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0xb8)) {
      iVar5 = 0;
      do {
        puVar3 = (undefined4 *)(local_4 + iVar5);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc0) + iVar5);
        puVar8 = puVar3;
        for (iVar7 = 0x16; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        if (*(int *)(*(int *)(param_1 + 0xc0) + 0x18 + iVar5) < 4) {
          puVar3[8] = puVar3 + 0xb;
          puVar3[9] = puVar3 + 0xe;
        }
        if (puVar3[0x13] != 0) {
          *(undefined4 **)(puVar3[0x13] + 0x2c) = puVar3;
        }
        iVar5 = iVar5 + 0x58;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0xb8));
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      FUN_50010ea0(*(int *)(param_1 + 0xc0));
    }
    *(int *)(param_1 + 0xc0) = local_4;
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8) + param_4;
  }
  iVar1 = param_2 + *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0xb0) < iVar1) {
    local_10 = *(uint *)(param_1 + 0xb4);
    uVar2 = FUN_50011030(&local_10,iVar1 * 0x24);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    iVar1 = *(int *)(param_1 + 0xc0);
    local_c = 0;
    if (0 < *(int *)(param_1 + 0xb8)) {
      do {
        iVar7 = 0;
        iVar5 = 0;
        if (0 < *(int *)(iVar1 + 0x18)) {
          do {
            piVar4 = (int *)(*(int *)(iVar1 + 0x20) + iVar7);
            iVar5 = iVar5 + 1;
            local_8 = 0x24;
            iVar7 = iVar7 + 4;
            *piVar4 = ((*piVar4 - *(int *)(param_1 + 0xb4)) / 0x24) * 0x24 + local_10;
          } while (iVar5 < *(int *)(iVar1 + 0x18));
        }
        iVar1 = iVar1 + 0x58;
        local_c = local_c + 1;
      } while (local_c < *(int *)(param_1 + 0xb8));
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0xac) * 0x24 + local_10);
    for (uVar2 = (uint)(param_2 * 0x24) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(uint *)(param_1 + 0xb4) = local_10;
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac) + param_2;
  }
  iVar1 = param_3 + *(int *)(param_1 + 0xc4);
  if (*(int *)(param_1 + 200) < iVar1) {
    local_10 = *(uint *)(param_1 + 0xcc);
    uVar2 = FUN_50010ee0(&local_10,iVar1 * 0xc);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    iVar1 = *(int *)(param_1 + 0xc0);
    local_c = 0;
    if (0 < *(int *)(param_1 + 0xb8)) {
      do {
        iVar5 = 0;
        iVar7 = 0;
        if (0 < *(int *)(iVar1 + 0x18)) {
          do {
            piVar4 = (int *)(*(int *)(iVar1 + 0x24) + iVar5);
            iVar7 = iVar7 + 1;
            iVar5 = iVar5 + 4;
            *piVar4 = local_10 + ((*piVar4 - *(int *)(param_1 + 0xcc)) / 0xc) * 0xc;
          } while (iVar7 < *(int *)(iVar1 + 0x18));
        }
        iVar1 = iVar1 + 0x58;
        local_c = local_c + 1;
      } while (local_c < *(int *)(param_1 + 0xb8));
    }
    puVar6 = (undefined4 *)(local_10 + *(int *)(param_1 + 0xc4) * 0xc);
    for (uVar2 = (uint)(param_3 * 0xc) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(uint *)(param_1 + 0xcc) = local_10;
    *(int *)(param_1 + 200) = *(int *)(param_1 + 0xc4) + param_3;
  }
  return 0;
}


