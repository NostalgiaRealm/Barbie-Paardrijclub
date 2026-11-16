
/* ==== FUN_baabf620 @ baabf620 ==== 
 * signature: int __stdcall FUN_baabf620(int * param_1)
 * body: baabf620-baabf6a5
 */

int FUN_baabf620(int *param_1)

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
  puStack_c = &DAT_baad8748;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 == 0) && ((undefined **)*param_1 == &PTR_FUN_baad9658)) {
    param_1[1] = param_1[1] + 1;
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = param_1[1];
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7fffbffb;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


