
/* ==== FUN_baac4d70 @ baac4d70 ==== 
 * signature: int __stdcall FUN_baac4d70(int param_1)
 * body: baac4d70-baac4dea
 */

int FUN_baac4d70(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8888;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0xffffffff;
    iVar1 = FUN_baac45f0(param_1);
    LeaveCriticalSection(DAT_baadab68);
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar1 = -0x7789ffd8;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


