
/* ==== FUN_0045438c @ 0045438c ==== 
 * signature: undefined4 __register FUN_0045438c(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 0045438c-00454924
 */

undefined4 FUN_0045438c(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *local_44;
  int local_3c;
  uint local_30;
  byte *local_2c;
  uint local_28;
  byte *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  byte *local_14;
  
  local_24 = (byte *)*param_4;
  local_28 = param_4[1];
  local_1c = *(uint *)(param_5 + 0x20);
  local_20 = *(uint *)(param_5 + 0x1c);
  local_2c = *(byte **)(param_5 + 0x34);
  if (local_2c < *(byte **)(param_5 + 0x30)) {
    local_30 = (*(int *)(param_5 + 0x30) - (int)local_2c) - 1;
  }
  else {
    local_30 = *(int *)(param_5 + 0x2c) - (int)local_2c;
  }
  uVar4 = *(uint *)(&DAT_0047ce9c + param_1 * 4);
  uVar2 = *(uint *)(&DAT_0047ce9c + param_2 * 4);
joined_r0x00454408:
  for (; local_20 < 0x14; local_20 = local_20 + 8) {
    local_28 = local_28 - 1;
    local_1c = local_1c | (uint)*local_24 << ((byte)local_20 & 0x1f);
    local_24 = local_24 + 1;
  }
  local_14 = (byte *)((local_1c & uVar4) * 8 + param_3);
  local_18 = (uint)*local_14;
  if (local_18 != 0) {
LAB_0045446f:
    local_1c = local_1c >> (local_14[1] & 0x1f);
    local_20 = local_20 - local_14[1];
    if ((local_18 & 0x10) == 0) goto LAB_00454729;
    local_18 = local_18 & 0xf;
    uVar5 = *(int *)(local_14 + 4) + (*(uint *)(&DAT_0047ce9c + local_18 * 4) & local_1c);
    local_1c = local_1c >> (sbyte)local_18;
    for (local_20 = local_20 - local_18; local_20 < 0xf; local_20 = local_20 + 8) {
      local_28 = local_28 - 1;
      local_1c = local_1c | (uint)*local_24 << ((byte)local_20 & 0x1f);
      local_24 = local_24 + 1;
    }
    local_14 = (byte *)((local_1c & uVar2) * 8 + param_6);
    bVar1 = *local_14;
    while( true ) {
      local_18 = (uint)bVar1;
      local_1c = local_1c >> (local_14[1] & 0x1f);
      local_20 = local_20 - local_14[1];
      if ((bVar1 & 0x10) != 0) break;
      if ((bVar1 & 0x40) != 0) {
        param_4[6] = (int)s_invalid_distance_code_0047cee0;
        uVar4 = param_4[1] - local_28;
        if (local_20 >> 3 < uVar4) {
          uVar4 = local_20 >> 3;
        }
        *(uint *)(param_5 + 0x20) = local_1c;
        *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
        param_4[1] = local_28 + uVar4;
        param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
        *param_4 = (int)local_24 - uVar4;
        *(byte **)(param_5 + 0x34) = local_2c;
        return 0xfffffffd;
      }
      local_14 = local_14 +
                 (*(uint *)(&DAT_0047ce9c + local_18 * 4) & local_1c) * 8 +
                 *(int *)(local_14 + 4) * 8;
      bVar1 = *local_14;
    }
    local_18 = local_18 & 0xf;
    for (; local_20 < local_18; local_20 = local_20 + 8) {
      local_28 = local_28 - 1;
      local_1c = local_1c | (uint)*local_24 << ((byte)local_20 & 0x1f);
      local_24 = local_24 + 1;
    }
    uVar3 = *(uint *)(&DAT_0047ce9c + local_18 * 4) & local_1c;
    local_1c = local_1c >> (sbyte)local_18;
    local_20 = local_20 - local_18;
    local_30 = local_30 - uVar5;
    local_44 = local_2c + -(*(int *)(local_14 + 4) + uVar3);
    if (local_44 < *(byte **)(param_5 + 0x28)) {
      do {
        local_44 = local_44 + (*(int *)(param_5 + 0x2c) - *(int *)(param_5 + 0x28));
      } while (local_44 < *(byte **)(param_5 + 0x28));
      local_18 = *(int *)(param_5 + 0x2c) - (int)local_44;
      if (local_18 < uVar5) {
        local_3c = uVar5 - local_18;
        do {
          *local_2c = *local_44;
          local_44 = local_44 + 1;
          local_2c = local_2c + 1;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        local_44 = *(byte **)(param_5 + 0x28);
        do {
          *local_2c = *local_44;
          local_44 = local_44 + 1;
          local_2c = local_2c + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      else {
        *local_2c = *local_44;
        local_2c[1] = local_44[1];
        local_44 = local_44 + 2;
        local_2c = local_2c + 2;
        local_3c = uVar5 - 2;
        do {
          *local_2c = *local_44;
          local_44 = local_44 + 1;
          local_2c = local_2c + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
    }
    else {
      *local_2c = *local_44;
      local_2c[1] = local_44[1];
      local_44 = local_44 + 2;
      local_2c = local_2c + 2;
      local_3c = uVar5 - 2;
      do {
        *local_2c = *local_44;
        local_44 = local_44 + 1;
        local_2c = local_2c + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
    goto LAB_00454896;
  }
  local_1c = local_1c >> (local_14[1] & 0x1f);
  local_20 = local_20 - local_14[1];
  *local_2c = local_14[4];
  local_2c = local_2c + 1;
  local_30 = local_30 - 1;
  goto LAB_00454896;
LAB_00454729:
  if ((local_18 & 0x40) != 0) {
    if ((local_18 & 0x20) != 0) {
      uVar4 = param_4[1] - local_28;
      if (local_20 >> 3 < uVar4) {
        uVar4 = local_20 >> 3;
      }
      *(uint *)(param_5 + 0x20) = local_1c;
      *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
      param_4[1] = local_28 + uVar4;
      param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
      *param_4 = (int)local_24 - uVar4;
      *(byte **)(param_5 + 0x34) = local_2c;
      return 1;
    }
    param_4[6] = (int)s_invalid_literal_length_code_0047cef6;
    uVar4 = param_4[1] - local_28;
    if (local_20 >> 3 < uVar4) {
      uVar4 = local_20 >> 3;
    }
    *(uint *)(param_5 + 0x20) = local_1c;
    *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
    param_4[1] = local_28 + uVar4;
    param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
    *param_4 = (int)local_24 - uVar4;
    *(byte **)(param_5 + 0x34) = local_2c;
    return 0xfffffffd;
  }
  local_14 = local_14 +
             (*(uint *)(&DAT_0047ce9c + local_18 * 4) & local_1c) * 8 + *(int *)(local_14 + 4) * 8;
  local_18 = (uint)*local_14;
  if (local_18 == 0) goto code_r0x00454760;
  goto LAB_0045446f;
code_r0x00454760:
  local_1c = local_1c >> (local_14[1] & 0x1f);
  local_20 = local_20 - local_14[1];
  *local_2c = local_14[4];
  local_2c = local_2c + 1;
  local_30 = local_30 - 1;
LAB_00454896:
  if ((local_30 < 0x102) || (local_28 < 10)) {
    uVar4 = param_4[1] - local_28;
    if (local_20 >> 3 < uVar4) {
      uVar4 = local_20 >> 3;
    }
    *(uint *)(param_5 + 0x20) = local_1c;
    *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
    param_4[1] = local_28 + uVar4;
    param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
    *param_4 = (int)local_24 - uVar4;
    *(byte **)(param_5 + 0x34) = local_2c;
    return 0;
  }
  goto joined_r0x00454408;
}


