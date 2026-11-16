
/* ==== FUN_baac1b30 @ baac1b30 ==== 
 * signature: undefined4 __stdcall FUN_baac1b30(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: baac1b30-baac1bd1
 */

undefined4 FUN_baac1b30(undefined4 param_1,undefined4 param_2,int *param_3)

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
  puStack_c = &DAT_baad87b8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    if (*param_3 == 0x38) {
      piVar3 = param_3;
      for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      *param_3 = 0x38;
      local_8 = 0xffffffff;
      LeaveCriticalSection(DAT_baadab68);
      uVar1 = 0x80004001;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar1 = 0x88760082;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0x88760028;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


