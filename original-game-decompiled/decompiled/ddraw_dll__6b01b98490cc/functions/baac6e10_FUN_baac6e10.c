
/* ==== FUN_baac6e10 @ baac6e10 ==== 
 * signature: int __stdcall FUN_baac6e10(int param_1)
 * body: baac6e10-baac6ebd
 */

int FUN_baac6e10(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8948;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(*(int *)(piVar1[1] + -4) + 0x24) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = 0;
  }
  else if (*(int *)(*(int *)(*(int *)(*piVar1 + 8) + 4) + 0x5e8) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7fffbfff;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = FUN_baac6010(piVar1,0);
    LeaveCriticalSection(DAT_baadab68);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


