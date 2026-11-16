
/* ==== FUN_7005d310 @ 7005d310 ==== 
 * signature: int __stdcall FUN_7005d310(int * param_1, uint param_2)
 * body: 7005d310-7005d4ca
 */

int FUN_7005d310(int *param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066760;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    iVar2 = FUN_700626d0((int)param_1,param_2,&local_20);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      iVar2 = -0x7788ff65;
    }
    else {
      local_2c = 0;
      local_30 = 0xc;
      local_28 = local_20;
      if (*(int *)(param_1[5] + 0x2c) == 0) {
        LeaveCriticalSection(DAT_70067d24);
        iVar2 = -0x7788ff06;
      }
      else {
        local_2c = FUN_7005e190((int)param_1);
        LeaveCriticalSection(DAT_70067d24);
        iVar2 = (**(code **)(param_1[5] + 0x2c))(&local_30);
        EnterCriticalSection(DAT_70067d24);
        if (iVar2 < 0) {
          LeaveCriticalSection(DAT_70067d24);
        }
        else {
          EnterCriticalSection(DAT_70067d18);
          uVar3 = FUN_70051830(param_1[8],param_2);
          if (uVar3 == 0) {
            LeaveCriticalSection(DAT_70067d18);
            LeaveCriticalSection(DAT_70067d24);
            iVar2 = -0x7788ff65;
          }
          else {
            FUN_70063e10((int)param_1,uVar3);
            FUN_70063d70((int)param_1,uVar3,local_20,0);
            LeaveCriticalSection(DAT_70067d18);
            iVar2 = FUN_70063d00((int)param_1,param_2);
            FUN_70062620((int)param_1,local_20);
            LeaveCriticalSection(DAT_70067d24);
          }
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    iVar2 = -0x7788ff7e;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


