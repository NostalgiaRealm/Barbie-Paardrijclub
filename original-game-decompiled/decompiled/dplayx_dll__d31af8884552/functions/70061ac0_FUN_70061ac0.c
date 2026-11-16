
/* ==== FUN_70061ac0 @ 70061ac0 ==== 
 * signature: int __stdcall FUN_70061ac0(int * param_1, uint param_2)
 * body: 70061ac0-70061c29
 */

int FUN_70061ac0(int *param_1,uint param_2)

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
  puStack_c = &DAT_700668c0;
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
      iVar2 = -0x7788ff6a;
    }
    else {
      EnterCriticalSection(DAT_70067d18);
      uVar3 = FUN_70051860(param_1[8],param_2);
      if (uVar3 == 0) {
        iVar2 = -0x7788ff6a;
        LeaveCriticalSection(DAT_70067d18);
      }
      else if ((*(uint *)(uVar3 + 4) & 8) == 0) {
        iVar2 = -0x7788fff6;
        LeaveCriticalSection(DAT_70067d18);
      }
      else {
        LeaveCriticalSection(DAT_70067d18);
        local_2c = 0;
        local_30 = 0xc;
        local_28 = local_20;
        if (*(int *)(param_1[5] + 0x30) == 0) {
          iVar2 = -0x7788ff06;
        }
        else {
          local_2c = FUN_7005e190((int)param_1);
          LeaveCriticalSection(DAT_70067d24);
          iVar2 = (**(code **)(param_1[5] + 0x30))(&local_30);
          EnterCriticalSection(DAT_70067d24);
          if (-1 < iVar2) {
            FUN_70062620((int)param_1,local_20);
          }
        }
      }
    }
    LeaveCriticalSection(DAT_70067d24);
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    iVar2 = -0x7788ff7e;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


