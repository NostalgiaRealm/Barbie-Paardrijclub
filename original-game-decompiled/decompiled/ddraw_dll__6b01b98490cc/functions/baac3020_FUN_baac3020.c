
/* ==== FUN_baac3020 @ baac3020 ==== 
 * signature: int __stdcall FUN_baac3020(int param_1, uint * param_2, undefined4 * param_3, uint param_4)
 * body: baac3020-baac3299
 */

int FUN_baac3020(int param_1,uint *param_2,undefined4 *param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_54;
  int *local_50;
  uint local_4c;
  undefined4 *local_48;
  uint local_44;
  int local_40;
  int local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8838;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_20 = (undefined4 *)0x0;
  local_1c = &stack0xffffffa0;
  EnterCriticalSection(DAT_baadab68);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    local_50 = *(int **)(param_1 + 4);
    if (param_2 == (uint *)0x0) {
      LeaveCriticalSection(DAT_baadab68);
      local_40 = -0x7ff8ffa9;
    }
    else if ((param_3 == (undefined4 *)0x0) || (*param_2 != 0)) {
      if ((param_4 == 0) || ((param_4 & 0xfffffffc) != 0)) {
        LeaveCriticalSection(DAT_baadab68);
        local_40 = -0x7ff8ffa9;
      }
      else {
        local_8 = 0xffffffff;
        pcVar1 = *(code **)(*(int *)(*local_50 + 0x40) + 0x234);
        if (pcVar1 == (code *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          local_40 = -0x7fffbfff;
        }
        else {
          local_54 = *local_50;
          local_4c = param_4;
          local_48 = (undefined4 *)0x0;
          if (pcVar1 == FUN_baac7cb0) {
            local_24 = FUN_baac7cb0((int)&local_54);
          }
          else {
            Ordinal_97(DAT_baadab40);
            local_24 = (*pcVar1)(&local_54);
            Ordinal_98(DAT_baadab40);
          }
          if (local_24 == 1) {
            if (local_40 == 0) {
              if (param_3 != (undefined4 *)0x0) {
                if (*param_2 < local_44) {
                  local_48 = (undefined4 *)FUN_baac8b60(local_44 << 5);
                  local_20 = local_48;
                }
                else {
                  local_48 = param_3;
                }
                if (pcVar1 == FUN_baac7cb0) {
                  iVar2 = FUN_baac7cb0((int)&local_54);
                }
                else {
                  Ordinal_97(DAT_baadab40);
                  iVar2 = (*pcVar1)(&local_54);
                  Ordinal_98(DAT_baadab40);
                }
                if (iVar2 != 1) {
                  FUN_baac8b80(local_20);
                  LeaveCriticalSection(DAT_baadab68);
                  local_40 = -0x7fffbfff;
                  goto LAB_baac32bb;
                }
                if (local_40 != 0) {
                  FUN_baac8b80(local_20);
                  LeaveCriticalSection(DAT_baadab68);
                  goto LAB_baac32bb;
                }
                if (local_48 != param_3) {
                  puVar3 = local_20;
                  for (iVar2 = (*param_2 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *param_3 = *puVar3;
                    puVar3 = puVar3 + 1;
                    param_3 = param_3 + 1;
                  }
                  FUN_baac8b80(local_20);
                  LeaveCriticalSection(DAT_baadab68);
                  local_40 = -0x7789fd4e;
                  goto LAB_baac32bb;
                }
              }
              *param_2 = local_44;
              LeaveCriticalSection(DAT_baadab68);
              local_40 = 0;
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
          }
        }
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      local_40 = -0x7ff8ffa9;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_40 = -0x7789ffd8;
  }
LAB_baac32bb:
  *unaff_FS_OFFSET = local_14;
  return local_40;
}


