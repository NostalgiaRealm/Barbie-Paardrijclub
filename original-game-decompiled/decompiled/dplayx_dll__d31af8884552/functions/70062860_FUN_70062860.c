
/* ==== FUN_70062860 @ 70062860 ==== 
 * signature: uint __stdcall FUN_70062860(int * param_1, int param_2, LPVOID param_3, int param_4)
 * body: 70062860-700629b5
 */

uint FUN_70062860(int *param_1,int param_2,LPVOID param_3,int param_4)

{
  undefined **ppuVar1;
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066930;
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
      BVar2 = IsBadWritePtr(param_3,4);
      if (BVar2 == 0) {
        if (param_4 == 0) {
          if (param_2 == 0) {
            local_8 = 0xffffffff;
            uVar3 = FUN_700444a0(param_1);
            LeaveCriticalSection(DAT_70067d24);
          }
          else {
            LeaveCriticalSection(DAT_70067d24);
            uVar3 = 0x88770078;
          }
        }
        else {
          LeaveCriticalSection(DAT_70067d24);
          uVar3 = 0x80040110;
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d24);
        uVar3 = 0x80070057;
      }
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
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


