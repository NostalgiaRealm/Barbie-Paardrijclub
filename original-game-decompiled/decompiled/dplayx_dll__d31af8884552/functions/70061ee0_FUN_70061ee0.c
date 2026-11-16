
/* ==== FUN_70061ee0 @ 70061ee0 ==== 
 * signature: undefined4 __stdcall FUN_70061ee0(int * param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 70061ee0-70062026
 */

undefined4
FUN_70061ee0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_44 [4];
  undefined4 local_34;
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
  puStack_c = &DAT_700668f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 != 0) || (*param_1 != 0x34)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770082;
    goto LAB_70062048;
  }
  local_8 = 0xffffffff;
  iVar2 = FUN_700626d0((int)param_1,param_2,&local_24);
  if (iVar2 == 0) {
    uVar3 = 0x88770096;
  }
  else {
    if (param_3 == 1) {
      local_20 = param_3;
    }
    else {
      iVar2 = FUN_700626d0((int)param_1,param_3,&local_20);
      if (iVar2 == 0) {
        uVar3 = 0x88770096;
        goto LAB_70061fcd;
      }
    }
    piVar4 = local_44;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_44[2] = local_24;
    local_44[3] = local_20;
    local_34 = param_4;
    local_30 = param_5;
    local_44[0] = 0x1c;
    local_2c = param_6;
    if (*(int *)(param_1[5] + 0x50) == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar3 = 0x887700fa;
      goto LAB_70062048;
    }
    local_44[1] = FUN_7005e190((int)param_1);
    LeaveCriticalSection(DAT_70067d24);
    uVar3 = (**(code **)(param_1[5] + 0x50))(local_44);
    EnterCriticalSection(DAT_70067d24);
  }
LAB_70061fcd:
  LeaveCriticalSection(DAT_70067d24);
LAB_70062048:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


