
/* ==== FUN_700617d0 @ 700617d0 ==== 
 * signature: undefined4 __stdcall FUN_700617d0(int * param_1, undefined4 param_2, uint param_3, undefined4 param_4)
 * body: 700617d0-700618ed
 */

undefined4 FUN_700617d0(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700668a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffbc;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    if ((param_3 & 2) == 0) {
      local_8 = 0xffffffff;
      local_34 = 0;
      local_30 = param_2;
      local_2c = param_3;
      local_28 = param_4;
      local_38 = 0x14;
      if (*(int *)(param_1[5] + 0x4c) == 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar2 = 0x887700fa;
      }
      else {
        local_34 = FUN_7005e190((int)param_1);
        LeaveCriticalSection(DAT_70067d24);
        uVar2 = (**(code **)(param_1[5] + 0x4c))(&local_38);
        EnterCriticalSection(DAT_70067d24);
        LeaveCriticalSection(DAT_70067d24);
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = 0x88770078;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


