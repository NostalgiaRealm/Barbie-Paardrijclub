
/* ==== FUN_baab55a0 @ baab55a0 ==== 
 * signature: undefined4 __stdcall FUN_baab55a0(int param_1, int * param_2)
 * body: baab55a0-baab5655
 */

undefined4 FUN_baab55a0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8488;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 4);
  if (*param_2 == 0x20) {
    if ((*(byte *)(iVar2 + 0x22) & 0x80) == 0) {
      if ((*(byte *)(iVar2 + 0x1d) & 0x20) == 0) {
        piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x10) + 0x3b8);
      }
      else {
        piVar3 = (int *)(*(int *)(iVar2 + 4) + 0x28);
      }
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_2 = *piVar3;
        piVar3 = piVar3 + 1;
        param_2 = param_2 + 1;
      }
      local_8 = 0xffffffff;
      LeaveCriticalSection(DAT_baadab68);
      uVar1 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar1 = 0x88760250;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


