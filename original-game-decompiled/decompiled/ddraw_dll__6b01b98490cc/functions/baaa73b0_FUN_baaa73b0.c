
/* ==== FUN_baaa73b0 @ baaa73b0 ==== 
 * signature: int __stdcall FUN_baaa73b0(int param_1)
 * body: baaa73b0-baaa7455
 */

int FUN_baaa73b0(int param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad82a0;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x2c);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7789ff01;
  }
  else if ((*(uint *)(*(int *)(iVar1 + 4) + 0x20) & 0x10) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7789fdba;
  }
  else {
    iVar2 = 0;
    if ((*(uint *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4) & 4) == 0) {
      iVar2 = FUN_baaa7280(*(int *)(param_1 + 4),iVar1);
    }
    LeaveCriticalSection(DAT_baadab68);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


