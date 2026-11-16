
/* ==== FUN_70061540 @ 70061540 ==== 
 * signature: undefined4 __stdcall FUN_70061540(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70061540-70061628
 */

undefined4 FUN_70061540(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066880;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    if (*(int *)(param_1[5] + 0x34) == 0) {
      uVar2 = 0x887700fa;
    }
    else {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_34 = 0x14;
      local_30 = FUN_7005e190((int)param_1);
      local_28 = param_3;
      local_2c = param_2;
      local_24 = param_4;
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = (**(code **)(param_1[5] + 0x34))(&local_34);
      EnterCriticalSection(DAT_70067d24);
    }
    LeaveCriticalSection(DAT_70067d24);
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


