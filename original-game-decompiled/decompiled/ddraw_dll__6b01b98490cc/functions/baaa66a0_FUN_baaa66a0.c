
/* ==== FUN_baaa66a0 @ baaa66a0 ==== 
 * signature: undefined4 __stdcall FUN_baaa66a0(int param_1, uint param_2, int param_3)
 * body: baaa66a0-baaa67c9
 */

undefined4 FUN_baaa66a0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_48;
  uint local_44;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8250;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (((param_2 & 2) == 0) && (param_3 == 0)) {
    if ((param_2 == 1) || (param_2 == 4)) {
      local_8 = 0xffffffff;
      if ((*(uint *)(iVar3 + 4) & 0x10) == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x40);
        pcVar2 = *(code **)(iVar1 + 0x98);
        iVar1 = *(int *)(iVar1 + 0x18);
        if (iVar1 != 0) {
          local_44 = param_2;
          local_3c = param_3;
          local_48 = iVar3;
          local_34 = iVar1;
          if (pcVar2 == FUN_baac72b0) {
            iVar3 = FUN_baac72b0(&local_48);
          }
          else {
            Ordinal_97(DAT_baadab40);
            iVar3 = (*pcVar2)(&local_48);
            Ordinal_98(DAT_baadab40);
          }
          if (iVar3 == 1) {
            LeaveCriticalSection(DAT_baadab68);
            goto LAB_baaa67eb;
          }
        }
      }
      else {
        FUN_baaa6800(param_2);
      }
      LeaveCriticalSection(DAT_baadab68);
      local_38 = 0x80004001;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      local_38 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_38 = 0x80004001;
  }
LAB_baaa67eb:
  *unaff_FS_OFFSET = local_14;
  return local_38;
}


