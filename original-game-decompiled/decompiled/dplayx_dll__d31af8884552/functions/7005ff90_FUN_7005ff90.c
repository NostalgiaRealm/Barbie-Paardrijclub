
/* ==== FUN_7005ff90 @ 7005ff90 ==== 
 * signature: undefined4 __stdcall FUN_7005ff90(int * param_1, int param_2, DWORD param_3, undefined4 * param_4, FARPROC param_5, uint * param_6)
 * body: 7005ff90-70060100
 */

undefined4
FUN_7005ff90(int *param_1,int param_2,DWORD param_3,undefined4 *param_4,FARPROC param_5,
            uint *param_6)

{
  undefined **ppuVar1;
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066830;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar2 = IsBadWritePtr(lp,0x34);
    if ((BVar2 == 0) && (*lp == 0x34)) {
      if (param_6 != (uint *)0x0) {
        BVar2 = IsBadWritePtr(param_6,4);
        if (BVar2 == 0) {
          if (param_2 == 0) {
            local_8 = 0xffffffff;
            if (param_3 == 0) {
              param_3 = GetCurrentProcessId();
            }
            pvVar4 = (LPVOID)FUN_7005ea00(lp[7],param_3);
            if (pvVar4 == (LPVOID)0x0) {
              LeaveCriticalSection(DAT_70067d24);
              uVar3 = 0x80070057;
            }
            else {
              uVar3 = FUN_7005fe50(pvVar4,param_4,param_5,param_6);
              LeaveCriticalSection(DAT_70067d24);
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d24);
            uVar3 = 0x88770078;
          }
          goto LAB_70060122;
        }
      }
      LeaveCriticalSection(DAT_70067d24);
      uVar3 = 0x80070057;
    }
    else {
      LeaveCriticalSection(DAT_70067d24);
      uVar3 = 0x88770082;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar3 = 0x88770406;
  }
LAB_70060122:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


