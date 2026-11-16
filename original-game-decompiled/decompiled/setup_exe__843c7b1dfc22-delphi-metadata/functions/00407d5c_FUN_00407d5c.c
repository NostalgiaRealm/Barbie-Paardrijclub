
/* ==== FUN_00407d5c @ 00407d5c ==== 
 * signature: undefined4 __register FUN_00407d5c(int * param_1, uint param_2, uint param_3, uint * param_4, int * param_5, int param_6, uint * param_7, int * param_8, int param_9, int param_10)
 * body: 00407d5c-004082f8
 */

undefined4
FUN_00407d5c(int *param_1,uint param_2,uint param_3,uint *param_4,int *param_5,int param_6,
            uint *param_7,int *param_8,int param_9,int param_10)

{
  undefined3 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint local_120 [16];
  int local_e0 [15];
  uint local_a4 [16];
  uint *local_64;
  int *local_60;
  uint *local_5c;
  uint *local_58;
  uint local_54;
  int local_50;
  uint *local_4c;
  int local_48;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  uint *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_a4[0] = 0;
  local_a4[1] = 0;
  local_a4[2] = 0;
  local_a4[3] = 0;
  local_a4[4] = 0;
  local_a4[5] = 0;
  local_a4[6] = 0;
  local_a4[7] = 0;
  local_a4[8] = 0;
  local_a4[9] = 0;
  local_a4[10] = 0;
  local_a4[0xb] = 0;
  local_a4[0xc] = 0;
  local_a4[0xd] = 0;
  local_a4[0xe] = 0;
  local_a4[0xf] = 0;
  local_38 = (uint *)param_1;
  local_24 = param_2;
  do {
    local_a4[*local_38] = local_a4[*local_38] + 1;
    local_38 = local_38 + 1;
    local_24 = local_24 - 1;
  } while (local_24 != 0);
  if (local_a4[0] == local_c) {
    *param_8 = 0;
    uVar3 = 0;
    *param_7 = 0;
  }
  else {
    local_30 = *param_7;
    local_28 = 1;
    local_58 = local_a4 + 1;
    do {
      if (*local_58 != 0) break;
      local_28 = local_28 + 1;
      local_58 = local_58 + 1;
    } while (local_28 < 0x10);
    local_2c = local_28;
    if (*param_7 < local_28) {
      local_30 = local_28;
    }
    local_24 = 0xf;
    local_5c = local_a4 + 0xf;
    do {
      if (*local_5c != 0) break;
      local_24 = local_24 - 1;
      local_5c = local_5c + -1;
    } while (local_24 != 0);
    local_1c = local_24;
    if (local_24 < local_30) {
      local_30 = local_24;
    }
    *param_7 = local_30;
    local_50 = 1 << ((byte)local_28 & 0x1f);
    local_5c = local_a4 + local_28;
    while (local_28 < local_24) {
      uVar7 = *local_5c;
      if ((int)(local_50 - uVar7) < 0) {
        return 0xfffffffd;
      }
      local_5c = local_5c + 1;
      local_28 = local_28 + 1;
      local_50 = (local_50 - uVar7) * 2;
    }
    local_50 = local_50 - local_a4[local_24];
    if (local_50 < 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      local_a4[local_24] = local_a4[local_24] + local_50;
      local_28 = 0;
      local_120[1] = 0;
      local_38 = local_a4 + 1;
      local_4c = local_120 + 2;
      while (local_24 = local_24 - 1, local_24 != 0) {
        local_28 = local_28 + *local_38;
        local_38 = local_38 + 1;
        *local_4c = local_28;
        local_4c = local_4c + 1;
      }
      local_38 = (uint *)local_8;
      local_24 = 0;
      do {
        puVar2 = local_38;
        local_38 = local_38 + 1;
        local_28 = *puVar2;
        if (local_28 != 0) {
          uVar7 = local_120[local_28];
          local_120[local_28] = local_120[local_28] + 1;
          param_4[uVar7] = local_24;
        }
        local_24 = local_24 + 1;
      } while (local_24 < local_c);
      local_c = local_120[local_1c];
      local_24 = 0;
      local_38 = param_4;
      local_20 = -1;
      local_48 = -local_30;
      local_3c = 0;
      local_54 = 0;
      local_5c = local_a4 + local_2c;
      if ((int)local_2c <= (int)local_1c) {
        do {
          local_14 = *local_5c;
          while (local_14 != 0) {
            local_64 = local_120 + local_20;
            local_60 = local_e0 + local_20;
            local_14 = local_14 - 1;
            while ((int)(local_48 + local_30) < (int)local_2c) {
              local_20 = local_20 + 1;
              local_64 = local_64 + 1;
              local_60 = local_60 + 1;
              local_48 = local_48 + local_30;
              uVar7 = local_1c - local_48;
              if (local_30 < uVar7) {
                uVar7 = local_30;
              }
              local_28 = local_2c - local_48;
              uVar4 = 1 << ((byte)local_28 & 0x1f);
              if (local_14 + 1 < uVar4) {
                local_18 = uVar4 - (local_14 + 1);
                local_4c = local_a4 + local_2c;
                if (local_28 < uVar7) {
                  while (local_28 = local_28 + 1, local_28 < uVar7) {
                    local_4c = local_4c + 1;
                    if ((uint)(local_18 * 2) <= *local_4c) break;
                    local_18 = local_18 * 2 - *local_4c;
                  }
                }
              }
              local_54 = 1 << ((byte)local_28 & 0x1f);
              if (0x5a0 < *param_5 + local_54) {
                return 0xfffffffd;
              }
              local_3c = *param_5 * 8 + param_6;
              *local_60 = local_3c;
              *param_5 = *param_5 + local_54;
              if (local_20 == 0) {
                *param_8 = local_3c;
              }
              else {
                *local_64 = local_24;
                local_44 = CONCAT31(CONCAT21(local_44._2_2_,(char)local_30),(byte)local_28);
                uVar7 = local_24 >> ((char)local_48 - (char)local_30 & 0x1fU);
                iVar6 = local_3c - local_60[-1];
                if (iVar6 < 0) {
                  iVar6 = iVar6 + 7;
                }
                local_40 = (iVar6 >> 3) - uVar7;
                iVar6 = local_60[-1];
                *(undefined4 *)(iVar6 + uVar7 * 8) = local_44;
                *(uint *)(iVar6 + 4 + uVar7 * 8) = local_40;
              }
            }
            uVar1 = CONCAT21(local_44._2_2_,(char)local_2c - (byte)local_48);
            if (local_38 < param_4 + local_c) {
              if (*local_38 < local_10) {
                uVar5 = 0;
                if (0xff < *local_38) {
                  uVar5 = 0x60;
                }
                local_44 = CONCAT31(uVar1,uVar5);
                local_40 = *local_38;
                local_38 = local_38 + 1;
              }
              else {
                local_44 = CONCAT31(uVar1,*(char *)(param_9 + (*local_38 - local_10) * 4) + 'P');
                local_40 = *(uint *)(param_10 + (*local_38 - local_10) * 4);
                local_38 = local_38 + 1;
              }
            }
            else {
              local_44 = CONCAT31(uVar1,0xc0);
            }
            for (uVar7 = local_24 >> ((byte)local_48 & 0x1f); uVar7 < local_54;
                uVar7 = uVar7 + (1 << ((char)local_2c - (byte)local_48 & 0x1f))) {
              *(undefined4 *)(local_3c + uVar7 * 8) = local_44;
              *(uint *)(local_3c + 4 + uVar7 * 8) = local_40;
            }
            local_28 = 1 << ((char)local_2c - 1U & 0x1f);
            while ((local_24 & local_28) != 0) {
              local_24 = local_24 ^ local_28;
              local_28 = local_28 >> 1;
            }
            local_24 = local_24 ^ local_28;
            for (local_64 = local_120 + local_20; local_34 = (1 << ((byte)local_48 & 0x1f)) - 1,
                (local_24 & local_34) != *local_64; local_64 = local_64 + -1) {
              local_20 = local_20 + -1;
              local_48 = local_48 - local_30;
            }
          }
          local_2c = local_2c + 1;
          local_5c = local_5c + 1;
        } while ((int)local_2c <= (int)local_1c);
      }
      uVar3 = 0xfffffffb;
      if ((local_50 == 0) || (local_1c == 1)) {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


