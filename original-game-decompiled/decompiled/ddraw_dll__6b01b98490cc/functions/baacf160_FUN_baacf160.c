
/* ==== FUN_baacf160 @ baacf160 ==== 
 * signature: undefined4 __cdecl FUN_baacf160(int * param_1)
 * body: baacf160-baacf3eb
 */

undefined4 __cdecl FUN_baacf160(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  uint local_4;
  
  if (((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(*(int *)(param_1[0xc] + 0x18) + 4) + 0x10) + 0x10) & 0x8000000)
      != 0)) {
    uVar6 = 0;
    local_18 = (uint)param_1[1] >> 2;
    local_14 = param_1[1] + local_18 * -4;
    if (local_18 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = (param_1[3] + 3U & 0xfffffffc) - param_1[3];
      uVar6 = (param_1[7] + 3U & 0xfffffffc) - param_1[7];
      if (local_14 < local_10) {
        local_14 = (local_14 - local_10) + 4;
        if (local_14 != 4) {
          local_18 = local_18 - 1;
        }
      }
      else {
        local_14 = local_14 - local_10;
      }
    }
    puVar9 = (uint *)param_1[3];
    puVar4 = (uint *)param_1[7];
    local_8 = puVar9;
    local_c = puVar4;
    if (local_10 == uVar6) {
      uVar7 = 0;
      uVar2 = uVar6;
      if (param_1[2] != 0) {
        do {
          for (; uVar3 = local_18, uVar2 != 0; uVar2 = uVar2 - 1) {
            uVar3 = *puVar4;
            puVar4 = (uint *)((int)puVar4 + 1);
            *(char *)puVar9 = (char)uVar3;
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          for (; uVar2 = local_14, uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar2 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar9 = uVar2;
            puVar9 = puVar9 + 1;
          }
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            uVar3 = *puVar4;
            puVar4 = (uint *)((int)puVar4 + 1);
            *(char *)puVar9 = (char)uVar3;
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          puVar4 = (uint *)((int)local_c + param_1[4]);
          uVar7 = uVar7 + 1;
          puVar9 = (uint *)((int)local_8 + *param_1);
          uVar2 = uVar6;
          local_8 = puVar9;
          local_c = puVar4;
        } while (uVar7 < (uint)param_1[2]);
        return 0;
      }
    }
    else {
      if (uVar6 < local_10) {
        iVar5 = local_10 - uVar6;
      }
      else {
        iVar5 = (local_10 - uVar6) + 4;
      }
      local_4 = 0;
      uVar6 = local_10;
      if (param_1[2] != 0) {
        do {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar2 = *puVar4;
            puVar4 = (uint *)((int)puVar4 + 1);
            *(char *)puVar9 = (char)uVar2;
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          uVar6 = *(uint *)((uint)puVar4 & 0xfffffffc);
          puVar4 = (uint *)((uint)puVar4 & 0xfffffffc) + 1;
          uVar2 = local_18;
          if (iVar5 == 1) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              uVar7 = uVar6 >> 8;
              uVar6 = *puVar4;
              puVar4 = puVar4 + 1;
              *puVar9 = uVar6 << 0x18 | uVar7;
              puVar9 = puVar9 + 1;
            }
          }
          else if (iVar5 == 2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              uVar7 = uVar6 >> 0x10;
              uVar6 = *puVar4;
              puVar4 = puVar4 + 1;
              *puVar9 = uVar6 << 0x10 | uVar7;
              puVar9 = puVar9 + 1;
            }
          }
          else if (iVar5 == 3) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              uVar7 = uVar6 >> 0x18;
              uVar6 = *puVar4;
              puVar4 = puVar4 + 1;
              *puVar9 = uVar6 << 8 | uVar7;
              puVar9 = puVar9 + 1;
            }
          }
          puVar8 = (undefined1 *)((int)puVar4 + iVar5 + -4);
          for (uVar6 = local_14; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar1 = *puVar8;
            puVar8 = puVar8 + 1;
            *(undefined1 *)puVar9 = uVar1;
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          puVar4 = (uint *)((int)local_c + param_1[4]);
          local_4 = local_4 + 1;
          puVar9 = (uint *)((int)local_8 + *param_1);
          uVar6 = local_10;
          local_8 = puVar9;
          local_c = puVar4;
        } while (local_4 < (uint)param_1[2]);
      }
    }
    return 0;
  }
  FUN_baad2000(param_1[3]);
  return 0;
}


