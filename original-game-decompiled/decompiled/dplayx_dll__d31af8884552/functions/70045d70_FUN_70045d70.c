
/* ==== FUN_70045d70 @ 70045d70 ==== 
 * signature: uint __stdcall FUN_70045d70(int param_1, int * param_2, undefined4 param_3)
 * body: 70045d70-70045e43
 */

uint FUN_70045d70(int param_1,int *param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_74 [22];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700660b0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  uVar1 = FUN_70045cf0(param_2);
  if ((int)uVar1 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_70045990(local_74,param_2);
    if ((int)uVar1 < 0) {
      LeaveCriticalSection(DAT_70067d18);
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar1 = FUN_7004d130(param_1,local_74,param_3);
      EnterCriticalSection(DAT_70067d18);
      FUN_70045920((int)local_74,0);
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


