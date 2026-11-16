
/* ==== FUN_700578e0 @ 700578e0 ==== 
 * signature: uint __stdcall FUN_700578e0(int param_1, undefined4 * param_2, UINT_PTR param_3, int param_4)
 * body: 700578e0-700579ec
 */

uint FUN_700578e0(int param_1,undefined4 *param_2,UINT_PTR param_3,int param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int *lp;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066680;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (lp != (int *)0x0) {
    BVar1 = IsBadWritePtr(lp,0xe4);
    if ((BVar1 == 0) && (*lp == 0xe4)) {
      uVar2 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_7005795a;
    }
  }
  uVar2 = 0x88770082;
LAB_7005795a:
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    BVar1 = IsBadWritePtr(param_2,param_3);
    if (BVar1 == 0) {
      if (param_4 == 1) {
        local_8 = 0xffffffff;
        uVar2 = FUN_70056260((int)lp,0,param_2,param_3,1);
        LeaveCriticalSection(DAT_70067d18);
      }
      else {
        LeaveCriticalSection(DAT_70067d18);
        uVar2 = 0x80004001;
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


