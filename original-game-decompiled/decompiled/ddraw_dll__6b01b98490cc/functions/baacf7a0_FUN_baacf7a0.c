
/* ==== FUN_baacf7a0 @ baacf7a0 ==== 
 * signature: uint __cdecl FUN_baacf7a0(int * param_1)
 * body: baacf7a0-baacfc7c
 */

uint __cdecl FUN_baacf7a0(int *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint local_4c;
  uint local_48;
  uint local_40;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  byte *local_c;
  uint local_8;
  
  local_c = (byte *)0x0;
  bVar2 = false;
  if ((((param_1[4] < 1) || (*param_1 < 1)) ||
      ((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0)) ||
     ((0x800 < (uint)param_1[1] || (uVar3 = FUN_baad0210(), (int)uVar3 < 0)))) {
    pbVar9 = (byte *)param_1[7];
    puVar4 = (uint *)param_1[3];
    local_18 = param_1[6];
    uVar3 = param_1[2];
    if (uVar3 < local_18) {
      local_20 = (local_18 / uVar3) * param_1[4];
      pbVar9 = pbVar9 + (local_18 / uVar3 >> 1) * param_1[4];
      local_18 = local_18 % uVar3;
    }
    else {
      local_20 = 0;
      if (((uint)puVar4 & 3) == 0) {
        local_30 = 0;
      }
      else {
        local_30 = 4 - ((uint)puVar4 & 3);
      }
      uVar5 = param_1[1];
      local_24 = (uint)((int)puVar4 + uVar5) & 3;
      if (local_24 + local_30 < uVar5) {
        local_1c = (uVar5 - local_24) - local_30 >> 2;
      }
      else {
        local_1c = 0;
        local_24 = 0;
        local_30 = uVar5;
      }
    }
    uVar5 = param_1[5];
    uVar10 = param_1[1];
    if (uVar10 < uVar5) {
      local_8 = uVar5 / uVar10;
      uVar5 = uVar5 % uVar10;
      local_48 = 0;
      local_28 = 0;
      pbVar9 = pbVar9 + (local_8 >> 1);
    }
    else {
      local_48 = uVar10 / uVar5;
      local_28 = local_48 * uVar5;
    }
    local_2c = local_18;
    if (local_20 != 0) {
      local_2c = uVar3;
    }
    local_2c = local_2c >> 1;
    if ((local_20 == 0) && (uVar10 < 0x2000)) {
      bVar2 = true;
    }
    local_14 = 0;
    if (uVar3 != 0) {
      do {
        if (local_48 == 0) {
          uVar10 = 0;
          uVar3 = (uint)param_1[1] >> 1;
          puVar7 = puVar4;
          pbVar8 = pbVar9;
          if (param_1[1] != 0) {
            do {
              bVar1 = *pbVar8;
              uVar3 = uVar3 + uVar5;
              pbVar8 = pbVar8 + local_8;
              *(byte *)puVar7 = bVar1;
              uVar11 = param_1[1];
              if (uVar11 <= uVar3) {
                pbVar8 = pbVar8 + 1;
                uVar3 = uVar3 - uVar11;
              }
              uVar10 = uVar10 + 1;
              puVar7 = (uint *)((int)puVar7 + 1);
            } while (uVar10 < uVar11);
          }
        }
        else if (bVar2) {
          if (pbVar9 != local_c) {
            uVar3 = param_1[1];
            local_4c = uVar5 - 1 >> 1;
            local_c = pbVar9;
            if (uVar3 == local_28) {
              pbVar8 = pbVar9;
              for (puVar7 = &DAT_baadab70; puVar7 < (uint *)((int)&DAT_baadab70 + uVar3);
                  puVar7 = (uint *)((int)puVar7 + local_48)) {
                uVar10 = (uint)*pbVar8;
                uVar11 = local_48;
                puVar6 = puVar7;
                while (uVar11 != 0) {
                  if ((uVar11 < 4) || (((uint)puVar6 & 3) != 0)) {
                    *(char *)puVar6 = (char)uVar10;
                    puVar6 = (uint *)((int)puVar6 + 1);
                    uVar11 = uVar11 - 1;
                  }
                  else {
                    uVar10 = uVar10 | uVar10 << 8;
                    uVar10 = uVar10 | uVar10 << 0x10;
                    do {
                      *puVar6 = uVar10;
                      puVar6 = puVar6 + 1;
                      uVar11 = uVar11 - 4;
                    } while (3 < uVar11);
                  }
                }
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              pbVar8 = pbVar9;
              for (puVar7 = &DAT_baadab70; puVar7 < (uint *)((int)&DAT_baadab70 + uVar3);
                  puVar7 = (uint *)((int)puVar7 + local_40)) {
                local_4c = local_4c + local_28;
                local_40 = local_48;
                if (local_4c < uVar3) {
                  local_4c = uVar5 + local_4c;
                  local_40 = local_48 + 1;
                }
                local_4c = local_4c - uVar3;
                uVar10 = (uint)*pbVar8;
                uVar11 = local_40;
                puVar6 = puVar7;
                while (uVar11 != 0) {
                  if ((uVar11 < 4) || (((uint)puVar6 & 3) != 0)) {
                    *(char *)puVar6 = (char)uVar10;
                    puVar6 = (uint *)((int)puVar6 + 1);
                    uVar11 = uVar11 - 1;
                  }
                  else {
                    uVar10 = uVar10 | uVar10 << 8;
                    uVar10 = uVar10 | uVar10 << 0x10;
                    do {
                      *puVar6 = uVar10;
                      puVar6 = puVar6 + 1;
                      uVar11 = uVar11 - 4;
                    } while (3 < uVar11);
                  }
                }
                pbVar8 = pbVar8 + 1;
              }
            }
          }
          puVar7 = &DAT_baadab70;
          puVar6 = puVar4;
          for (uVar3 = local_30; uVar10 = local_1c, uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar10 = *puVar7;
            puVar7 = (uint *)((int)puVar7 + 1);
            *(byte *)puVar6 = (byte)uVar10;
            puVar6 = (uint *)((int)puVar6 + 1);
          }
          for (; uVar3 = local_24, uVar10 != 0; uVar10 = uVar10 - 1) {
            uVar3 = *puVar7;
            puVar7 = puVar7 + 1;
            *puVar6 = uVar3;
            puVar6 = puVar6 + 1;
          }
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar10 = *puVar7;
            puVar7 = (uint *)((int)puVar7 + 1);
            *(byte *)puVar6 = (byte)uVar10;
            puVar6 = (uint *)((int)puVar6 + 1);
          }
        }
        else {
          uVar3 = param_1[1];
          local_4c = uVar5 - 1 >> 1;
          puVar7 = puVar4;
          pbVar8 = pbVar9;
          if (local_28 == uVar3) {
            for (; puVar7 < (uint *)(uVar3 + (int)puVar4); puVar7 = (uint *)((int)puVar7 + local_48)
                ) {
              uVar10 = (uint)*pbVar8;
              puVar6 = puVar7;
              uVar11 = local_48;
              while (uVar11 != 0) {
                if ((uVar11 < 4) || (((uint)puVar6 & 3) != 0)) {
                  *(byte *)puVar6 = (byte)uVar10;
                  puVar6 = (uint *)((int)puVar6 + 1);
                  uVar11 = uVar11 - 1;
                }
                else {
                  uVar10 = uVar10 | uVar10 << 8;
                  uVar10 = uVar10 | uVar10 << 0x10;
                  do {
                    *puVar6 = uVar10;
                    puVar6 = puVar6 + 1;
                    uVar11 = uVar11 - 4;
                  } while (3 < uVar11);
                }
              }
              pbVar8 = pbVar8 + 1;
            }
          }
          else {
            for (; puVar7 < (uint *)(uVar3 + (int)puVar4); puVar7 = (uint *)((int)puVar7 + local_40)
                ) {
              local_4c = local_4c + local_28;
              local_40 = local_48;
              if (local_4c < uVar3) {
                local_4c = uVar5 + local_4c;
                local_40 = local_48 + 1;
              }
              local_4c = local_4c - uVar3;
              uVar10 = (uint)*pbVar8;
              puVar6 = puVar7;
              uVar11 = local_40;
              while (uVar11 != 0) {
                if ((uVar11 < 4) || (((uint)puVar6 & 3) != 0)) {
                  *(byte *)puVar6 = (byte)uVar10;
                  puVar6 = (uint *)((int)puVar6 + 1);
                  uVar11 = uVar11 - 1;
                }
                else {
                  uVar10 = uVar10 | uVar10 << 8;
                  uVar10 = uVar10 | uVar10 << 0x10;
                  do {
                    *puVar6 = uVar10;
                    puVar6 = puVar6 + 1;
                    uVar11 = uVar11 - 4;
                  } while (3 < uVar11);
                }
              }
              pbVar8 = pbVar8 + 1;
            }
          }
        }
        pbVar9 = pbVar9 + local_20;
        puVar4 = (uint *)(*param_1 + (int)puVar4);
        local_2c = local_2c + local_18;
        uVar3 = param_1[2];
        if (uVar3 <= local_2c) {
          local_2c = local_2c - uVar3;
          pbVar9 = pbVar9 + param_1[4];
        }
        local_14 = local_14 + 1;
      } while (local_14 < uVar3);
    }
    uVar3 = 0;
  }
  return uVar3;
}


