
/* ==== FUN_00409cd4 @ 00409cd4 ==== 
 * signature: undefined __register FUN_00409cd4(int param_1, int * param_2, int param_3)
 * body: 00409cd4-00409d5b;00409d84-0040a9b1
 */

void FUN_00409cd4(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int local_30;
  uint local_20;
  uint local_1c;
  byte *local_18;
  uint local_14;
  undefined1 *local_10;
  uint local_c;
  undefined1 *local_8;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  local_18 = (byte *)*param_2;
  local_14 = param_2[1];
  local_20 = *(uint *)(param_1 + 0x20);
  local_1c = *(uint *)(param_1 + 0x1c);
  local_10 = *(undefined1 **)(param_1 + 0x34);
  local_30 = param_3;
  if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
    local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
  }
  else {
    local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
  }
LAB_00409d46:
  do {
    switch(*puVar2) {
    case 0:
      if ((0x101 < local_c) && (9 < local_14)) {
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        local_30 = FUN_0040aba0((uint)*(byte *)(puVar2 + 4),(uint)*(byte *)((int)puVar2 + 0x11),
                                puVar2[5],param_2,param_1,puVar2[6]);
        local_18 = (byte *)*param_2;
        local_14 = param_2[1];
        local_20 = *(uint *)(param_1 + 0x20);
        local_1c = *(uint *)(param_1 + 0x1c);
        local_10 = *(undefined1 **)(param_1 + 0x34);
        if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
          local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
        }
        else {
          local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
        }
        if (local_30 != 0) {
          uVar6 = 7;
          if (local_30 != 1) {
            uVar6 = 9;
          }
          *puVar2 = uVar6;
          break;
        }
      }
      puVar2[3] = (uint)*(byte *)(puVar2 + 4);
      puVar2[2] = puVar2[5];
      *puVar2 = 1;
    case 1:
      for (; local_1c < (uint)puVar2[3]; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      pbVar4 = (byte *)(puVar2[2] + (*(uint *)(&DAT_0040e6c4 + puVar2[3] * 4) & local_20) * 8);
      local_20 = local_20 >> (pbVar4[1] & 0x1f);
      local_1c = local_1c - pbVar4[1];
      bVar1 = *pbVar4;
      uVar3 = (uint)bVar1;
      if (uVar3 == 0) {
        puVar2[2] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          puVar2[3] = uVar3;
          puVar2[2] = pbVar4 + *(int *)(pbVar4 + 4) * 8;
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *puVar2 = 9;
            param_2[6] = (int)s_invalid_literal_length_code_0040e690;
            *(uint *)(param_1 + 0x20) = local_20;
            *(uint *)(param_1 + 0x1c) = local_1c;
            param_2[1] = local_14;
            param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
            *param_2 = (int)local_18;
            *(undefined1 **)(param_1 + 0x34) = local_10;
            FUN_0040a9d4(param_1,(int)param_2,-3);
            return;
          }
          *puVar2 = 7;
        }
      }
      else {
        puVar2[2] = uVar3 & 0xf;
        puVar2[1] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 2;
      }
      break;
    case 2:
      uVar3 = puVar2[2];
      for (; local_1c < uVar3; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      puVar2[1] = puVar2[1] + (*(uint *)(&DAT_0040e6c4 + uVar3 * 4) & local_20);
      local_20 = local_20 >> ((byte)uVar3 & 0x1f);
      local_1c = local_1c - uVar3;
      puVar2[3] = (uint)*(byte *)((int)puVar2 + 0x11);
      puVar2[2] = puVar2[6];
      *puVar2 = 3;
    case 3:
      for (; local_1c < (uint)puVar2[3]; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      pbVar4 = (byte *)(puVar2[2] + (*(uint *)(&DAT_0040e6c4 + puVar2[3] * 4) & local_20) * 8);
      local_20 = local_20 >> (pbVar4[1] & 0x1f);
      local_1c = local_1c - pbVar4[1];
      bVar1 = *pbVar4;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *puVar2 = 9;
          param_2[6] = (int)s_invalid_distance_code_0040e6ac;
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = local_14;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,-3);
          return;
        }
        puVar2[3] = (uint)bVar1;
        puVar2[2] = pbVar4 + *(int *)(pbVar4 + 4) * 8;
      }
      else {
        puVar2[2] = bVar1 & 0xf;
        puVar2[3] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 4;
      }
      break;
    case 4:
      uVar3 = puVar2[2];
      for (; local_1c < uVar3; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      puVar2[3] = puVar2[3] + (*(uint *)(&DAT_0040e6c4 + uVar3 * 4) & local_20);
      local_20 = local_20 >> ((byte)uVar3 & 0x1f);
      local_1c = local_1c - uVar3;
      *puVar2 = 5;
    case 5:
      for (local_8 = local_10 + -puVar2[3]; local_8 < *(undefined1 **)(param_1 + 0x28);
          local_8 = local_8 + (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28))) {
      }
      while (puVar2[1] != 0) {
        if (local_c == 0) {
          if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
             (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
            local_10 = *(undefined1 **)(param_1 + 0x28);
            if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
              local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
            }
            else {
              local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
            }
          }
          if (local_c == 0) {
            *(undefined1 **)(param_1 + 0x34) = local_10;
            iVar5 = FUN_0040a9d4(param_1,(int)param_2,local_30);
            local_10 = *(undefined1 **)(param_1 + 0x34);
            if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
              local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
            }
            else {
              local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
            }
            if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
               (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
              local_10 = *(undefined1 **)(param_1 + 0x28);
              if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
                local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
              }
              else {
                local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
              }
            }
            if (local_c == 0) {
              *(uint *)(param_1 + 0x20) = local_20;
              *(uint *)(param_1 + 0x1c) = local_1c;
              param_2[1] = local_14;
              param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
              *param_2 = (int)local_18;
              *(undefined1 **)(param_1 + 0x34) = local_10;
              FUN_0040a9d4(param_1,(int)param_2,iVar5);
              return;
            }
          }
        }
        local_30 = 0;
        *local_10 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 + 1;
        local_c = local_c - 1;
        if (local_8 == *(undefined1 **)(param_1 + 0x2c)) {
          local_8 = *(undefined1 **)(param_1 + 0x28);
        }
        puVar2[1] = puVar2[1] + -1;
      }
      *puVar2 = 0;
      break;
    case 6:
      goto switchD_00409d55_caseD_6;
    case 7:
      if (7 < local_1c) {
        local_1c = local_1c - 8;
        local_14 = local_14 + 1;
        local_18 = local_18 + -1;
      }
      *(undefined1 **)(param_1 + 0x34) = local_10;
      iVar5 = FUN_0040a9d4(param_1,(int)param_2,local_30);
      local_10 = *(undefined1 **)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) {
        *puVar2 = 8;
switchD_00409d55_caseD_8:
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        FUN_0040a9d4(param_1,(int)param_2,1);
      }
      else {
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        FUN_0040a9d4(param_1,(int)param_2,iVar5);
      }
      return;
    case 8:
      goto switchD_00409d55_caseD_8;
    case 9:
      *(uint *)(param_1 + 0x20) = local_20;
      *(uint *)(param_1 + 0x1c) = local_1c;
      param_2[1] = local_14;
      param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
      *param_2 = (int)local_18;
      *(undefined1 **)(param_1 + 0x34) = local_10;
      FUN_0040a9d4(param_1,(int)param_2,-3);
      return;
    default:
      *(uint *)(param_1 + 0x20) = local_20;
      *(uint *)(param_1 + 0x1c) = local_1c;
      param_2[1] = local_14;
      param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
      *param_2 = (int)local_18;
      *(undefined1 **)(param_1 + 0x34) = local_10;
      FUN_0040a9d4(param_1,(int)param_2,-2);
      return;
    }
  } while( true );
switchD_00409d55_caseD_6:
  if (local_c == 0) {
    if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
       (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
      local_10 = *(undefined1 **)(param_1 + 0x28);
      if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
        local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
      }
      else {
        local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
      }
    }
    if (local_c == 0) {
      *(undefined1 **)(param_1 + 0x34) = local_10;
      iVar5 = FUN_0040a9d4(param_1,(int)param_2,local_30);
      local_10 = *(undefined1 **)(param_1 + 0x34);
      if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
        local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
      }
      else {
        local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
      }
      if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
         (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
        local_10 = *(undefined1 **)(param_1 + 0x28);
        if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
          local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
        }
        else {
          local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
        }
      }
      if (local_c == 0) {
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        FUN_0040a9d4(param_1,(int)param_2,iVar5);
        return;
      }
    }
  }
  local_30 = 0;
  *local_10 = *(undefined1 *)(puVar2 + 2);
  local_10 = local_10 + 1;
  local_c = local_c - 1;
  *puVar2 = 0;
  goto LAB_00409d46;
}


