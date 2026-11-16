
/* ==== FUN_7005bd20 @ 7005bd20 ==== 
 * signature: uint __stdcall FUN_7005bd20(undefined4 * param_1, int param_2, LPVOID param_3, int param_4)
 * body: 7005bd20-7005be14
 */

uint FUN_7005bd20(undefined4 *param_1,int param_2,LPVOID param_3,int param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700666f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffcc;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_3,4);
  if (BVar1 == 0) {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = (**(code **)*param_1)(param_1,&DAT_700661f0,&local_24);
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70062860(local_24,param_2,&local_20,param_4);
      (**(code **)(*local_24 + 8))(local_24);
      local_24 = (int *)0x0;
      if (-1 < (int)uVar2) {
        EnterCriticalSection(DAT_70067d24);
        uVar2 = (**(code **)*local_20)(local_20,&DAT_70066160,param_3);
        (**(code **)(*local_20 + 8))(local_20);
        LeaveCriticalSection(DAT_70067d24);
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


