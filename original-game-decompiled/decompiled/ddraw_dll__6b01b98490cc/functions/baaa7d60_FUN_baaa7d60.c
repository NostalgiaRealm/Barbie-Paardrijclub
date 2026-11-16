
/* ==== FUN_baaa7d60 @ baaa7d60 ==== 
 * signature: undefined4 __stdcall FUN_baaa7d60(int param_1)
 * body: baaa7d60-baaa7dca
 */

undefined4 FUN_baaa7d60(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8300;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 4);
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = (int *)(iVar1 + 0x10);
  *piVar2 = *piVar2 + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  LeaveCriticalSection(DAT_baadab68);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


