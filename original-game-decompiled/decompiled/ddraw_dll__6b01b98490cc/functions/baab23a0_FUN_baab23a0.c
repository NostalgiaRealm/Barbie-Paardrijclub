
/* ==== FUN_baab23a0 @ baab23a0 ==== 
 * signature: int __stdcall FUN_baab23a0(int param_1)
 * body: baab23a0-baab2483
 */

int FUN_baab23a0(int param_1)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8388;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  if (*(int *)(iVar2 + 0x400) == *(int *)(iVar2 + 0x3fc)) {
    LeaveCriticalSection(DAT_baadab68);
    iVar3 = 0;
  }
  else if ((*(int *)(iVar2 + 0x3f8) == 0) || (iVar1 == *(int *)(iVar2 + 0x3f8))) {
    if (*(int *)(iVar2 + 0x464) == 0) {
      local_8 = 0xffffffff;
      iVar3 = FUN_baab2110(iVar1,0);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x3fc);
      }
      LeaveCriticalSection(DAT_baadab68);
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = -0x7789fe52;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar3 = -0x7789ff1f;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


