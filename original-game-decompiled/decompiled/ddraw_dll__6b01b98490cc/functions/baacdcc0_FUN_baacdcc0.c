
/* ==== FUN_baacdcc0 @ baacdcc0 ==== 
 * signature: undefined4 __cdecl FUN_baacdcc0(int * param_1)
 * body: baacdcc0-baacdef2
 */

undefined4 __cdecl FUN_baacdcc0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(*(int *)(param_1[0xc] + 0x18) + 4) + 0x10) + 0x10) & 0x8000000)
      != 0)) {
    local_c = (uint)param_1[1] >> 2;
    local_4 = (param_1[1] & 2U) >> 1;
    uVar1 = 0;
    if (local_c == 0) {
      uVar5 = 0;
    }
    else {
      uVar1 = param_1[7] & 2;
      uVar5 = param_1[3] & 2;
      if (uVar5 != 0) {
        if (local_4 == 0) {
          local_4 = 1;
          local_c = local_c - 1;
        }
        else {
          local_4 = 0;
        }
      }
    }
    puVar2 = (uint *)param_1[7];
    local_10 = (uint *)param_1[3];
    if (uVar5 == uVar1) {
      uVar1 = 0;
      if (param_1[2] != 0) {
        do {
          puVar3 = local_10;
          puVar4 = puVar2;
          uVar6 = local_c;
          if (uVar5 != 0) {
            puVar4 = (uint *)((int)puVar2 + 2);
            *(ushort *)local_10 = (ushort)*puVar2;
            puVar3 = (uint *)((int)local_10 + 2);
          }
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar3 = *puVar4;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          if (local_4 != 0) {
            *(ushort *)puVar3 = (ushort)*puVar4;
          }
          uVar1 = uVar1 + 1;
          puVar2 = (uint *)((int)puVar2 + param_1[4]);
          local_10 = (uint *)((int)local_10 + *param_1);
        } while (uVar1 < (uint)param_1[2]);
        return 0;
      }
    }
    else {
      local_8 = 0;
      if (uVar1 == 0) {
        if (param_1[2] != 0) {
          do {
            uVar1 = *puVar2;
            *(ushort *)local_10 = (ushort)uVar1;
            puVar4 = (uint *)((int)local_10 + 2);
            puVar3 = puVar2;
            for (uVar5 = local_c; uVar5 != 0; uVar5 = uVar5 - 1) {
              puVar3 = puVar3 + 1;
              uVar6 = uVar1 >> 0x10;
              uVar1 = *puVar3;
              *puVar4 = uVar6 | uVar1 << 0x10;
              puVar4 = puVar4 + 1;
            }
            if (local_4 != 0) {
              *(ushort *)puVar4 = (ushort)(uVar1 >> 0x10);
            }
            puVar2 = (uint *)((int)puVar2 + param_1[4]);
            local_10 = (uint *)((int)local_10 + *param_1);
            local_8 = local_8 + 1;
          } while (local_8 < (uint)param_1[2]);
        }
      }
      else if (param_1[2] != 0) {
        do {
          puVar4 = (uint *)((int)puVar2 + 2);
          uVar1 = (uint)(ushort)*puVar2 << 0x10;
          puVar3 = local_10;
          for (uVar5 = local_c; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar6 = uVar1 >> 0x10;
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar3 = uVar6 | uVar1 << 0x10;
            puVar3 = puVar3 + 1;
          }
          if (local_4 != 0) {
            *(ushort *)puVar3 = (ushort)(uVar1 >> 0x10);
          }
          puVar2 = (uint *)((int)puVar2 + param_1[4]);
          local_10 = (uint *)((int)local_10 + *param_1);
          local_8 = local_8 + 1;
        } while (local_8 < (uint)param_1[2]);
        return 0;
      }
    }
    return 0;
  }
  FUN_baad2000(param_1[3]);
  return 0;
}


