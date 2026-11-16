
/* ==== FUN_baab2b90 @ baab2b90 ==== 
 * signature: int __stdcall FUN_baab2b90(undefined4 * param_1)
 * body: baab2b90-baab2c16
 */

int FUN_baab2b90(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad83c8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x10);
  if ((BVar1 == 0) && ((undefined *)*param_1 == &DAT_baada8a0)) {
    iVar2 = FUN_baab2990(param_1);
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_baadab68);
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


