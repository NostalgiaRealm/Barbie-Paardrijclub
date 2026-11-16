
/* ==== FUN_baac2460 @ baac2460 ==== 
 * signature: undefined4 __stdcall FUN_baac2460(int param_1)
 * body: baac2460-baac24db
 */

undefined4 FUN_baac2460(int param_1)

{
  int *piVar1;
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
  puStack_c = &DAT_baad87d8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0xffffffff;
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0xa8);
    *piVar1 = *piVar1 + 1;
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


