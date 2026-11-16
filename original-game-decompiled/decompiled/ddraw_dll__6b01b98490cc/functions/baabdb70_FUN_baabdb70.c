
/* ==== FUN_baabdb70 @ baabdb70 ==== 
 * signature: undefined4 __stdcall FUN_baabdb70(undefined4 * param_1, int param_2, int param_3)
 * body: baabdb70-baabdc64
 */

undefined4 FUN_baabdb70(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8708;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 4);
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = *(int *)(*(int *)(param_2 + 4) + 4);
  }
  if ((*(byte *)(iVar2 + 4) & 2) == 0) {
    if (param_3 == 0) {
      local_8 = 0xffffffff;
      if (iVar4 != 0) {
        FUN_baabce40(0,(int)param_1);
        param_1[2] = *(undefined4 *)(iVar4 + 0x17c);
        *(undefined4 **)(iVar4 + 0x17c) = param_1;
        *(int *)(iVar2 + 8) = iVar4;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 4);
        *(int *)(iVar1 + 0x14) = param_2;
      }
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 2;
      *param_1 = &DAT_baada740;
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x88760005;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


