
/* ==== FUN_baaa7570 @ baaa7570 ==== 
 * signature: undefined4 __stdcall FUN_baaa7570(int param_1)
 * body: baaa7570-baaa75ea
 */

undefined4 FUN_baaa7570(int param_1)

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
  puStack_c = &DAT_baad82c0;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x3f8) == *(int *)(param_1 + 4)) {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0x887600e1;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


