
/* ==== FUN_70062060 @ 70062060 ==== 
 * signature: undefined4 __stdcall FUN_70062060(int * param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 70062060-70062195
 */

undefined4 FUN_70062060(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066900;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 != 0) || (*param_1 != 0x34)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770082;
    goto LAB_700621b7;
  }
  local_8 = 0xffffffff;
  iVar2 = FUN_700626d0((int)param_1,param_2,&local_24);
  if (iVar2 == 0) {
    uVar3 = 0x88770096;
  }
  else {
    if ((param_3 == 1) || (param_3 == 0)) {
      local_20 = param_3;
    }
    else {
      iVar2 = FUN_700626d0((int)param_1,param_3,&local_20);
      if (iVar2 == 0) {
        uVar3 = 0x88770096;
        goto LAB_7006216c;
      }
    }
    piVar4 = local_40;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_40[2] = local_24;
    local_40[3] = local_20;
    local_30 = param_4;
    local_40[0] = 0x18;
    local_2c = param_5;
    uVar3 = 0x887700fa;
    if (*(int *)(param_1[5] + 0x54) != 0) {
      local_40[1] = FUN_7005e190((int)param_1);
      LeaveCriticalSection(DAT_70067d24);
      uVar3 = (**(code **)(param_1[5] + 0x54))(local_40);
      EnterCriticalSection(DAT_70067d24);
    }
  }
LAB_7006216c:
  LeaveCriticalSection(DAT_70067d24);
LAB_700621b7:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


