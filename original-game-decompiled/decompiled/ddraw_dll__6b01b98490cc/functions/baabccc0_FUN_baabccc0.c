
/* ==== FUN_baabccc0 @ baabccc0 ==== 
 * signature: undefined4 __stdcall FUN_baabccc0(int param_1)
 * body: baabccc0-baabcd29
 */

undefined4 FUN_baabccc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8658;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0xffffffff;
  **(int **)(iVar1 + 4) = **(int **)(iVar1 + 4) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  LeaveCriticalSection(DAT_baadab68);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


