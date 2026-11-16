
/* ==== FUN_7004b3f0 @ 7004b3f0 ==== 
 * signature: uint __stdcall FUN_7004b3f0(int param_1, uint param_2, int * param_3)
 * body: 7004b3f0-7004b415
 */

uint FUN_7004b3f0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  BOOL BVar2;
  int *lp;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  uint uStack_20;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066430;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_00,0xe4), BVar2 != 0)) || (*lp_00 != 0xe4)
     ) {
    uStack_20 = 0x88770082;
  }
  else {
    uStack_20 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uStack_20 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else if ((param_2 == 0) ||
          (((lp = (int *)FUN_70051860((int)lp_00,param_2), lp != (int *)0x0 &&
            (lp != (int *)0xffffffff)) &&
           ((BVar2 = IsBadWritePtr(lp,100), BVar2 == 0 && (*lp == 100)))))) {
    if ((param_3 == (int *)0x0) || (BVar2 = IsBadWritePtr(param_3,4), BVar2 != 0)) {
      LeaveCriticalSection(DAT_70067d18);
      uStack_20 = 0x80070057;
    }
    else {
      *param_3 = 0;
      uStack_8 = 0xffffffff;
      if (param_2 == 0) {
        *param_3 = lp_00[0xf];
      }
      else {
        for (iVar1 = lp_00[0xe]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
          if (*(uint *)(iVar1 + 0xc) == param_2) {
            *param_3 = *param_3 + 1;
          }
        }
      }
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    uStack_20 = 0x88770096;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uStack_20;
}


