
/* ==== FUN_baabbfe0 @ baabbfe0 ==== 
 * signature: int __stdcall FUN_baabbfe0(undefined4 * param_1)
 * body: baabbfe0-baabc0ca
 */

int FUN_baabbfe0(undefined4 *param_1)

{
  undefined *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8638;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 == 0) &&
     ((((puVar1 = (undefined *)*param_1, puVar1 == &DAT_baada770 || (puVar1 == &DAT_baada6a0)) ||
       (puVar1 == &DAT_baada960)) || ((puVar1 == &DAT_baada8e0 || (puVar1 == &DAT_baada860)))))) {
    local_8 = 0xffffffff;
    if ((*(uint *)(param_1[1] + 0x1c) & 4) == 0) {
      iVar4 = 0;
      if ((*(uint *)(param_1[1] + 0x20) & 0x400000) != 0) {
        iVar4 = FUN_baaa1100((int)param_1);
      }
      iVar3 = FUN_baabb9b0(param_1);
      if ((iVar3 == 0) && (iVar4 != 0)) {
        FUN_baab7960(iVar4);
      }
      LeaveCriticalSection(DAT_baadab68);
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar3 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


