
/* ==== FUN_00408938 @ 00408938 ==== 
 * signature: undefined __register FUN_00408938(undefined4 * param_1, int * param_2, int param_3)
 * body: 00408938-004089b5;004089de-00409bbe
 */

void FUN_00408938(undefined4 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  byte *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18 [3];
  int local_c;
  undefined4 *local_8;
  
  local_48 = (byte *)*param_2;
  local_44 = param_2[1];
  local_50 = param_1[8];
  local_4c = param_1[7];
  local_40 = param_1[0xd];
  local_58 = param_3;
  if (local_40 < (uint)param_1[0xc]) {
    local_3c = (param_1[0xc] - local_40) - 1;
  }
  else {
    local_3c = param_1[0xb] - local_40;
  }
  do {
    switch(*param_1) {
    case 0:
      for (; local_4c < 3; local_4c = local_4c + 8) {
        if (local_44 == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = 0;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          return;
        }
        local_58 = 0;
        local_44 = local_44 - 1;
        local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
        local_48 = local_48 + 1;
      }
      param_1[6] = local_50 & 1;
      uVar6 = (local_50 & 7) >> 1;
      if (uVar6 == 0) {
        uVar6 = local_4c - 3 & 7;
        local_50 = (local_50 >> 3) >> (sbyte)uVar6;
        local_4c = (local_4c - 3) - uVar6;
        *param_1 = 1;
      }
      else if (uVar6 == 1) {
        FUN_00408520(&local_38,&local_34,&local_30,param_2,&local_2c);
        puVar3 = FUN_00409c70((char)local_38,(char)local_34,local_30,(int)param_2,local_2c);
        param_1[1] = puVar3;
        if (param_1[1] == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = local_44;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,-4);
          return;
        }
        local_50 = local_50 >> 3;
        local_4c = local_4c - 3;
        *param_1 = 6;
      }
      else if (uVar6 == 2) {
        local_50 = local_50 >> 3;
        local_4c = local_4c - 3;
        *param_1 = 3;
      }
      else if (uVar6 == 3) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_block_type_0040e620;
        param_1[8] = local_50 >> 3;
        param_1[7] = local_4c - 3;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-3);
        return;
      }
      break;
    case 1:
      for (; local_4c < 0x20; local_4c = local_4c + 8) {
        if (local_44 == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = 0;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          return;
        }
        local_58 = 0;
        local_44 = local_44 - 1;
        local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
        local_48 = local_48 + 1;
      }
      if ((local_50 & 0xffff) != ~local_50 >> 0x10) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_stored_block_lengths_0040e633;
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-3);
        return;
      }
      param_1[1] = local_50 & 0xffff;
      local_4c = 0;
      local_50 = 0;
      if (param_1[1] == 0) {
        uVar5 = 7;
        if (param_1[6] == 0) {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 2;
      }
      *param_1 = uVar5;
      break;
    case 2:
      if (local_44 == 0) {
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = 0;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,local_58);
        return;
      }
      if (local_3c == 0) {
        if ((local_40 == param_1[0xb]) && (param_1[0xc] != param_1[10])) {
          local_40 = param_1[10];
          if (local_40 < (uint)param_1[0xc]) {
            local_3c = (param_1[0xc] - local_40) - 1;
          }
          else {
            local_3c = param_1[0xb] - local_40;
          }
        }
        if (local_3c == 0) {
          param_1[0xd] = local_40;
          iVar4 = FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          local_40 = param_1[0xd];
          if (local_40 < (uint)param_1[0xc]) {
            local_3c = (param_1[0xc] - local_40) - 1;
          }
          else {
            local_3c = param_1[0xb] - local_40;
          }
          if ((local_40 == param_1[0xb]) && (param_1[0xc] != param_1[10])) {
            local_40 = param_1[10];
            if (local_40 < (uint)param_1[0xc]) {
              local_3c = (param_1[0xc] - local_40) - 1;
            }
            else {
              local_3c = param_1[0xb] - local_40;
            }
          }
          if (local_3c == 0) {
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = local_44;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
            return;
          }
        }
      }
      local_58 = 0;
      local_54 = param_1[1];
      if (local_44 < local_54) {
        local_54 = local_44;
      }
      if (local_3c < local_54) {
        local_54 = local_3c;
      }
      FUN_00406a3c();
      local_48 = local_48 + local_54;
      local_44 = local_44 - local_54;
      local_40 = local_40 + local_54;
      local_3c = local_3c - local_54;
      piVar1 = param_1 + 1;
      *piVar1 = *piVar1 - local_54;
      if (*piVar1 == 0) {
        uVar5 = 7;
        if (param_1[6] == 0) {
          uVar5 = 0;
        }
        *param_1 = uVar5;
      }
      break;
    case 3:
      for (; local_4c < 0xe; local_4c = local_4c + 8) {
        if (local_44 == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = 0;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          return;
        }
        local_58 = 0;
        local_44 = local_44 - 1;
        local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
        local_48 = local_48 + 1;
      }
      uVar6 = local_50 & 0x3fff;
      param_1[1] = uVar6;
      if ((0x1d < (local_50 & 0x1f)) || (0x1d < (uVar6 >> 5 & 0x1f))) {
        *param_1 = 9;
        param_2[6] = (int)s_too_many_length_or_distance_symb_0040e650;
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-3);
        return;
      }
      iVar4 = (*(code *)param_2[8])(param_2[10],(local_50 & 0x1f) + (uVar6 >> 5 & 0x1f) + 0x102,4);
      param_1[3] = iVar4;
      if (iVar4 == 0) {
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-4);
        return;
      }
      local_50 = local_50 >> 0xe;
      local_4c = local_4c - 0xe;
      param_1[2] = 0;
      *param_1 = 4;
    case 4:
      while ((uint)param_1[2] < ((uint)param_1[1] >> 10) + 4) {
        for (; local_4c < 3; local_4c = local_4c + 8) {
          if (local_44 == 0) {
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = 0;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,local_58);
            return;
          }
          local_58 = 0;
          local_44 = local_44 - 1;
          local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
          local_48 = local_48 + 1;
        }
        iVar4 = param_1[2];
        param_1[2] = param_1[2] + 1;
        *(uint *)(param_1[3] + *(int *)(&DAT_0040e5d4 + iVar4 * 4) * 4) = local_50 & 7;
        local_50 = local_50 >> 3;
        local_4c = local_4c - 3;
      }
      while ((uint)param_1[2] < 0x13) {
        iVar4 = param_1[2];
        param_1[2] = param_1[2] + 1;
        *(undefined4 *)(param_1[3] + *(int *)(&DAT_0040e5d4 + iVar4 * 4) * 4) = 0;
      }
      param_1[4] = 7;
      iVar4 = FUN_004082fc((int *)param_1[3],param_1 + 4,param_1 + 5,(int)param_2,param_1[9]);
      if (iVar4 != 0) {
        if (iVar4 == -3) {
          (*(code *)param_2[9])(param_2[10],param_1[3]);
          *param_1 = 9;
        }
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
        return;
      }
      param_1[2] = 0;
      *param_1 = 5;
    case 5:
      while ((uint)param_1[2] < (param_1[1] & 0x1f) + ((uint)param_1[1] >> 5 & 0x1f) + 0x102) {
        for (; local_4c < (uint)param_1[4]; local_4c = local_4c + 8) {
          if (local_44 == 0) {
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = 0;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,local_58);
            return;
          }
          local_58 = 0;
          local_44 = local_44 - 1;
          local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
          local_48 = local_48 + 1;
        }
        local_28 = (*(uint *)(&DAT_0040e6c4 + param_1[4] * 4) & local_50) * 8 + param_1[5];
        bVar2 = *(byte *)(local_28 + 1);
        uVar6 = (uint)bVar2;
        local_1c = *(uint *)(local_28 + 4);
        if (local_1c < 0x10) {
          local_50 = local_50 >> (bVar2 & 0x1f);
          local_4c = local_4c - uVar6;
          iVar4 = param_1[2];
          param_1[2] = param_1[2] + 1;
          *(uint *)(param_1[3] + iVar4 * 4) = local_1c;
        }
        else {
          if (local_1c == 0x12) {
            local_24 = 7;
          }
          else {
            local_24 = local_1c - 0xe;
          }
          local_20 = 0xb;
          if (local_1c != 0x12) {
            local_20 = 3;
          }
          for (; local_4c < uVar6 + local_24; local_4c = local_4c + 8) {
            if (local_44 == 0) {
              param_1[8] = local_50;
              param_1[7] = local_4c;
              param_2[1] = 0;
              param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
              *param_2 = (int)local_48;
              param_1[0xd] = local_40;
              FUN_0040a9d4((int)param_1,(int)param_2,local_58);
              return;
            }
            local_58 = 0;
            local_44 = local_44 - 1;
            local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
            local_48 = local_48 + 1;
          }
          local_50 = local_50 >> (bVar2 & 0x1f);
          local_20 = local_20 + (*(uint *)(&DAT_0040e6c4 + local_24 * 4) & local_50);
          local_50 = local_50 >> ((byte)local_24 & 0x1f);
          local_4c = (local_4c - uVar6) - local_24;
          local_24 = param_1[2];
          if (((param_1[1] & 0x1f) + ((uint)param_1[1] >> 5 & 0x1f) + 0x102 <
               (uint)(local_24 + local_20)) || ((local_1c == 0x10 && (local_24 == 0)))) {
            (*(code *)param_2[9])(param_2[10],param_1[3]);
            *param_1 = 9;
            param_2[6] = (int)s_invalid_bit_length_repeat_0040e674;
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = local_44;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,-3);
            return;
          }
          if (local_1c == 0x10) {
            local_1c = *(uint *)(param_1[3] + -4 + local_24 * 4);
          }
          else {
            local_1c = 0;
          }
          do {
            *(uint *)(param_1[3] + local_24 * 4) = local_1c;
            local_24 = local_24 + 1;
            local_20 = local_20 + -1;
          } while (local_20 != 0);
          param_1[2] = local_24;
          local_20 = 0;
        }
      }
      param_1[5] = 0;
      local_18[0] = 9;
      local_18[1] = 6;
      iVar4 = FUN_004083ac((param_1[1] & 0x1f) + 0x101,((uint)param_1[1] >> 5 & 0x1f) + 1,
                           (int *)param_1[3],(int)param_2,param_1[9],&local_c,(int *)(local_18 + 2),
                           local_18 + 1,local_18);
      if (iVar4 != 0) {
        if (iVar4 == -3) {
          (*(code *)param_2[9])(param_2[10],param_1[3]);
          *param_1 = 9;
        }
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
        return;
      }
      local_8 = FUN_00409c70((char)local_18[0],(char)local_18[1],local_18[2],(int)param_2,local_c);
      if (local_8 == (undefined4 *)0x0) {
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-4);
        return;
      }
      param_1[1] = local_8;
      (*(code *)param_2[9])(param_2[10],param_1[3]);
      *param_1 = 6;
    case 6:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      iVar4 = FUN_00409cd4((int)param_1,param_2,local_58);
      if (iVar4 != 1) {
        FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
        return;
      }
      local_58 = 0;
      FUN_0040a9b4(param_1[1],(int)param_2);
      local_48 = (byte *)*param_2;
      local_44 = param_2[1];
      local_50 = param_1[8];
      local_4c = param_1[7];
      local_40 = param_1[0xd];
      if (local_40 < (uint)param_1[0xc]) {
        local_3c = (param_1[0xc] - local_40) - 1;
      }
      else {
        local_3c = param_1[0xb] - local_40;
      }
      if (param_1[6] != 0) {
        *param_1 = 7;
switchD_004089af_caseD_7:
        param_1[0xd] = local_40;
        iVar4 = FUN_0040a9d4((int)param_1,(int)param_2,local_58);
        local_40 = param_1[0xd];
        if (param_1[0xc] != param_1[0xd]) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = local_44;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
          return;
        }
        *param_1 = 8;
        goto switchD_004089af_caseD_8;
      }
      *param_1 = 0;
      break;
    case 7:
      goto switchD_004089af_caseD_7;
    case 8:
switchD_004089af_caseD_8:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      FUN_0040a9d4((int)param_1,(int)param_2,1);
      return;
    case 9:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      FUN_0040a9d4((int)param_1,(int)param_2,-3);
      return;
    default:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      FUN_0040a9d4((int)param_1,(int)param_2,-2);
      return;
    }
  } while( true );
}


