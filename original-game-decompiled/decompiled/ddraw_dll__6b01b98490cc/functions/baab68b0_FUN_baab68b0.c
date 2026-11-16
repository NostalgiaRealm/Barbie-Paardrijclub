
/* ==== FUN_baab68b0 @ baab68b0 ==== 
 * signature: undefined4 __stdcall FUN_baab68b0(int param_1, int param_2)
 * body: baab68b0-baab6967
 */

undefined4 FUN_baab68b0(int param_1,int param_2)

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
  puStack_c = &DAT_baad84f8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if (param_2 == 0) {
    if ((*(byte *)((int)piVar1 + 0x1f) & 0x10) == 0) {
      local_8 = 0xffffffff;
      if (((piVar1[8] & 0x800U) == 0) || ((piVar1[8] & 0x200U) != 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_baab6a90(piVar1,*(int *)(*piVar1 + 8));
      }
      LeaveCriticalSection(DAT_baadab68);
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x887601c2;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


