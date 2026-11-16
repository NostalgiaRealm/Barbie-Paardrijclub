
/* ==== FUN_70056340 @ 70056340 ==== 
 * signature: uint __stdcall FUN_70056340(int param_1, uint param_2, undefined4 * param_3, UINT_PTR param_4, uint param_5)
 * body: 70056340-700564b9
 */

uint FUN_70056340(int param_1,uint param_2,undefined4 *param_3,UINT_PTR param_4,uint param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int *lp;
  uint uVar2;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700665b0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (lp_00 == (int *)0x0) {
LAB_700563b5:
    uVar2 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(lp_00,0xe4);
    if ((BVar1 != 0) || (*lp_00 != 0xe4)) goto LAB_700563b5;
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_700564db;
  }
  lp = (int *)FUN_70051860((int)lp_00,param_2);
  if (lp != (int *)0x0) {
    if (lp != (int *)0xffffffff) {
      BVar1 = IsBadWritePtr(lp,100);
      if ((BVar1 != 0) || (*lp != 100)) goto LAB_70056406;
LAB_70056424:
      BVar1 = IsBadWritePtr(param_3,param_4);
      if (BVar1 == 0) {
        if ((param_5 & 0xfffffffe) == 0) {
          local_8 = 0xffffffff;
          uVar2 = FUN_70056260((int)lp_00,(int)lp,param_3,param_4,param_5);
          LeaveCriticalSection(DAT_70067d18);
        }
        else {
          LeaveCriticalSection(DAT_70067d18);
          uVar2 = 0x88770078;
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d18);
        uVar2 = 0x80070057;
      }
      goto LAB_700564db;
    }
LAB_70056406:
    if (lp != (int *)0x0) {
      BVar1 = IsBadWritePtr(lp,0x60);
      if ((BVar1 == 0) && (*lp == 0x60)) goto LAB_70056424;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  uVar2 = 0x88770096;
LAB_700564db:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


