
/* ==== FUN_700640a0 @ 700640a0 ==== 
 * signature: undefined4 __stdcall FUN_700640a0(int param_1, int * param_2)
 * body: 700640a0-70064105
 */

undefined4 FUN_700640a0(int param_1,int *param_2)

{
  int *lp;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700669f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    *param_2 = lp[6];
    uVar2 = 0;
  }
  else {
    uVar2 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


