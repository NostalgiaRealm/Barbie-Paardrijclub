
/* ==== FUN_baaa7170 @ baaa7170 ==== 
 * signature: undefined4 __stdcall FUN_baaa7170(int param_1, int * param_2)
 * body: baaa7170-baaa7245
 */

undefined4 FUN_baaa7170(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8290;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  local_8 = 0xffffffff;
  iVar1 = *(int *)(iVar1 + 0x2c);
  if (iVar1 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4) & 4) != 0) {
      FUN_baabb6d0(iVar1);
      *param_2 = iVar1;
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0;
      goto LAB_baaa7267;
    }
    iVar3 = FUN_baaa1070(iVar1);
    if (iVar3 != iVar1) {
      iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
      do {
        if ((*(uint *)(iVar2 + 4) & 4) != 0) {
          FUN_baabb6d0(iVar3);
          *param_2 = iVar3;
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0;
          goto LAB_baaa7267;
        }
        iVar3 = FUN_baaa1070(iVar3);
      } while (iVar3 != iVar1);
    }
  }
  LeaveCriticalSection(DAT_baadab68);
  uVar4 = 0x887600ff;
LAB_baaa7267:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


