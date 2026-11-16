
/* ==== FUN_baabda70 @ baabda70 ==== 
 * signature: undefined4 __stdcall FUN_baabda70(int param_1, int param_2, undefined4 * param_3, int param_4)
 * body: baabda70-baabdae3
 */

undefined4 FUN_baabda70(int param_1,int param_2,undefined4 *param_3,int param_4)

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
  puStack_c = &DAT_baad86f8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  uVar1 = FUN_baabd920(*(int *)(*(int *)(param_1 + 4) + 4),param_2,param_3,param_4,1,
                       *(int *)(param_1 + 4),param_1);
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


