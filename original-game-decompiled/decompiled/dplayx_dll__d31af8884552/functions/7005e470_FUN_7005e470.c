
/* ==== FUN_7005e470 @ 7005e470 ==== 
 * signature: int __stdcall FUN_7005e470(int * param_1)
 * body: 7005e470-7005e550
 */

int FUN_7005e470(int *param_1)

{
  undefined **ppuVar1;
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700667e0;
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
      local_8 = 0xffffffff;
      if ((undefined **)*param_1 == &PTR_FUN_70067ae0) {
        LeaveCriticalSection(DAT_70067d24);
        iVar3 = 0;
      }
      else {
        param_1[3] = param_1[3] + 1;
        LeaveCriticalSection(DAT_70067d24);
        iVar3 = param_1[3];
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d24);
      iVar3 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


