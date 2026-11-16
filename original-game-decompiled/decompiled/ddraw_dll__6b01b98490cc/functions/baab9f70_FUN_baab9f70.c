
/* ==== FUN_baab9f70 @ baab9f70 ==== 
 * signature: undefined4 __stdcall FUN_baab9f70(int param_1, uint param_2)
 * body: baab9f70-baaba17f
 */

undefined4 FUN_baab9f70(int param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_ac;
  int *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_44;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad85e8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff48;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_a8 = *(int **)(param_1 + 4);
  if ((param_2 & 0xfffcffff) == 0) {
    iVar1 = local_a8[1];
    if ((local_a8[8] & 0x800000U) == 0) {
      if ((local_a8[8] & 0x800U) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        local_44 = 0;
      }
      else if (*(int *)(*(int *)(*(int *)(*local_a8 + 8) + 0x40) + 0x160) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        local_44 = 0x80004001;
      }
      else {
        local_7c = 0x38;
        local_ac = *(undefined4 *)(iVar1 + 0x10);
        if (((*(byte *)(*(int *)(iVar1 + 0x10) + 4) & 8) == 0) ||
           ((*(byte *)((int)local_a8 + 0x21) & 2) == 0)) {
          local_a0 = 0;
          local_a4 = 0;
          local_98 = (uint)*(ushort *)(iVar1 + 0x1c);
          local_9c = (uint)*(ushort *)(iVar1 + 0x1e);
        }
        else {
          local_a0 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x5cc);
          local_a4 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x5c8);
          local_9c = *(uint *)(*(int *)(iVar1 + 0x10) + 0x5d0);
          local_98 = *(uint *)(*(int *)(iVar1 + 0x10) + 0x5d4);
        }
        if (((*(byte *)(*(int *)(iVar1 + 0x10) + 4) & 8) == 0) ||
           ((*(byte *)((int)local_a8 + 0x21) & 2) == 0)) {
          local_8c = 0;
          local_90 = 0;
          local_84 = (uint)*(ushort *)(iVar1 + 0x1c);
          local_88 = (uint)*(ushort *)(iVar1 + 0x1e);
        }
        else {
          local_8c = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x5cc);
          local_90 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x5c8);
          local_88 = *(uint *)(*(int *)(iVar1 + 0x10) + 0x5d0);
          local_84 = *(uint *)(*(int *)(iVar1 + 0x10) + 0x5d4);
        }
        local_80 = param_2;
        local_8 = 0xffffffff;
        local_94 = local_a8;
        iVar1 = (**(code **)(*(int *)(*(int *)(*local_a8 + 8) + 0x40) + 0x160))(&local_ac);
        if (iVar1 == 1) {
          LeaveCriticalSection(DAT_baadab68);
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          local_44 = 0x80004001;
        }
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      local_44 = 0x88760250;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_44 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return local_44;
}


