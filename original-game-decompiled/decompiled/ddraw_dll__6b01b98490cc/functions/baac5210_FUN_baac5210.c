
/* ==== FUN_baac5210 @ baac5210 ==== 
 * signature: int __stdcall FUN_baac5210(int param_1, int * param_2)
 * body: baac5210-baac533e
 */

int FUN_baac5210(int param_1,int *param_2)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad88c8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    local_3c = *(int **)(param_1 + 4);
    if ((param_2 == (int *)0x0) || (*param_2 != 0x28)) {
      LeaveCriticalSection(DAT_baadab68);
      local_30 = -0x7ff8ffa9;
    }
    else {
      local_8 = 0xffffffff;
      local_40 = *local_3c;
      pcVar1 = *(code **)(*(int *)(local_40 + 0x40) + 0x260);
      if (pcVar1 == (code *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        local_30 = -0x7fffbfff;
      }
      else {
        local_34 = param_2;
        local_38 = 1;
        if (pcVar1 == FUN_baac7d50) {
          iVar2 = FUN_baac7d50((int)&local_40);
        }
        else {
          Ordinal_97(DAT_baadab40);
          iVar2 = (*pcVar1)(&local_40);
          Ordinal_98(DAT_baadab40);
        }
        if (iVar2 == 1) {
          if (local_30 == 0) {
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


