
/* ==== FUN_baac5580 @ baac5580 ==== 
 * signature: int __stdcall FUN_baac5580(int param_1, int * param_2)
 * body: baac5580-baac56aa
 */

int FUN_baac5580(int param_1,int *param_2)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad88e8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_40 = *(int **)(param_1 + 4);
  if ((param_2 == (int *)0x0) || (*param_2 != 0x28)) {
    LeaveCriticalSection(DAT_baadab68);
    local_34 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*local_40 + 8) + 0x40);
    local_30 = *(int *)(iVar2 + 0x26c);
    pcVar1 = *(code **)(iVar2 + 0x278);
    if ((pcVar1 == (code *)0x0) || (local_30 == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_34 = -0x7fffbfff;
    }
    else {
      local_44 = *(int *)(*(int *)(*local_40 + 8) + 4);
      local_38 = 1;
      local_3c = param_2;
      if (pcVar1 == FUN_baac7d60) {
        iVar2 = FUN_baac7d60(&local_44);
      }
      else {
        Ordinal_97(DAT_baadab40);
        iVar2 = (*pcVar1)(&local_44);
        Ordinal_98(DAT_baadab40);
      }
      if (iVar2 == 1) {
        if (local_34 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          local_34 = 0;
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        local_34 = -0x7fffbfff;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return local_34;
}


