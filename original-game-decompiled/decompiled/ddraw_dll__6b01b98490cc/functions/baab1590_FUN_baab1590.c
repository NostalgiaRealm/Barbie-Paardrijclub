
/* ==== FUN_baab1590 @ baab1590 ==== 
 * signature: undefined4 __stdcall FUN_baab1590(int param_1, int * param_2)
 * body: baab1590-baab165d
 */

undefined4 FUN_baab1590(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8368;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  BVar4 = IsBadWritePtr(param_2,0x6c);
  if ((BVar4 == 0) && (*param_2 == 0x6c)) {
    iVar3 = *(int *)(iVar2 + 0x3fc);
    if (iVar3 == -1) {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0x8876024e;
    }
    else {
      piVar6 = FUN_baab16a0((int *)(iVar3 * 0x24 + *(int *)(iVar2 + 0x410)),iVar1);
      FUN_baab1710(iVar1,piVar6,param_2);
      local_8 = 0xffffffff;
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar5 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar5;
}


