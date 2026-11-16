
/* ==== FUN_70061930 @ 70061930 ==== 
 * signature: uint __stdcall FUN_70061930(int * param_1, undefined4 * param_2, int param_3, undefined4 param_4, undefined4 * param_5, uint param_6, uint param_7)
 * body: 70061930-70061a7d
 */

uint FUN_70061930(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 *param_5,uint param_6,uint param_7)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_3c [4];
  undefined4 *local_2c;
  uint local_28;
  uint local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700668b0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    piVar4 = local_3c;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_3c[3] = param_3;
    local_2c = param_5;
    local_28 = param_6;
    local_3c[0] = 0x1c;
    local_24 = param_7;
    if (*(int *)(param_1[5] + 0x20) == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = 0x887700fa;
    }
    else {
      local_3c[1] = FUN_7005e190((int)param_1);
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = (**(code **)(param_1[5] + 0x20))(local_3c);
      EnterCriticalSection(DAT_70067d24);
      if ((int)uVar2 < 0) {
        LeaveCriticalSection(DAT_70067d24);
      }
      else {
        uVar2 = 8;
        if ((param_7 & 0x200) != 0) {
          uVar2 = 0x208;
        }
        uVar2 = FUN_70062710((int)param_1,param_2,param_3,param_4,param_5,param_6,uVar2,local_3c[2])
        ;
        LeaveCriticalSection(DAT_70067d24);
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


