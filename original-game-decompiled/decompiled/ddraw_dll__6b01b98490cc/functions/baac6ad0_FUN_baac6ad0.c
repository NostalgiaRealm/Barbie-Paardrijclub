
/* ==== FUN_baac6ad0 @ baac6ad0 ==== 
 * signature: undefined4 __stdcall FUN_baac6ad0(int param_1, int * param_2)
 * body: baac6ad0-baac6b8d
 */

undefined4 FUN_baac6ad0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8908;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*param_2 == 0xc) {
    if ((*(int *)(iVar1 + 0x5e8) == 0) || (piVar2 = *(int **)(iVar1 + 0x5f0), piVar2 == (int *)0x0))
    {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80004001;
    }
    else {
      local_8 = 0xffffffff;
      *param_2 = *piVar2;
      param_2[1] = piVar2[1];
      param_2[2] = piVar2[2];
      *param_2 = 0xc;
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


