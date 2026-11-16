
/* ==== FUN_700569b0 @ 700569b0 ==== 
 * signature: undefined __stdcall FUN_700569b0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5, undefined4 * param_6, UINT_PTR * param_7)
 * body: 700569b0-70056a4a
 */

void FUN_700569b0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 uint param_5,undefined4 *param_6,UINT_PTR *param_7)

{
  BOOL BVar1;
  uint uVar2;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700665f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (lp != (int *)0x0) {
    BVar1 = IsBadWritePtr(lp,0xe4);
    if ((BVar1 == 0) && (*lp == 0xe4)) {
      uVar2 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_70056a1d;
    }
  }
  uVar2 = 0x88770082;
LAB_70056a1d:
  local_8 = 0xffffffff;
  if (-1 < (int)uVar2) {
    FUN_700567d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


