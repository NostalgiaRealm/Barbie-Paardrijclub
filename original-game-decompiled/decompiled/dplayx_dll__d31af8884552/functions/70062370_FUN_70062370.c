
/* ==== FUN_70062370 @ 70062370 ==== 
 * signature: undefined4 __stdcall FUN_70062370(int * param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 70062370-700624ce
 */

undefined4 FUN_70062370(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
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
  puStack_c = &DAT_70066920;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffbc;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    iVar2 = FUN_700626d0((int)param_1,param_2,&local_20);
    if (iVar2 == 0) {
      uVar4 = 0x80070057;
    }
    else {
      EnterCriticalSection(DAT_70067d18);
      uVar3 = FUN_70051860(param_1[8],param_2);
      if (uVar3 == 0) {
        uVar4 = 0x88770096;
        LeaveCriticalSection(DAT_70067d18);
      }
      else if ((*(uint *)(uVar3 + 4) & 8) == 0) {
        uVar4 = 0x8877000a;
        LeaveCriticalSection(DAT_70067d18);
      }
      else {
        LeaveCriticalSection(DAT_70067d18);
        local_34 = 0;
        local_30 = local_20;
        local_2c = param_3;
        local_28 = param_4;
        local_38 = 0x14;
        if (*(int *)(param_1[5] + 0x68) == 0) {
          uVar4 = 0x887700fa;
        }
        else {
          local_34 = FUN_7005e190((int)param_1);
          LeaveCriticalSection(DAT_70067d24);
          uVar4 = (**(code **)(param_1[5] + 0x68))(&local_38);
          EnterCriticalSection(DAT_70067d24);
        }
      }
    }
    LeaveCriticalSection(DAT_70067d24);
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


