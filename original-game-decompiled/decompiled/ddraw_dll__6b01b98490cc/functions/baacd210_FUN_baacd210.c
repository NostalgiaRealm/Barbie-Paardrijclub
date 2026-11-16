
/* ==== FUN_baacd210 @ baacd210 ==== 
 * signature: uint __cdecl FUN_baacd210(int * param_1)
 * body: baacd210-baacd559
 */

uint __cdecl FUN_baacd210(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  
  local_2c = (undefined4 *)0x0;
  bVar3 = false;
  uVar4 = (uint)param_1[1] >> 2;
  if ((((param_1[4] < 1) || (*param_1 < 1)) ||
      ((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0)) ||
     ((0x800 < (uint)param_1[1] || (uVar5 = FUN_baacd920(), (int)uVar5 < 0)))) {
    puVar7 = (undefined4 *)param_1[7];
    local_28 = (undefined4 *)param_1[3];
    local_18 = param_1[6];
    uVar5 = param_1[2];
    if (uVar5 < local_18) {
      local_1c = (local_18 / uVar5) * param_1[4];
      puVar7 = (undefined4 *)((int)puVar7 + (local_18 / uVar5 >> 1) * param_1[4]);
      local_18 = local_18 % uVar5;
    }
    else {
      local_1c = 0;
    }
    uVar8 = param_1[5];
    uVar9 = param_1[1];
    if (uVar9 < uVar8) {
      local_c = uVar8 / uVar9;
      local_30 = 0;
      uVar8 = uVar8 % uVar9 >> 2;
      puVar7 = (undefined4 *)((int)puVar7 + (local_c & 0xfffffffe) * 2);
      local_20 = 0;
    }
    else {
      local_30 = uVar9 / uVar8;
      uVar8 = uVar8 >> 2;
      local_20 = local_30 * uVar8;
    }
    local_24 = local_18;
    if (local_1c != 0) {
      local_24 = uVar5;
    }
    local_24 = local_24 >> 1;
    if ((local_1c == 0) && (uVar9 < 0x2000)) {
      bVar3 = true;
    }
    local_14 = 0;
    if (uVar5 != 0) {
      do {
        if (local_30 == 0) {
          uVar9 = (uint)param_1[1] >> 3;
          puVar6 = puVar7;
          puVar10 = local_28;
          for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar2 = *puVar6;
            puVar6 = puVar6 + local_c;
            uVar9 = uVar9 + uVar8;
            *puVar10 = uVar2;
            if (uVar4 <= uVar9) {
              puVar6 = puVar6 + 1;
              uVar9 = uVar9 - uVar4;
            }
            puVar10 = puVar10 + 1;
          }
        }
        else if (bVar3) {
          if (puVar7 != local_2c) {
            local_2c = puVar7;
            if (uVar4 == local_20) {
              puVar6 = puVar7;
              puVar10 = &DAT_baadab70;
              while (puVar10 < &DAT_baadab70 + uVar4) {
                uVar2 = *puVar6;
                puVar1 = puVar10 + local_30;
                if (puVar10 < puVar1) {
                  uVar5 = (uint)((int)puVar1 + (3 - (int)puVar10)) >> 2;
                  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar10 = uVar2;
                    puVar10 = puVar10 + 1;
                  }
                }
                puVar6 = puVar6 + 1;
                puVar10 = puVar1;
              }
            }
            else {
              uVar5 = uVar8 - 1 >> 1;
              puVar6 = puVar7;
              puVar10 = &DAT_baadab70;
              while (puVar10 < &DAT_baadab70 + uVar4) {
                uVar5 = uVar5 + local_20;
                uVar9 = local_30;
                if (uVar5 < uVar4) {
                  uVar9 = local_30 + 1;
                  uVar5 = uVar5 + uVar8;
                }
                puVar1 = puVar10 + uVar9;
                uVar5 = uVar5 - uVar4;
                uVar2 = *puVar6;
                if (puVar10 < puVar1) {
                  uVar9 = (uint)((int)puVar1 + (3 - (int)puVar10)) >> 2;
                  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                    *puVar10 = uVar2;
                    puVar10 = puVar10 + 1;
                  }
                }
                puVar6 = puVar6 + 1;
                puVar10 = puVar1;
              }
            }
          }
          puVar6 = &DAT_baadab70;
          puVar10 = local_28;
          for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar2 = *puVar6;
            puVar6 = puVar6 + 1;
            *puVar10 = uVar2;
            puVar10 = puVar10 + 1;
          }
        }
        else {
          puVar6 = puVar7;
          puVar10 = local_28;
          if (uVar4 == local_20) {
            while (puVar10 < local_28 + uVar4) {
              uVar2 = *puVar6;
              puVar1 = puVar10 + local_30;
              if (puVar10 < puVar1) {
                uVar5 = (uint)((int)puVar1 + (3 - (int)puVar10)) >> 2;
                for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *puVar10 = uVar2;
                  puVar10 = puVar10 + 1;
                }
              }
              puVar6 = puVar6 + 1;
              puVar10 = puVar1;
            }
          }
          else {
            uVar5 = uVar8 - 1 >> 1;
            while (puVar10 < local_28 + uVar4) {
              uVar5 = uVar5 + local_20;
              uVar9 = local_30;
              if (uVar5 < uVar4) {
                uVar9 = local_30 + 1;
                uVar5 = uVar5 + uVar8;
              }
              puVar1 = puVar10 + uVar9;
              uVar5 = uVar5 - uVar4;
              uVar2 = *puVar6;
              if (puVar10 < puVar1) {
                uVar9 = (uint)((int)puVar1 + (3 - (int)puVar10)) >> 2;
                for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *puVar10 = uVar2;
                  puVar10 = puVar10 + 1;
                }
              }
              puVar6 = puVar6 + 1;
              puVar10 = puVar1;
            }
          }
        }
        puVar7 = (undefined4 *)((int)puVar7 + local_1c);
        local_28 = (undefined4 *)((int)local_28 + *param_1);
        local_24 = local_24 + local_18;
        uVar5 = param_1[2];
        if (uVar5 <= local_24) {
          local_24 = local_24 - uVar5;
          puVar7 = (undefined4 *)((int)puVar7 + param_1[4]);
        }
        local_14 = local_14 + 1;
      } while (local_14 < uVar5);
    }
    uVar5 = 0;
  }
  return uVar5;
}


