/* Supplemental reconstructed pseudocode for FUN_baace7a0 at baace7a0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baace7a0, baacedab]]
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_baace7a0(int *param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  short sVar18;
  uint *puVar19;
  undefined2 uStack_58;
  ushort uStack_56;
  uint *local_54;
  uint *local_50;
  uint local_4c;
  uint local_48;
  uint local_3c;
  short local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  short *local_14;
  
  local_14 = (short *)0x0;
  uVar6 = param_1[1];
  uVar3 = uVar6 >> 1;
  bVar2 = false;
  uVar1 = param_1[8];
  psVar13 = (short *)param_1[7];
  local_20 = param_1[6];
  puVar17 = (uint *)param_1[3];
  uVar8 = param_1[2];
  if (uVar8 < local_20) {
    local_2c = param_1[4];
    local_24 = (local_20 / uVar8) * local_2c;
    psVar13 = (short *)((int)psVar13 + (local_20 / uVar8 >> 1) * local_2c);
    local_20 = local_20 % uVar8;
  }
  else {
    local_24 = 0;
  }
  local_3c = param_1[5];
  if (uVar6 < local_3c) {
    local_2c = local_3c / uVar6;
    local_3c = local_3c % uVar6 >> 1;
    psVar13 = (short *)((int)psVar13 + (local_2c & 0xfffffffe));
    local_48 = 0;
    local_30 = 0;
  }
  else {
    local_48 = uVar6 / local_3c;
    local_3c = local_3c >> 1;
    local_30 = local_48 * local_3c;
  }
  uVar4 = ((uint)puVar17 & 2) >> 1;
  uVar5 = ((uVar6 & 0xfffffffe) + (int)puVar17 & 2) >> 1;
  local_28 = uVar6 >> 2;
  if ((uVar4 != 0) && (uVar5 != 0)) {
    local_28 = local_28 - 1;
  }
  local_34 = local_20;
  if (local_24 != 0) {
    local_34 = uVar8;
  }
  local_34 = local_34 >> 1;
  if ((local_24 == 0) && (uVar6 < 0x2000)) {
    bVar2 = true;
  }
  local_1c = 0;
  if (uVar8 != 0) {
    do {
      local_38 = (short)uVar1;
      if (local_48 == 0) {
        uVar8 = (uint)param_1[1] >> 2;
        psVar11 = psVar13;
        puVar15 = puVar17;
        for (uVar6 = uVar3; uVar6 != 0; uVar6 = uVar6 - 1) {
          if (*psVar11 != local_38) {
            *(short *)puVar15 = *psVar11;
          }
          uVar8 = uVar8 + local_3c;
          puVar15 = (uint *)((int)puVar15 + 2);
          psVar11 = psVar11 + local_2c;
          if ((uint)param_1[1] >> 1 <= uVar8) {
            psVar11 = psVar11 + 1;
            uVar8 = uVar8 - ((uint)param_1[1] >> 1);
          }
        }
      }
      else if (bVar2) {
        if (local_14 != psVar13) {
          psVar11 = (short *)((int)&DAT_baadab70 + uVar3 * 2);
          local_14 = psVar13;
          if (local_30 == uVar3) {
            psVar12 = psVar13;
            for (psVar10 = (short *)&DAT_baadab70; psVar10 < psVar11; psVar10 = psVar10 + local_48)
            {
              sVar18 = *psVar12;
              if (local_48 != 0) {
                local_54 = (uint *)psVar10;
                uVar6 = local_48;
                if (((uint)psVar10 & 2) != 0) {
                  local_54 = (uint *)(psVar10 + 1);
                  *psVar10 = sVar18;
                  uVar6 = local_48 - 1;
                }
                if (1 < uVar6) {
                  uVar14 = uVar6 >> 1;
                  puVar15 = local_54;
                  for (uVar8 = uVar14; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar15 = CONCAT22(sVar18,sVar18);
                    puVar15 = (uint *)((int)puVar15 + 4);
                  }
                  local_54 = (uint *)((int)local_54 + uVar14 * 2 * 2);
                  uVar6 = uVar6 + uVar14 * -2;
                }
                if (uVar6 != 0) {
                  *(short *)local_54 = sVar18;
                }
              }
              psVar12 = psVar12 + 1;
            }
          }
          else {
            local_4c = local_3c - 1 >> 1;
            psVar12 = psVar13;
            for (psVar10 = (short *)&DAT_baadab70; psVar10 < psVar11;
                psVar10 = psVar10 + (int)local_54) {
              local_4c = local_4c + local_30;
              local_54 = (uint *)local_48;
              if (local_4c < uVar3) {
                local_54 = (uint *)(local_48 + 1);
                local_4c = local_4c + local_3c;
              }
              sVar18 = *psVar12;
              local_4c = local_4c - uVar3;
              if (local_54 != (uint *)0x0) {
                local_50 = (uint *)psVar10;
                puVar15 = local_54;
                if (((uint)psVar10 & 2) != 0) {
                  *psVar10 = sVar18;
                  local_50 = (uint *)(psVar10 + 1);
                  puVar15 = (uint *)((int)local_54 - 1);
                }
                if (1 < puVar15) {
                  uVar8 = (uint)puVar15 >> 1;
                  puVar16 = local_50;
                  for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *puVar16 = CONCAT22(sVar18,sVar18);
                    puVar16 = (uint *)((int)puVar16 + 4);
                  }
                  local_50 = (uint *)((int)local_50 + uVar8 * 2 * 2);
                  puVar15 = (uint *)((int)puVar15 + uVar8 * -2);
                }
                if (puVar15 != (uint *)0x0) {
                  *(short *)local_50 = sVar18;
                }
              }
              psVar12 = psVar12 + 1;
            }
          }
        }
        puVar15 = &DAT_baadab70;
        puVar16 = puVar17;
        uVar6 = local_28;
        if (uVar4 != 0) {
          if ((short)DAT_baadab70 != local_38) {
            *(short *)puVar17 = (short)DAT_baadab70;
          }
          puVar16 = (uint *)((int)puVar17 + 2);
          puVar15 = (uint *)((int)&DAT_baadab70 + 2);
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar8 = *puVar15;
          if (uVar8 != (uVar1 << 0x10 | uVar1 & 0xffff)) {
            sVar18 = (short)(uVar8 >> 0x10);
            if ((short)uVar8 == local_38) {
              *(short *)((int)puVar16 + 2) = sVar18;
            }
            else if (sVar18 == local_38) {
              *(short *)puVar16 = (short)uVar8;
            }
            else {
              *puVar16 = uVar8;
            }
          }
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        }
        if ((uVar5 != 0) && (local_38 != (short)*puVar15)) {
          *(short *)puVar16 = (short)*puVar15;
        }
      }
      else {
        puVar15 = (uint *)((int)puVar17 + uVar3 * 2);
        if (local_30 == uVar3) {
          if (puVar17 < puVar15) {
            psVar11 = psVar13;
            puVar16 = puVar17;
            do {
              sVar18 = *psVar11;
              if ((local_38 != sVar18) && (local_48 != 0)) {
                uVar6 = local_48;
                local_54 = puVar16;
                if (((uint)puVar16 & 2) != 0) {
                  local_54 = (uint *)((int)puVar16 + 2);
                  *(short *)puVar16 = sVar18;
                  uVar6 = local_48 - 1;
                }
                if (1 < uVar6) {
                  uVar14 = uVar6 >> 1;
                  puVar9 = local_54;
                  for (uVar8 = uVar14; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(sVar18,sVar18);
                    puVar9 = puVar9 + 1;
                  }
                  local_54 = local_54 + uVar14;
                  uVar6 = uVar6 + uVar14 * -2;
                }
                if (uVar6 != 0) {
                  *(short *)local_54 = sVar18;
                }
              }
              psVar11 = psVar11 + 1;
              puVar16 = (uint *)((int)puVar16 + local_48 * 2);
            } while (puVar16 < puVar15);
          }
        }
        else {
          uStack_58 = (undefined2)(local_3c - 1 >> 1);
          uStack_56 = (ushort)(local_3c - 1 >> 0x11);
          iVar7 = CONCAT22(uStack_56,uStack_58);
          psVar11 = psVar13;
          for (puVar16 = puVar17; puVar16 < puVar15;
              puVar16 = (uint *)((int)puVar16 + (int)local_54 * 2)) {
            uVar6 = iVar7 + local_30;
            local_54 = (uint *)local_48;
            if (uVar6 < uVar3) {
              local_54 = (uint *)(local_48 + 1);
              uVar6 = uVar6 + local_3c;
            }
            sVar18 = *psVar11;
            iVar7 = uVar6 - uVar3;
            if ((sVar18 != local_38) && (local_54 != (uint *)0x0)) {
              puVar9 = local_54;
              local_50 = puVar16;
              if (((uint)puVar16 & 2) != 0) {
                local_50 = (uint *)((int)puVar16 + 2);
                *(short *)puVar16 = sVar18;
                puVar9 = (uint *)((int)local_54 - 1);
              }
              if (1 < puVar9) {
                uVar8 = (uint)puVar9 >> 1;
                puVar19 = local_50;
                for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar19 = CONCAT22(sVar18,sVar18);
                  puVar19 = puVar19 + 1;
                }
                local_50 = local_50 + uVar8;
                puVar9 = (uint *)((int)puVar9 + uVar8 * -2);
              }
              if (puVar9 != (uint *)0x0) {
                *(short *)local_50 = sVar18;
              }
            }
            psVar11 = psVar11 + 1;
          }
        }
      }
      psVar13 = (short *)((int)psVar13 + local_24);
      puVar17 = (uint *)(*param_1 + (int)puVar17);
      local_34 = local_34 + local_20;
      uVar6 = param_1[2];
      if (uVar6 <= local_34) {
        local_34 = local_34 - uVar6;
        psVar13 = (short *)((int)psVar13 + param_1[4]);
      }
      local_1c = local_1c + 1;
    } while (local_1c < uVar6);
  }
  return 0;
}

