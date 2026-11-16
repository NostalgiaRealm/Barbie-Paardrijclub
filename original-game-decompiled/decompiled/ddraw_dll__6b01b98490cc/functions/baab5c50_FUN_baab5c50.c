
/* ==== FUN_baab5c50 @ baab5c50 ==== 
 * signature: undefined4 __stdcall FUN_baab5c50(int param_1)
 * body: baab5c50-baab5ced
 */

undefined4 FUN_baab5c50(int param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad84c8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar1 + 0x1f) & 0x10) == 0) {
    local_8 = 0xffffffff;
    if (((*(uint *)(iVar1 + 0x20) & 0x80000000) == 0) ||
       ((*(uint *)(*(int *)(iVar1 + 4) + 4) & 1) == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x88760259;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x887601c2;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


