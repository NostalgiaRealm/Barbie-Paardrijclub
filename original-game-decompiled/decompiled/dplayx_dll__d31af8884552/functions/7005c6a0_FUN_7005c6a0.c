
/* ==== FUN_7005c6a0 @ 7005c6a0 ==== 
 * signature: uint __stdcall FUN_7005c6a0(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, uint param_5, uint param_6)
 * body: 7005c6a0-7005c851
 */

uint FUN_7005c6a0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,uint param_5,
                 uint param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_5c [7];
  int local_40 [4];
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066720;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff98;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    piVar4 = local_40;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_40[3] = param_3;
    local_30 = param_4;
    local_2c = param_5;
    local_40[0] = 0x1c;
    local_28 = param_6;
    if (*(int *)(param_1[5] + 0x18) == 0) {
      LeaveCriticalSection(DAT_70067d24);
      local_20 = 0x887700fa;
    }
    else {
      local_40[1] = FUN_7005e190((int)param_1);
      LeaveCriticalSection(DAT_70067d24);
      local_20 = (**(code **)(param_1[5] + 0x18))(local_40);
      EnterCriticalSection(DAT_70067d24);
      if (-1 < (int)local_20) {
        uVar3 = 8;
        if ((param_6 & 0x800) != 0) {
          uVar3 = 0x108;
        }
        local_20 = FUN_7005e050((int)param_1,param_2,param_3,param_4,param_5,uVar3,local_40[2],0);
        if (-1 < (int)local_20) {
          piVar4 = local_5c;
          for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          local_5c[3] = *param_2;
          local_5c[0] = 0x79616c70;
          local_5c[1] = 0x70009;
          EnterCriticalSection(DAT_70067d18);
          uVar3 = FUN_70051830(param_1[8],0);
          if (uVar3 != 0) {
            local_20 = FUN_700538e0(param_1[8],uVar3,local_5c,0x1c,0,0);
          }
          LeaveCriticalSection(DAT_70067d18);
        }
      }
      LeaveCriticalSection(DAT_70067d24);
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    local_20 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


