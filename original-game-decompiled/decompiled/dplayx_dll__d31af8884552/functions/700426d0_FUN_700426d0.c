
/* ==== FUN_700426d0 @ 700426d0 ==== 
 * signature: int __stdcall FUN_700426d0(int * param_1)
 * body: 700426d0-7004275a
 */

int FUN_700426d0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066030;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 == 0) &&
     (((undefined **)*param_1 == &PTR_FUN_70067000 || ((undefined **)*param_1 == &PTR_FUN_70067018))
     )) {
    param_1[1] = param_1[1] + 1;
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_70067d18);
    iVar2 = param_1[1];
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    iVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


