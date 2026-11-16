
/* ==== FUN_baacfc80 @ baacfc80 ==== 
 * signature: undefined4 __cdecl FUN_baacfc80(int * param_1)
 * body: baacfc80-baad01c6
 */

undefined4 __cdecl FUN_baacfc80(int *param_1)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte bVar9;
  uint uVar8;
  uint *puVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  bVar2 = false;
  bVar1 = *(byte *)(param_1 + 8);
  pbVar13 = (byte *)param_1[7];
  local_14 = param_1[6];
  uVar8 = param_1[2];
  local_4c = (uint *)param_1[3];
  if (uVar8 < local_14) {
    local_24 = local_14 / uVar8;
    local_1c = local_24 * param_1[4];
    local_14 = local_14 % uVar8;
    pbVar13 = pbVar13 + (local_24 >> 1) * param_1[4];
  }
  else {
    local_1c = 0;
    if (((uint)local_4c & 3) == 0) {
      local_30 = 0;
    }
    else {
      local_30 = 4 - ((uint)local_4c & 3);
    }
    uVar6 = param_1[1];
    local_28 = (uint)((int)local_4c + uVar6) & 3;
    if (local_28 + local_30 < uVar6) {
      local_18 = (uVar6 - local_28) - local_30 >> 2;
    }
    else {
      local_18 = 0;
      local_28 = 0;
      local_30 = uVar6;
    }
  }
  uVar6 = param_1[5];
  uVar11 = param_1[1];
  if (uVar11 < uVar6) {
    local_24 = uVar6 / uVar11;
    uVar6 = uVar6 % uVar11;
    local_44 = 0;
    pbVar13 = pbVar13 + (local_24 >> 1);
  }
  else {
    local_44 = uVar11 / uVar6;
    local_20 = local_44 * uVar6;
  }
  local_2c = local_14;
  if (local_1c != 0) {
    local_2c = uVar8;
  }
  local_2c = local_2c >> 1;
  if ((local_1c == 0) && (uVar11 < 0x2000)) {
    bVar2 = true;
  }
  local_10 = 0;
  if (uVar8 != 0) {
    do {
      puVar3 = local_4c;
      uVar8 = param_1[1];
      puVar10 = (uint *)((int)local_4c + uVar8);
      if (local_44 == 0) {
        uVar11 = 0;
        uVar14 = uVar8 >> 1;
        pbVar12 = pbVar13;
        if (uVar8 != 0) {
          do {
            if (*pbVar12 != bVar1) {
              *(byte *)local_4c = *pbVar12;
            }
            local_4c = (uint *)((int)local_4c + 1);
            pbVar12 = pbVar12 + local_24;
            uVar14 = uVar14 + uVar6;
            uVar8 = param_1[1];
            if (uVar8 <= uVar14) {
              pbVar12 = pbVar12 + 1;
              uVar14 = uVar14 - uVar8;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar8);
        }
      }
      else if (bVar2) {
        if (pbVar13 != local_8) {
          uVar11 = uVar6 - 1 >> 1;
          local_8 = pbVar13;
          if (local_20 == uVar8) {
            pbVar12 = pbVar13;
            for (puVar10 = &DAT_baadab70; puVar10 < (uint *)((int)&DAT_baadab70 + uVar8);
                puVar10 = (uint *)((int)puVar10 + local_44)) {
              uVar11 = (uint)*pbVar12;
              uVar14 = local_44;
              puVar15 = puVar10;
              while (uVar14 != 0) {
                if ((uVar14 < 4) || (((uint)puVar15 & 3) != 0)) {
                  *(char *)puVar15 = (char)uVar11;
                  puVar15 = (uint *)((int)puVar15 + 1);
                  uVar14 = uVar14 - 1;
                }
                else {
                  uVar11 = uVar11 | uVar11 << 8;
                  uVar11 = uVar11 | uVar11 << 0x10;
                  do {
                    *puVar15 = uVar11;
                    puVar15 = puVar15 + 1;
                    uVar14 = uVar14 - 4;
                  } while (3 < uVar14);
                }
              }
              pbVar12 = pbVar12 + 1;
            }
          }
          else {
            pbVar12 = pbVar13;
            for (puVar10 = &DAT_baadab70; puVar10 < (uint *)((int)&DAT_baadab70 + uVar8);
                puVar10 = (uint *)((int)puVar10 + local_3c)) {
              local_4c = (uint *)(uVar11 + local_20);
              local_3c = local_44;
              if (local_4c < uVar8) {
                local_3c = local_44 + 1;
                local_4c = (uint *)(uVar6 + (int)local_4c);
              }
              uVar11 = (int)local_4c - uVar8;
              uVar14 = (uint)*pbVar12;
              uVar16 = local_3c;
              puVar15 = puVar10;
              while (uVar16 != 0) {
                if ((uVar16 < 4) || (((uint)puVar15 & 3) != 0)) {
                  *(char *)puVar15 = (char)uVar14;
                  puVar15 = (uint *)((int)puVar15 + 1);
                  uVar16 = uVar16 - 1;
                }
                else {
                  uVar14 = uVar14 | uVar14 << 8;
                  uVar14 = uVar14 | uVar14 << 0x10;
                  do {
                    *puVar15 = uVar14;
                    puVar15 = puVar15 + 1;
                    uVar16 = uVar16 - 4;
                  } while (3 < uVar16);
                }
              }
              pbVar12 = pbVar12 + 1;
            }
          }
        }
        puVar10 = &DAT_baadab70;
        puVar15 = puVar3;
        for (uVar8 = local_30; uVar11 = local_18, uVar8 != 0; uVar8 = uVar8 - 1) {
          if (bVar1 != (byte)*puVar10) {
            *(byte *)puVar15 = (byte)*puVar10;
          }
          puVar15 = (uint *)((int)puVar15 + 1);
          puVar10 = (uint *)((int)puVar10 + 1);
        }
        for (; uVar8 = local_28, uVar11 != 0; uVar11 = uVar11 - 1) {
          uVar8 = *puVar10;
          if (uVar8 != CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1))) {
            bVar4 = (byte)uVar8;
            bVar7 = (byte)(uVar8 >> 0x10);
            bVar9 = (byte)(uVar8 >> 0x18);
            bVar5 = (byte)(uVar8 >> 8);
            if ((((bVar1 == bVar4) || (bVar1 == bVar5)) || (bVar1 == bVar7)) || (bVar1 == bVar9)) {
              if (bVar1 != bVar4) {
                *(byte *)puVar15 = bVar4;
              }
              if (bVar1 != bVar5) {
                *(byte *)((int)puVar15 + 1) = bVar5;
              }
              if (bVar1 != bVar7) {
                *(byte *)((int)puVar15 + 2) = bVar7;
              }
              if (bVar1 != bVar9) {
                *(byte *)((int)puVar15 + 3) = bVar9;
              }
            }
            else {
              *puVar15 = uVar8;
            }
          }
          puVar15 = puVar15 + 1;
          puVar10 = puVar10 + 1;
        }
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          if (bVar1 != (byte)*puVar10) {
            *(byte *)puVar15 = (byte)*puVar10;
          }
          puVar15 = (uint *)((int)puVar15 + 1);
          puVar10 = (uint *)((int)puVar10 + 1);
        }
      }
      else {
        pbVar12 = pbVar13;
        if (local_20 == uVar8) {
          for (; local_4c < puVar10; local_4c = (uint *)((int)local_4c + local_44)) {
            if (*pbVar12 != bVar1) {
              uVar8 = (uint)*pbVar12;
              puVar15 = local_4c;
              uVar11 = local_44;
              while (uVar11 != 0) {
                if ((uVar11 < 4) || (((uint)puVar15 & 3) != 0)) {
                  *(byte *)puVar15 = (byte)uVar8;
                  puVar15 = (uint *)((int)puVar15 + 1);
                  uVar11 = uVar11 - 1;
                }
                else {
                  uVar8 = uVar8 | uVar8 << 8;
                  uVar8 = uVar8 | uVar8 << 0x10;
                  do {
                    *puVar15 = uVar8;
                    puVar15 = puVar15 + 1;
                    uVar11 = uVar11 - 4;
                  } while (3 < uVar11);
                }
              }
            }
            pbVar12 = pbVar12 + 1;
          }
        }
        else {
          local_40 = uVar6 - 1 >> 1;
          for (; local_4c < puVar10; local_4c = (uint *)((int)local_4c + local_48)) {
            local_40 = local_40 + local_20;
            local_48 = local_44;
            if (local_40 < (uint)param_1[1]) {
              local_48 = local_44 + 1;
              local_40 = local_40 + uVar6;
            }
            if (bVar1 != *pbVar12) {
              uVar8 = (uint)*pbVar12;
              puVar15 = local_4c;
              uVar11 = local_48;
              while (uVar11 != 0) {
                if ((uVar11 < 4) || (((uint)puVar15 & 3) != 0)) {
                  *(byte *)puVar15 = (byte)uVar8;
                  puVar15 = (uint *)((int)puVar15 + 1);
                  uVar11 = uVar11 - 1;
                }
                else {
                  uVar8 = uVar8 | uVar8 << 8;
                  uVar8 = uVar8 | uVar8 << 0x10;
                  do {
                    *puVar15 = uVar8;
                    puVar15 = puVar15 + 1;
                    uVar11 = uVar11 - 4;
                  } while (3 < uVar11);
                }
              }
            }
            pbVar12 = pbVar12 + 1;
            local_40 = local_40 - param_1[1];
          }
        }
      }
      pbVar13 = pbVar13 + local_1c;
      local_4c = (uint *)(*param_1 + (int)puVar3);
      local_2c = local_2c + local_14;
      uVar8 = param_1[2];
      if (uVar8 <= local_2c) {
        pbVar13 = pbVar13 + param_1[4];
        local_2c = local_2c - uVar8;
      }
      local_10 = local_10 + 1;
    } while (local_10 < uVar8);
  }
  return 0;
}


