
/* ==== FUN_baac1890 @ baac1890 ==== 
 * signature: int __stdcall FUN_baac1890(int param_1, uint param_2, uint * param_3, undefined4 * param_4)
 * body: baac1890-baac1af9
 */

int FUN_baac1890(int param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_50;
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
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad87a8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa4;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    local_50 = *(int *)(param_1 + 4);
    if (param_2 < *(uint *)(*(int *)(local_50 + 4) + 0x13c)) {
      if (param_3 == (uint *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        local_40 = -0x7ff8ffa9;
      }
      else if ((param_4 == (undefined4 *)0x0) || (*param_3 != 0)) {
        local_8 = 0xffffffff;
        pcVar1 = *(code **)(*(int *)(local_50 + 0x40) + 0x248);
        if (pcVar1 == (code *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          local_40 = -0x7fffbfff;
        }
        else {
          local_4c = param_2;
          local_48 = (undefined4 *)0x0;
          if (pcVar1 == FUN_baac7c70) {
            local_24 = FUN_baac7c70((int)&local_50);
          }
          else {
            Ordinal_97(DAT_baadab40);
            local_24 = (*pcVar1)(&local_50);
            Ordinal_98(DAT_baadab40);
          }
          if (local_24 == 1) {
            if (local_40 == 0) {
              if (param_4 != (undefined4 *)0x0) {
                if (*param_3 < local_44) {
                  local_48 = (undefined4 *)FUN_baac8b60(local_44 << 5);
                  local_20 = local_48;
                }
                else {
                  local_48 = param_4;
                }
                if (pcVar1 == FUN_baac7c70) {
                  iVar2 = FUN_baac7c70((int)&local_50);
                }
                else {
                  Ordinal_97(DAT_baadab40);
                  iVar2 = (*pcVar1)(&local_50);
                  Ordinal_98(DAT_baadab40);
                }
                if (iVar2 != 1) {
                  LeaveCriticalSection(DAT_baadab68);
                  local_40 = -0x7fffbfff;
                  goto LAB_baac1b1b;
                }
                if (local_40 != 0) {
                  LeaveCriticalSection(DAT_baadab68);
                  goto LAB_baac1b1b;
                }
                uVar3 = 0;
                if (*param_3 != 0) {
                  iVar2 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                    *(undefined4 *)((int)local_48 + iVar2 + 0x1c) = 0;
                    iVar2 = iVar2 + 0x20;
                  } while (uVar3 < *param_3);
                }
                if (local_48 != param_4) {
                  puVar4 = local_20;
                  for (iVar2 = (*param_3 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *param_4 = *puVar4;
                    puVar4 = puVar4 + 1;
                    param_4 = param_4 + 1;
                  }
                  FUN_baac8b80(local_20);
                  LeaveCriticalSection(DAT_baadab68);
                  local_40 = -0x7789fd4e;
                  goto LAB_baac1b1b;
                }
              }
              *param_3 = local_44;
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
      else {
        LeaveCriticalSection(DAT_baadab68);
        local_40 = -0x7ff8ffa9;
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
LAB_baac1b1b:
  *unaff_FS_OFFSET = local_14;
  return local_40;
}


