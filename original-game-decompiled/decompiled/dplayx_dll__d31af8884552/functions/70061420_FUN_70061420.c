
/* ==== FUN_70061420 @ 70061420 ==== 
 * signature: undefined4 __stdcall FUN_70061420(int * param_1)
 * body: 70061420-70061500
 */

undefined4 FUN_70061420(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_28;
  int local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066870;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffcc;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    local_24 = 0;
    local_28 = 8;
    if (*(int *)(param_1[5] + 0x14) == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = 0x887700fa;
    }
    else {
      local_24 = FUN_7005e190((int)param_1);
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = (**(code **)(param_1[5] + 0x14))(&local_28);
      EnterCriticalSection(DAT_70067d24);
      LeaveCriticalSection(DAT_70067d24);
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


