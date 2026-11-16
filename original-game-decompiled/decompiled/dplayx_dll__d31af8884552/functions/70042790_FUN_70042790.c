
/* ==== FUN_70042790 @ 70042790 ==== 
 * signature: int __stdcall FUN_70042790(int * param_1)
 * body: 70042790-70042833
 */

int FUN_70042790(int *param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066040;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar2 = IsBadWritePtr(param_1,8);
  if ((BVar2 == 0) &&
     (((undefined **)*param_1 == &PTR_FUN_70067000 || ((undefined **)*param_1 == &PTR_FUN_70067018))
     )) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    local_8 = 0xffffffff;
    if (*piVar1 == 0) {
      FUN_70057c00(param_1);
      LeaveCriticalSection(DAT_70067d18);
      iVar3 = 0;
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      iVar3 = param_1[1];
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    iVar3 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


