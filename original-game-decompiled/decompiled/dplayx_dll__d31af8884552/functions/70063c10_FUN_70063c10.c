
/* ==== FUN_70063c10 @ 70063c10 ==== 
 * signature: undefined4 __stdcall FUN_70063c10(int param_1, int param_2)
 * body: 70063c10-70063cc0
 */

undefined4 FUN_70063c10(int param_1,int param_2)

{
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700669d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      uVar2 = FUN_70063a60((int)lp,param_2,1);
      LeaveCriticalSection(DAT_70067d24);
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


