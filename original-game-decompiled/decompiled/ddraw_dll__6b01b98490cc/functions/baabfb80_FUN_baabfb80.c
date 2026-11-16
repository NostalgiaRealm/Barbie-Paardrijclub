
/* ==== FUN_baabfb80 @ baabfb80 ==== 
 * signature: int __stdcall FUN_baabfb80(int * param_1)
 * body: baabfb80-baabfc20
 */

int FUN_baabfb80(int *param_1)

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
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8788;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar2 = IsBadWritePtr(param_1,8);
  if ((BVar2 == 0) && ((undefined **)*param_1 == &PTR_FUN_baad9670)) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    local_8 = 0xffffffff;
    if (*piVar1 == 0) {
      FUN_baac8b80(param_1);
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = param_1[1];
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar3 = -0x7fffbffb;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


