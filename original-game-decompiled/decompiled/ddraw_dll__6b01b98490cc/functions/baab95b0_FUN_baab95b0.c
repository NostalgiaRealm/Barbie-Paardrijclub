
/* ==== FUN_baab95b0 @ baab95b0 ==== 
 * signature: undefined4 __stdcall FUN_baab95b0(int param_1, undefined4 * param_2)
 * body: baab95b0-baab96a8
 */

undefined4 FUN_baab95b0(int param_1,undefined4 *param_2)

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
  puStack_c = &DAT_baad8598;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  if ((*(byte *)(iVar1 + 0x1f) & 0x10) == 0) {
    if ((*(uint *)(iVar1 + 0x20) & 0x80) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x88760244;
    }
    else if ((*(uint *)(iVar1 + 0x20) & 0x8000) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x88760241;
    }
    else if (*(int *)(iVar1 + 0x5c) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x88760242;
    }
    else {
      local_8 = 0xffffffff;
      *param_2 = *(undefined4 *)(iVar1 + 0x98);
      *param_2 = *(undefined4 *)(iVar1 + 0x9c);
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x887601c2;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


