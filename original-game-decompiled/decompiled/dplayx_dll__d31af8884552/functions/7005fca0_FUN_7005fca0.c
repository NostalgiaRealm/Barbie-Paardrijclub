
/* ==== FUN_7005fca0 @ 7005fca0 ==== 
 * signature: uint __stdcall FUN_7005fca0(int * param_1, uint param_2, DWORD param_3, FARPROC param_4, uint param_5)
 * body: 7005fca0-7005fe13
 */

uint FUN_7005fca0(int *param_1,uint param_2,DWORD param_3,FARPROC param_4,uint param_5)

{
  undefined **ppuVar1;
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  uint uVar3;
  LPVOID pvVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066820;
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
      if (param_4 != (FARPROC)0x0) {
        BVar2 = IsBadCodePtr(param_4);
        if (BVar2 == 0) {
          if ((param_2 & 0xfffffffd) == 0) {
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
              uVar3 = FUN_7005ef10(pvVar4,param_2,(undefined4 *)param_4,param_5);
              LeaveCriticalSection(DAT_70067d24);
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d24);
            uVar3 = 0x88770078;
          }
          goto LAB_7005fe35;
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
LAB_7005fe35:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


