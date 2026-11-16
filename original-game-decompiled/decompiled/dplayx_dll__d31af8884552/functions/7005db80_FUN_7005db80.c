
/* ==== FUN_7005db80 @ 7005db80 ==== 
 * signature: undefined4 __stdcall FUN_7005db80(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 7005db80-7005dc8a
 */

undefined4
FUN_7005db80(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700667a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    iVar2 = FUN_700626d0((int)param_1,param_2,&local_20);
    if (iVar2 == 0) {
      uVar3 = 0x8877009b;
    }
    else {
      piVar4 = local_3c;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      local_3c[2] = local_20;
      local_2c = param_4;
      local_3c[3] = param_3;
      local_3c[0] = 0x18;
      local_28 = param_5;
      uVar3 = 0x887700fa;
      if (*(int *)(param_1[5] + 0x5c) != 0) {
        local_3c[1] = FUN_7005e190((int)param_1);
        LeaveCriticalSection(DAT_70067d24);
        uVar3 = (**(code **)(param_1[5] + 0x5c))(local_3c);
        EnterCriticalSection(DAT_70067d24);
      }
    }
    LeaveCriticalSection(DAT_70067d24);
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


