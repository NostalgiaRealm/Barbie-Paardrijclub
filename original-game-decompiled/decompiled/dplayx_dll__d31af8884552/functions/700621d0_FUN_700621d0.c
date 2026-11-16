
/* ==== FUN_700621d0 @ 700621d0 ==== 
 * signature: undefined4 __stdcall FUN_700621d0(int * param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 700621d0-7006232d
 */

undefined4
FUN_700621d0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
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
  puStack_c = &DAT_70066910;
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
      uVar4 = 0x88770096;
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
        piVar5 = local_3c;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
        local_3c[2] = local_20;
        local_2c = param_4;
        local_3c[3] = param_3;
        local_3c[0] = 0x18;
        local_28 = param_5;
        uVar4 = 0x887700fa;
        if (*(int *)(param_1[5] + 100) != 0) {
          local_3c[1] = FUN_7005e190((int)param_1);
          LeaveCriticalSection(DAT_70067d24);
          uVar4 = (**(code **)(param_1[5] + 100))(local_3c);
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


