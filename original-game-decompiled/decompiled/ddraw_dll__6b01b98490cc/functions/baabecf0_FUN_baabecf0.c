
/* ==== FUN_baabecf0 @ baabecf0 ==== 
 * signature: undefined4 __stdcall FUN_baabecf0(undefined4 * param_1, int param_2)
 * body: baabecf0-baabee21
 */

undefined4 FUN_baabecf0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8728;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = (int *)param_1[1];
  iVar2 = piVar1[1];
  DVar4 = GetCurrentProcessId();
  if (DVar4 == piVar1[6]) {
    if (*(uint *)(iVar2 + 0x20) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0x88760248;
    }
    else if ((*(uint *)(iVar2 + 0x20) < 2) || (param_2 != 0)) {
      if (((*(byte *)(piVar1 + 7) & 0x80) == 0) ||
         ((((*(byte *)((int)piVar1 + 0x22) & 4) != 0 || ((undefined *)*param_1 == &DAT_baada770)) ||
          ((undefined *)*param_1 == &DAT_baada6a0)))) {
        local_8 = 0xffffffff;
        uVar5 = InternalUnlock(piVar1,param_2,0x40);
        iVar3 = *(int *)(*(int *)(iVar2 + -4) + 0x34);
        if (iVar3 != 0) {
          *(int *)(*(int *)(iVar2 + -4) + 0x34) = iVar3 + 1;
          if (*(int *)(*(int *)(iVar2 + -4) + 0x34) == 0) {
            *(undefined4 *)(*(int *)(iVar2 + -4) + 0x34) = 1;
          }
        }
        LeaveCriticalSection(DAT_baadab68);
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar5 = 0x80004005;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0x88760096;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar5 = 0x88760248;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar5;
}


