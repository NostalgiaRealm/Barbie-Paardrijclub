
/* ==== FUN_00403880 @ 00403880 ==== 
 * signature: undefined4 __cdecl FUN_00403880(int * param_1, uint param_2, uint param_3, int param_4, int param_5, int * param_6, uint * param_7)
 * body: 00403880-00403b54;00403f90-00403fc2
 */

undefined4 __cdecl
FUN_00403880(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            uint *param_7)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_5a4 [34];
  uint local_51c [287];
  uint auStack_a0 [17];
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int *local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint *local_2c;
  uint local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  
  local_3c = param_6;
  FUN_00403830((undefined1 *)local_5a4,0x44);
  piVar3 = param_1;
  uVar10 = param_2;
  do {
    iVar11 = *piVar3;
    piVar3 = piVar3 + 1;
    local_5a4[iVar11] = local_5a4[iVar11] + 1;
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  if (local_5a4[0] == param_2) {
    *local_3c = 0;
    *param_7 = 0;
    return 0;
  }
  uVar10 = 1;
  do {
    local_38 = uVar10;
    if ((((local_5a4[uVar10] != 0) || (local_38 = uVar10 + 1, 0x10 < local_38)) ||
        (local_5a4[local_38] != 0)) ||
       ((local_38 = uVar10 + 2, 0x10 < local_38 || (local_5a4[local_38] != 0)))) break;
    uVar10 = uVar10 + 3;
    local_38 = uVar10;
  } while (uVar10 < 0x11);
  local_44 = local_38;
  uVar10 = *param_7;
  if (*param_7 < local_38) {
    uVar10 = local_38;
  }
  uVar4 = 0x10;
  local_24 = (uint *)local_38;
  do {
    if (local_5a4[uVar4] != 0) break;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  local_54 = uVar4;
  if (uVar4 < uVar10) {
    uVar10 = uVar4;
  }
  *param_7 = uVar10;
  local_20 = 1 << ((byte)local_38 & 0x1f);
  for (uVar8 = local_38; uVar8 < uVar4; uVar8 = uVar8 + 1) {
    if ((int)(local_20 - local_5a4[uVar8]) < 0) {
      return 0xfffffffb;
    }
    local_20 = (local_20 - local_5a4[uVar8]) * 2;
  }
  local_20 = local_20 - local_5a4[uVar4];
  if (local_20 < 0) {
    return 0xfffffffb;
  }
  local_24 = local_5a4 + 1;
  uVar8 = 0;
  local_5a4[uVar4] = local_5a4[uVar4] + local_20;
  local_5a4[0x12] = 0;
  puVar5 = local_5a4 + 0x13;
  while (uVar4 = uVar4 - 1, uVar4 != 0) {
    uVar8 = uVar8 + *local_24;
    local_24 = local_24 + 1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  }
  uVar4 = 0;
  do {
    iVar11 = *param_1;
    param_1 = param_1 + 1;
    if (iVar11 != 0) {
      uVar8 = local_5a4[iVar11 + 0x11];
      local_5a4[iVar11 + 0x11] = uVar8 + 1;
      local_51c[uVar8] = uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < param_2);
  local_2c = local_51c;
  iVar11 = -uVar10;
  local_24 = (uint *)0x0;
  local_28 = 0;
  auStack_a0[1] = 0;
  local_5a4[0x11] = 0;
  local_58 = 0;
  local_30 = -1;
  if ((int)local_38 <= (int)local_54) {
    local_40 = uVar10;
    do {
      local_50 = local_5a4[local_44] - 1;
      if (local_5a4[local_44] != 0) {
        do {
          if ((int)(local_40 + iVar11) < (int)local_44) {
            local_4c = local_40;
            do {
              iVar11 = iVar11 + local_40;
              local_30 = local_30 + 1;
              uVar10 = local_54 - iVar11;
              if (local_4c < uVar10) {
                uVar10 = local_4c;
              }
              uVar8 = local_44 - iVar11;
              local_38 = uVar8;
              uVar4 = 1 << ((byte)uVar8 & 0x1f);
              if (local_50 + 1U < uVar4) {
                uVar8 = uVar8 + 1;
                iVar9 = uVar4 - (local_50 + 1);
                puVar5 = local_5a4 + local_44;
                if (uVar8 < uVar10) {
                  local_34 = iVar11;
                  do {
                    puVar1 = puVar5 + 1;
                    puVar5 = puVar5 + 1;
                    if ((uint)(iVar9 * 2) <= *puVar1) break;
                    uVar8 = uVar8 + 1;
                    iVar9 = iVar9 * 2 - *puVar5;
                  } while (uVar8 < uVar10);
                }
              }
              uVar10 = 1 << ((byte)uVar8 & 0x1f);
              iVar6 = FUN_004024c0(uVar10 * 8 + 8);
              iVar9 = local_30;
              if (iVar6 == 0) {
                if (local_30 != 0) {
                  FUN_00403fd0(auStack_a0[1]);
                }
                return 0xfffffffa;
              }
              *local_3c = iVar6 + 8;
              *(undefined4 *)(iVar6 + 4) = 0;
              uVar7 = iVar6 + 8;
              local_3c = (int *)(iVar6 + 4);
              auStack_a0[local_30 + 1] = uVar7;
              iVar6 = local_30;
              uVar2 = local_40;
              uVar4 = local_58;
              if (iVar9 != 0) {
                local_5c = uVar7;
                local_1c = uVar7;
                uVar12 = local_48 & 0xffff0000 | (local_40 & 0xff) << 8 | uVar8 + 0x10 & 0xff;
                local_48 = uVar12;
                local_5a4[local_30 + 0x11] = local_58;
                uVar8 = auStack_a0[iVar6];
                local_18 = uVar10;
                uVar4 = uVar4 >> ((char)iVar11 - (char)uVar2 & 0x1fU);
                *(uint *)(uVar8 + uVar4 * 8) = uVar12;
                *(uint *)(uVar8 + 4 + uVar4 * 8) = uVar7;
                uVar7 = local_1c;
              }
            } while ((int)(local_40 + iVar11) < (int)local_44);
            local_28 = uVar7;
            local_24 = (uint *)uVar10;
          }
          else {
            local_38 = local_44 - iVar11;
          }
          uVar10 = (local_38 & 0xff) << 8;
          if (local_2c < local_51c + param_2) {
            uVar4 = *local_2c;
            if (uVar4 < param_3) {
              if (uVar4 < 0x100) {
                uVar4 = 0x10;
              }
              else {
                uVar4 = 0xf;
              }
              uVar8 = *local_2c;
              local_2c = local_2c + 1;
              local_48 = uVar10 | local_48 & 0xffff0000 | uVar4;
              local_5c = local_5c & 0xffff0000 | (uint)(ushort)uVar8;
            }
            else {
              uVar8 = *local_2c;
              local_2c = local_2c + 1;
              local_5c = local_5c & 0xffff0000 |
                         (uint)*(ushort *)(param_4 + uVar8 * 2 + param_3 * -2);
              local_48 = uVar10 | local_48 & 0xffff0000 |
                         (uint)(byte)*(undefined2 *)(param_5 + uVar4 * 2 + param_3 * -2);
            }
          }
          else {
            local_48 = uVar10 | local_48 & 0xffff0000 | 99;
          }
          uVar10 = local_58 >> ((byte)iVar11 & 0x1f);
          if (uVar10 < local_24) {
            local_34 = iVar11;
            do {
              uVar4 = uVar10 + (1 << ((byte)local_38 & 0x1f));
              *(uint *)(local_28 + uVar10 * 8) = local_48;
              *(uint *)(local_28 + 4 + uVar10 * 8) = local_5c;
              uVar10 = uVar4;
            } while (uVar4 < local_24);
          }
          uVar4 = 1 << ((char)local_44 - 1U & 0x1f);
          uVar10 = uVar4 & local_58;
          while (uVar10 != 0) {
            local_58 = local_58 ^ uVar4;
            uVar4 = uVar4 >> 1;
            uVar10 = local_58 & uVar4;
          }
          local_58 = local_58 ^ uVar4;
          if (((1 << ((byte)iVar11 & 0x1f)) - 1U & local_58) != local_5a4[local_30 + 0x11]) {
            do {
              iVar11 = iVar11 - local_40;
              iVar6 = local_30 + -1;
              iVar9 = local_30 + 0x10;
              local_30 = iVar6;
            } while (((1 << ((byte)iVar11 & 0x1f)) - 1U & local_58) != local_5a4[iVar9]);
          }
          local_50 = local_50 + -1;
        } while (local_50 != -1);
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 <= (int)local_54);
  }
  if ((local_20 != 0) && (local_54 != 0)) {
    return 0xfffffffc;
  }
  return 0;
}


