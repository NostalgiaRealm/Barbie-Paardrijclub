
/* ==== FUN_baab9c40 @ baab9c40 ==== 
 * signature: undefined4 __stdcall FUN_baab9c40(int param_1, int param_2, undefined4 param_3, FARPROC param_4)
 * body: baab9c40-baab9d69
 */

undefined4 FUN_baab9c40(int param_1,int param_2,undefined4 param_3,FARPROC param_4)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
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
  puStack_c = &DAT_baad85c8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff54;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar4 = *(int *)(param_1 + 4);
  BVar2 = IsBadCodePtr(param_4);
  if (BVar2 == 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 4) + 0x10);
    puVar5 = (undefined4 *)(iVar4 + 0x44c);
    local_8 = 0xffffffff;
    if (param_2 == 1) {
      for (puVar1 = (undefined4 *)*puVar5; puVar1 != puVar5; puVar1 = (undefined4 *)*puVar1) {
        FUN_baab07d0((int *)puVar1[2],local_a0);
        FUN_baabb6d0(puVar1[3]);
        iVar4 = (*param_4)(puVar1[3],local_a0,param_3);
        if (iVar4 == 0) break;
      }
    }
    else {
      if (param_2 != 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar3 = 0x80070057;
        goto LAB_baab9d8b;
      }
      for (puVar1 = *(undefined4 **)(iVar4 + 0x450); puVar1 != puVar5;
          puVar1 = (undefined4 *)puVar1[1]) {
        FUN_baab07d0((int *)puVar1[2],local_a0);
        FUN_baabb6d0(puVar1[3]);
        iVar4 = (*param_4)(puVar1[3],local_a0,param_3);
        if (iVar4 == 0) break;
      }
    }
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x80070057;
  }
LAB_baab9d8b:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


