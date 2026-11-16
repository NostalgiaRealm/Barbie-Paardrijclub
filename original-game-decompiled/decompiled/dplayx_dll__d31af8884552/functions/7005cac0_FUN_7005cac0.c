
/* ==== FUN_7005cac0 @ 7005cac0 ==== 
 * signature: int __stdcall FUN_7005cac0(int * param_1, int param_2, int param_3)
 * body: 7005cac0-7005ccaf
 */

int FUN_7005cac0(int *param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_58 [4];
  int local_48;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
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
  puStack_c = &DAT_70066740;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff9c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    iVar2 = FUN_700626d0((int)param_1,param_2,&local_28);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      local_20 = -0x7788ff65;
    }
    else {
      iVar2 = FUN_700626d0((int)param_1,param_3,&local_24);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        local_20 = -0x7788ff65;
      }
      else {
        local_38 = 0;
        local_34 = local_28;
        local_3c = 0x10;
        local_30 = local_24;
        if (*(int *)(param_1[5] + 0x24) == 0) {
          LeaveCriticalSection(DAT_70067d24);
          local_20 = -0x7788ff06;
        }
        else {
          local_38 = FUN_7005e190((int)param_1);
          LeaveCriticalSection(DAT_70067d24);
          local_20 = (**(code **)(param_1[5] + 0x24))(&local_3c);
          EnterCriticalSection(DAT_70067d24);
          if (-1 < local_20) {
            EnterCriticalSection(DAT_70067d18);
            uVar3 = FUN_70051830(param_1[8],0);
            if (uVar3 == 0) {
              LeaveCriticalSection(DAT_70067d18);
              LeaveCriticalSection(DAT_70067d24);
              local_20 = -0x7788ff65;
              goto LAB_7005ccd1;
            }
            piVar4 = local_58;
            for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar4 = 0;
              piVar4 = piVar4 + 1;
            }
            local_58[3] = param_3;
            local_48 = param_2;
            local_58[0] = 0x79616c70;
            local_58[1] = 0x70028;
            FUN_700538e0(param_1[8],uVar3,local_58,0x1c,0,0);
            LeaveCriticalSection(DAT_70067d18);
          }
          LeaveCriticalSection(DAT_70067d24);
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    local_20 = -0x7788ff7e;
  }
LAB_7005ccd1:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


