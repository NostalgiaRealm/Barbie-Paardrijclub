
/* ==== FUN_7004a1f0 @ 7004a1f0 ==== 
 * signature: uint __cdecl FUN_7004a1f0(int param_1, uint param_2, uint param_3, int param_4)
 * body: 7004a1f0-7004a384
 */

uint __cdecl FUN_7004a1f0(int param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  uint uVar2;
  int *lp;
  int *lp_00;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700663c0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp_01 = (int *)0x0;
  if (param_1 != 0) {
    lp_01 = *(int **)(param_1 + 4);
  }
  if (((lp_01 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_01,0xe4), BVar1 != 0)) || (*lp_01 != 0xe4)
     ) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar2) {
    lp = (int *)FUN_70051830((int)lp_01,param_3);
    if (((lp == (int *)0x0) || (BVar1 = IsBadWritePtr(lp,0x60), BVar1 != 0)) ||
       ((*lp != 0x60 || (param_3 == 0)))) {
      uVar2 = 0x8877009b;
    }
    else {
      lp_00 = (int *)FUN_70051830((int)lp_01,param_2);
      if (((lp_00 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_00,0x60), BVar1 != 0)) ||
         ((*lp_00 != 0x60 || (param_2 == 0)))) {
        uVar2 = 0x8877009b;
      }
      else {
        local_8 = 0xffffffff;
        uVar2 = FUN_7004a170((int)lp_00,(int)lp);
        if (-1 < (int)uVar2) {
          if ((lp_01[3] & 0x200U) != 0) {
            if (param_4 == 0) goto LAB_7004a39a;
            LeaveCriticalSection(DAT_70067d18);
            uVar2 = FUN_7005cac0((int *)lp_01[0x37],param_2,param_3);
            EnterCriticalSection(DAT_70067d18);
            if ((int)uVar2 < 0) goto LAB_7004a39a;
          }
          if ((param_4 != 0) &&
             (uVar2 = FUN_70055990((int)lp_01,0x28,param_3,param_2), (int)uVar2 < 0)) {
            uVar2 = 0;
          }
        }
      }
    }
  }
LAB_7004a39a:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


