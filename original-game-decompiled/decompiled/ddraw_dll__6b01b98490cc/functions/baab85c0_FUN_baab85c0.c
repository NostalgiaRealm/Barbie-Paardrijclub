
/* ==== FUN_baab85c0 @ baab85c0 ==== 
 * signature: undefined4 __stdcall FUN_baab85c0(int param_1, undefined4 param_2, FARPROC param_3)
 * body: baab85c0-baab86a2
 */

undefined4 FUN_baab85c0(int param_1,undefined4 param_2,FARPROC param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_a0 [33];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8568;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff54;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  BVar2 = IsBadCodePtr(param_3);
  if (BVar2 == 0) {
    if ((*(byte *)(iVar1 + 0x1f) & 0x10) == 0) {
      local_8 = 0xffffffff;
      for (iVar1 = *(int *)(iVar1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        FUN_baab07d0(*(int **)(iVar1 + 8),local_a0);
        FUN_baabb6d0(*(int *)(iVar1 + 0xc));
        iVar4 = (*param_3)(*(undefined4 *)(iVar1 + 0xc),local_a0,param_2);
        if (iVar4 == 0) break;
      }
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x887601c2;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


