
/* ==== FUN_baac6d40 @ baac6d40 ==== 
 * signature: int __stdcall FUN_baac6d40(int param_1, int * param_2)
 * body: baac6d40-baac6dcf
 */

int FUN_baac6d40(int param_1,int *param_2)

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
  puStack_c = &DAT_baad8938;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (*(int *)(*(int *)(*(int *)(**(int **)(param_1 + 4) + 8) + 4) + 0x5e8) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar1 = -0x7fffbfff;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_baac6100(*(int **)(param_1 + 4),param_2);
    LeaveCriticalSection(DAT_baadab68);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


