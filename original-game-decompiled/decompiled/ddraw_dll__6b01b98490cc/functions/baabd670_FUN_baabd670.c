
/* ==== FUN_baabd670 @ baabd670 ==== 
 * signature: undefined4 __stdcall FUN_baabd670(undefined4 param_1, undefined4 * param_2)
 * body: baabd670-baabd6dd
 */

undefined4 FUN_baabd670(undefined4 param_1,undefined4 *param_2)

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
  puStack_c = &DAT_baad86b8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  *param_2 = 0;
  local_8 = 0xffffffff;
  *param_2 = 1;
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


