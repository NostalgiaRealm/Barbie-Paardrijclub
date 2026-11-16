
/* ==== FUN_baab41f0 @ baab41f0 ==== 
 * signature: undefined4 __stdcall FUN_baab41f0(int param_1, undefined4 * param_2)
 * body: baab41f0-baab424d
 */

undefined4 FUN_baab41f0(int param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8438;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  local_8 = 0xffffffff;
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


