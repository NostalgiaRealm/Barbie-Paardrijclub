
/* ==== FUN_baabb6d0 @ baabb6d0 ==== 
 * signature: undefined4 __stdcall FUN_baabb6d0(int param_1)
 * body: baabb6d0-baabb74e
 */

undefined4 FUN_baabb6d0(int param_1)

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
  puStack_c = &DAT_baad8628;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0xffffffff;
  if ((*(uint *)(iVar1 + 0x1c) & 4) == 0) {
    **(int **)(iVar1 + 4) = **(int **)(iVar1 + 4) + 1;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


