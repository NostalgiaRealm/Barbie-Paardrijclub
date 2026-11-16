
/* ==== FUN_baaa7490 @ baaa7490 ==== 
 * signature: undefined4 __stdcall FUN_baaa7490(int param_1, uint * param_2, undefined4 * param_3)
 * body: baaa7490-baaa7534
 */

undefined4 FUN_baaa7490(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad82b0;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (param_3 == (undefined4 *)0x0) {
    *param_2 = *(uint *)(iVar1 + 0x404);
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0x404);
    if (*param_2 <= *(uint *)(iVar1 + 0x404)) {
      uVar4 = *param_2;
    }
    *param_2 = uVar4;
    iVar3 = 0;
    if (0 < (int)uVar4) {
      iVar2 = 0;
      do {
        *param_3 = *(undefined4 *)(*(int *)(iVar1 + 0x408) + iVar2);
        iVar2 = iVar2 + 4;
        param_3 = param_3 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar4);
    }
  }
  local_8 = 0xffffffff;
  LeaveCriticalSection(DAT_baadab68);
  *unaff_FS_OFFSET = local_14;
  return 0;
}


