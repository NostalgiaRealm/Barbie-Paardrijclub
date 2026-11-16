
/* ==== FUN_baac4f50 @ baac4f50 ==== 
 * signature: undefined4 __stdcall FUN_baac4f50(int param_1, uint param_2, undefined4 param_3, int param_4)
 * body: baac4f50-baac5074
 */

undefined4 FUN_baac4f50(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_40;
  int *local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad88a8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_3c = *(int **)(param_1 + 4);
    local_8 = 0xffffffff;
    if ((param_2 == 0) || (3 < param_2)) {
      LeaveCriticalSection(DAT_baadab68);
      local_2c = 0x80070057;
    }
    else {
      local_40 = *local_3c;
      pcVar1 = *(code **)(*(int *)(local_40 + 0x40) + 600);
      if (pcVar1 == (code *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        local_2c = 0x80004001;
      }
      else {
        local_38 = param_2;
        local_34 = param_3;
        if (param_4 == 0) {
          local_30 = param_4;
        }
        else {
          local_30 = local_3c[5] * 3;
        }
        if (pcVar1 == FUN_baac7d10) {
          iVar2 = FUN_baac7d10((int)&local_40);
        }
        else {
          Ordinal_97(DAT_baadab40);
          iVar2 = (*pcVar1)(&local_40);
          Ordinal_98(DAT_baadab40);
        }
        if (iVar2 == 1) {
          LeaveCriticalSection(DAT_baadab68);
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          local_2c = 0x80004001;
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_2c = 0x88760028;
  }
  *unaff_FS_OFFSET = local_14;
  return local_2c;
}


