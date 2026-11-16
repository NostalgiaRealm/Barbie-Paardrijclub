
/* ==== FUN_baac50b0 @ baac50b0 ==== 
 * signature: int __stdcall FUN_baac50b0(int param_1, undefined4 * param_2)
 * body: baac50b0-baac51d6
 */

int FUN_baac50b0(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad88b8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb8;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    local_38 = *(int **)(param_1 + 4);
    if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_baadab68);
      local_30 = -0x7ff8ffa9;
    }
    else {
      local_8 = 0xffffffff;
      local_3c = *local_38;
      pcVar1 = *(code **)(*(int *)(local_3c + 0x40) + 0x25c);
      if (pcVar1 == (code *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        local_30 = -0x7fffbfff;
      }
      else {
        if (pcVar1 == FUN_baac7d40) {
          iVar2 = FUN_baac7d40((int)&local_3c);
        }
        else {
          Ordinal_97(DAT_baadab40);
          iVar2 = (*pcVar1)(&local_3c);
          Ordinal_98(DAT_baadab40);
        }
        if (iVar2 == 1) {
          if (local_30 == 0) {
            *param_2 = local_34;
            LeaveCriticalSection(DAT_baadab68);
            local_30 = 0;
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          local_30 = -0x7fffbfff;
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_30 = -0x7789ffd8;
  }
  *unaff_FS_OFFSET = local_14;
  return local_30;
}


