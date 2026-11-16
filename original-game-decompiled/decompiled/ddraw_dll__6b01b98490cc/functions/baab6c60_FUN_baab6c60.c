
/* ==== FUN_baab6c60 @ baab6c60 ==== 
 * signature: undefined4 __stdcall FUN_baab6c60(int param_1, int * param_2)
 * body: baab6c60-baab6cc5
 */

undefined4 FUN_baab6c60(int param_1,int *param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8518;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(**(int **)(param_1 + 4) + 0x14);
  *param_2 = iVar1;
  local_8 = 0xffffffff;
  FUN_baaa7d60(iVar1);
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


