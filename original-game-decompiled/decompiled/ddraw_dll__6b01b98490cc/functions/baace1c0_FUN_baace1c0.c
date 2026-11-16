
/* ==== FUN_baace1c0 @ baace1c0 ==== 
 * signature: uint __cdecl FUN_baace1c0(int * param_1)
 * body: baace1c0-baace79b
 */

uint __cdecl FUN_baace1c0(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined2 uStack_54;
  ushort uStack_52;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  undefined2 *local_18;
  uint local_c;
  
  local_18 = (undefined2 *)0x0;
  bVar3 = false;
  uVar4 = (uint)param_1[1] >> 1;
  if ((((param_1[4] < 1) || (*param_1 < 1)) ||
      ((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0)) ||
     ((0x800 < (uint)param_1[1] || (uVar5 = FUN_baacedb0(), (int)uVar5 < 0)))) {
    puVar12 = (undefined2 *)param_1[7];
    puVar15 = (undefined4 *)param_1[3];
    local_24 = param_1[6];
    uVar5 = param_1[2];
    if (uVar5 < local_24) {
      local_28 = (local_24 / uVar5) * param_1[4];
      puVar12 = (undefined2 *)((int)puVar12 + (local_24 / uVar5 >> 1) * param_1[4]);
      local_24 = local_24 % uVar5;
    }
    else {
      local_28 = 0;
    }
    local_38 = param_1[5];
    uVar16 = param_1[1];
    if (uVar16 < local_38) {
      local_c = local_38 / uVar16;
      local_38 = local_38 % uVar16 >> 1;
      puVar12 = (undefined2 *)((int)puVar12 + (local_c & 0xfffffffe));
      local_44 = 0;
      local_30 = 0;
    }
    else {
      local_44 = uVar16 / local_38;
      local_38 = local_38 >> 1;
      local_30 = local_44 * local_38;
    }
    uVar6 = ((uint)puVar15 & 2) >> 1;
    uVar7 = ((uVar16 & 0xfffffffe) + (int)puVar15 & 2) >> 1;
    local_2c = uVar16 >> 2;
    if ((uVar6 != 0) && (uVar7 != 0)) {
      local_2c = local_2c - 1;
    }
    local_34 = local_24;
    if (local_28 != 0) {
      local_34 = uVar5;
    }
    local_34 = local_34 >> 1;
    if ((local_28 == 0) && (uVar16 < 0x2000)) {
      bVar3 = true;
    }
    local_20 = 0;
    if (uVar5 != 0) {
      do {
        if (local_44 == 0) {
          uVar16 = (uint)param_1[1] >> 2;
          puVar11 = puVar12;
          puVar8 = puVar15;
          for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar16 = uVar16 + local_38;
            *(undefined2 *)puVar8 = *puVar11;
            puVar11 = puVar11 + local_c;
            if ((uint)param_1[1] >> 1 <= uVar16) {
              puVar11 = puVar11 + 1;
              uVar16 = uVar16 - ((uint)param_1[1] >> 1);
            }
            puVar8 = (undefined4 *)((int)puVar8 + 2);
          }
        }
        else if (bVar3) {
          if (local_18 != puVar12) {
            puVar14 = &DAT_baadab70;
            puVar8 = (undefined4 *)((int)&DAT_baadab70 + uVar4 * 2);
            local_18 = puVar12;
            if (local_30 == uVar4) {
              if (&DAT_baadab70 < puVar8) {
                puVar11 = puVar12;
                do {
                  uVar1 = *puVar11;
                  if (local_44 != 0) {
                    local_50 = puVar14;
                    uVar5 = local_44;
                    if (((uint)puVar14 & 2) != 0) {
                      local_50 = (undefined4 *)((int)puVar14 + 2);
                      *(undefined2 *)puVar14 = uVar1;
                      uVar5 = local_44 - 1;
                    }
                    if (1 < uVar5) {
                      uVar13 = uVar5 >> 1;
                      puVar10 = local_50;
                      for (uVar16 = uVar13; uVar16 != 0; uVar16 = uVar16 - 1) {
                        *puVar10 = CONCAT22(uVar1,uVar1);
                        puVar10 = puVar10 + 1;
                      }
                      local_50 = local_50 + uVar13;
                      uVar5 = uVar5 + uVar13 * -2;
                    }
                    if (uVar5 != 0) {
                      *(undefined2 *)local_50 = uVar1;
                    }
                  }
                  puVar11 = puVar11 + 1;
                  puVar14 = (undefined4 *)((int)puVar14 + local_44 * 2);
                } while (puVar14 < puVar8);
              }
            }
            else {
              local_48 = local_38 - 1 >> 1;
              puVar11 = puVar12;
              for (puVar14 = &DAT_baadab70; puVar14 < puVar8;
                  puVar14 = (undefined4 *)((int)puVar14 + (int)local_50 * 2)) {
                local_48 = local_48 + local_30;
                local_50 = (undefined4 *)local_44;
                if (local_48 < uVar4) {
                  local_50 = (undefined4 *)(local_44 + 1);
                  local_48 = local_48 + local_38;
                }
                uVar1 = *puVar11;
                local_48 = local_48 - uVar4;
                if (local_50 != (undefined4 *)0x0) {
                  local_4c = puVar14;
                  puVar10 = local_50;
                  if (((uint)puVar14 & 2) != 0) {
                    *(undefined2 *)puVar14 = uVar1;
                    local_4c = (undefined4 *)((int)puVar14 + 2);
                    puVar10 = (undefined4 *)((int)local_50 - 1);
                  }
                  if (1 < puVar10) {
                    uVar16 = (uint)puVar10 >> 1;
                    puVar17 = local_4c;
                    for (uVar5 = uVar16; uVar5 != 0; uVar5 = uVar5 - 1) {
                      *puVar17 = CONCAT22(uVar1,uVar1);
                      puVar17 = puVar17 + 1;
                    }
                    local_4c = local_4c + uVar16;
                    puVar10 = (undefined4 *)((int)puVar10 + uVar16 * -2);
                  }
                  if (puVar10 != (undefined4 *)0x0) {
                    *(undefined2 *)local_4c = uVar1;
                  }
                }
                puVar11 = puVar11 + 1;
              }
            }
          }
          puVar8 = &DAT_baadab70;
          puVar14 = puVar15;
          uVar5 = local_2c;
          if (uVar6 != 0) {
            puVar14 = (undefined4 *)((int)puVar15 + 2);
            *(undefined2 *)puVar15 = (undefined2)DAT_baadab70;
            puVar8 = (undefined4 *)((int)&DAT_baadab70 + 2);
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar2 = *puVar8;
            puVar8 = puVar8 + 1;
            *puVar14 = uVar2;
            puVar14 = puVar14 + 1;
          }
          if (uVar7 != 0) {
            *(undefined2 *)puVar14 = *(undefined2 *)puVar8;
          }
        }
        else {
          puVar8 = (undefined4 *)((int)puVar15 + uVar4 * 2);
          if (local_30 == uVar4) {
            if (puVar15 < puVar8) {
              puVar11 = puVar12;
              puVar14 = puVar15;
              do {
                uVar1 = *puVar11;
                if (local_44 != 0) {
                  uVar5 = local_44;
                  local_50 = puVar14;
                  if (((uint)puVar14 & 2) != 0) {
                    local_50 = (undefined4 *)((int)puVar14 + 2);
                    *(undefined2 *)puVar14 = uVar1;
                    uVar5 = local_44 - 1;
                  }
                  if (1 < uVar5) {
                    uVar13 = uVar5 >> 1;
                    puVar10 = local_50;
                    for (uVar16 = uVar13; uVar16 != 0; uVar16 = uVar16 - 1) {
                      *puVar10 = CONCAT22(uVar1,uVar1);
                      puVar10 = puVar10 + 1;
                    }
                    local_50 = local_50 + uVar13;
                    uVar5 = uVar5 + uVar13 * -2;
                  }
                  if (uVar5 != 0) {
                    *(undefined2 *)local_50 = uVar1;
                  }
                }
                puVar11 = puVar11 + 1;
                puVar14 = (undefined4 *)((int)puVar14 + local_44 * 2);
              } while (puVar14 < puVar8);
            }
          }
          else {
            uStack_54 = (undefined2)(local_38 - 1 >> 1);
            uStack_52 = (ushort)(local_38 - 1 >> 0x11);
            iVar9 = CONCAT22(uStack_52,uStack_54);
            puVar11 = puVar12;
            for (puVar14 = puVar15; puVar14 < puVar8;
                puVar14 = (undefined4 *)((int)puVar14 + (int)local_50 * 2)) {
              uVar5 = iVar9 + local_30;
              local_50 = (undefined4 *)local_44;
              if (uVar5 < uVar4) {
                local_50 = (undefined4 *)(local_44 + 1);
                uVar5 = uVar5 + local_38;
              }
              uVar1 = *puVar11;
              iVar9 = uVar5 - uVar4;
              if (local_50 != (undefined4 *)0x0) {
                puVar10 = local_50;
                local_4c = puVar14;
                if (((uint)puVar14 & 2) != 0) {
                  local_4c = (undefined4 *)((int)puVar14 + 2);
                  *(undefined2 *)puVar14 = uVar1;
                  puVar10 = (undefined4 *)((int)local_50 - 1);
                }
                if (1 < puVar10) {
                  uVar16 = (uint)puVar10 >> 1;
                  puVar17 = local_4c;
                  for (uVar5 = uVar16; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar17 = CONCAT22(uVar1,uVar1);
                    puVar17 = puVar17 + 1;
                  }
                  local_4c = local_4c + uVar16;
                  puVar10 = (undefined4 *)((int)puVar10 + uVar16 * -2);
                }
                if (puVar10 != (undefined4 *)0x0) {
                  *(undefined2 *)local_4c = uVar1;
                }
              }
              puVar11 = puVar11 + 1;
            }
          }
        }
        puVar12 = (undefined2 *)((int)puVar12 + local_28);
        puVar15 = (undefined4 *)(*param_1 + (int)puVar15);
        local_34 = local_34 + local_24;
        uVar5 = param_1[2];
        if (uVar5 <= local_34) {
          local_34 = local_34 - uVar5;
          puVar12 = (undefined2 *)((int)puVar12 + param_1[4]);
        }
        local_20 = local_20 + 1;
      } while (local_20 < uVar5);
    }
    uVar5 = 0;
  }
  return uVar5;
}


