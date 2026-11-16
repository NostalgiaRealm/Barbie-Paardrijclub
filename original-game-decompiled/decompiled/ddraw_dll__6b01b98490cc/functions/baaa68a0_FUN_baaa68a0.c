
/* ==== FUN_baaa68a0 @ baaa68a0 ==== 
 * signature: undefined4 __stdcall FUN_baaa68a0(int param_1, int * param_2)
 * body: baaa68a0-baaa6921
 */

undefined4 FUN_baaa68a0(int param_1,int *param_2)

{
  int iVar1;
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
  puStack_c = &DAT_baad8260;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x18c);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80004001;
  }
  else {
    *param_2 = iVar1;
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


