
/* ==== FUN_baaa6290 @ baaa6290 ==== 
 * signature: undefined4 __stdcall FUN_baaa6290(int param_1, undefined4 * param_2)
 * body: baaa6290-baaa635a
 */

undefined4 FUN_baaa6290(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8230;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffbc;
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
  local_8 = 0xffffffff;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x40);
  pcVar2 = *(code **)(iVar1 + 0xa4);
  iVar1 = *(int *)(iVar1 + 0x24);
  if (iVar1 != 0) {
    local_38 = iVar3;
    local_2c = iVar1;
    if (pcVar2 == FUN_baac7310) {
      iVar3 = FUN_baac7310(&local_38);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar3 = (*pcVar2)(&local_38);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar3 == 1) {
      *param_2 = local_34;
      LeaveCriticalSection(DAT_baadab68);
      goto LAB_baaa637c;
    }
  }
  *param_2 = 0;
  LeaveCriticalSection(DAT_baadab68);
  local_30 = 0x80004001;
LAB_baaa637c:
  *unaff_FS_OFFSET = local_14;
  return local_30;
}


