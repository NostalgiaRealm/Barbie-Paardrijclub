
/* ==== FUN_baac6bd0 @ baac6bd0 ==== 
 * signature: undefined4 __stdcall FUN_baac6bd0(int param_1, int * param_2)
 * body: baac6bd0-baac6c51
 */

undefined4 FUN_baac6bd0(int param_1,int *param_2)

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
  puStack_c = &DAT_baad8918;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x5e8);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80004001;
  }
  else {
    local_8 = 0xffffffff;
    *param_2 = iVar1;
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


