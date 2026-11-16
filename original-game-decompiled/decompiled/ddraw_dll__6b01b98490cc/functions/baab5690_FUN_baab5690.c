
/* ==== FUN_baab5690 @ baab5690 ==== 
 * signature: undefined4 __stdcall FUN_baab5690(int param_1, int * param_2)
 * body: baab5690-baab5711
 */

undefined4 FUN_baab5690(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8498;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (*param_2 == 0x6c) {
    FUN_baab07d0(*(int **)(param_1 + 4),param_2);
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


