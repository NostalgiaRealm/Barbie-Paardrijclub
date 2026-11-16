
/* ==== FUN_baabd720 @ baabd720 ==== 
 * signature: undefined4 __stdcall FUN_baabd720(int param_1, undefined4 * param_2)
 * body: baabd720-baabd7b2
 */

undefined4 FUN_baabd720(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad86c8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  *param_2 = 0;
  iVar2 = *(int *)(*piVar1 + 0x1c);
  if (iVar2 == 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x88760238;
  }
  else {
    local_8 = 0xffffffff;
    FUN_baabccc0(iVar2);
    *param_2 = *(undefined4 *)(*piVar1 + 0x1c);
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


