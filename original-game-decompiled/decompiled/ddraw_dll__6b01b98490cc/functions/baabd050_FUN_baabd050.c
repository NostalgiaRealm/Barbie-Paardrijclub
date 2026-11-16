
/* ==== FUN_baabd050 @ baabd050 ==== 
 * signature: undefined4 __stdcall FUN_baabd050(int param_1, undefined4 * param_2)
 * body: baabd050-baabd0b0
 */

undefined4 FUN_baabd050(int param_1,undefined4 *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_baad8688;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  EnterCriticalSection(DAT_baadab68);
  *param_2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14);
  local_8 = 0xffffffff;
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


