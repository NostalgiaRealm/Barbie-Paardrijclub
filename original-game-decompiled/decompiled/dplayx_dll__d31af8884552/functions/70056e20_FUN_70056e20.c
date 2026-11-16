
/* ==== FUN_70056e20 @ 70056e20 ==== 
 * signature: undefined __stdcall FUN_70056e20(int param_1, FARPROC param_2, void * param_3, uint param_4, undefined4 param_5)
 * body: 70056e20-70056eb2
 */

void FUN_70056e20(int param_1,FARPROC param_2,void *param_3,uint param_4,undefined4 param_5)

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
  puStack_c = &DAT_70066630;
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
      goto LAB_70056e8d;
    }
  }
  uVar2 = 0x88770082;
LAB_70056e8d:
  local_8 = 0xffffffff;
  if (-1 < (int)uVar2) {
    FUN_70056d20(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


