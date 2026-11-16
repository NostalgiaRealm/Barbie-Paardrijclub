
/* ==== FUN_baac6c90 @ baac6c90 ==== 
 * signature: undefined4 __stdcall FUN_baac6c90(int param_1)
 * body: baac6c90-baac6d0b
 */

undefined4 FUN_baac6c90(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8928;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x5e8) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0x80004001;
  }
  else {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


