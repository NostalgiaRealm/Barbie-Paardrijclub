
/* ==== FUN_7004d130 @ 7004d130 ==== 
 * signature: uint __stdcall FUN_7004d130(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 7004d130-7004d155
 */

uint FUN_7004d130(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066490;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (lp != (int *)0x0) {
    BVar2 = IsBadWritePtr(lp,0xe4);
    if ((BVar2 == 0) && (*lp == 0xe4)) {
      uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_7004d1b6;
    }
  }
  uVar3 = 0x88770082;
LAB_7004d1b6:
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  }
  else if (lp[0xd] == 0) {
    uVar3 = FUN_7004ceb0(param_1,param_2,param_3);
    if ((int)uVar3 < 0) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
    }
    else {
      uStack_8 = 0xffffffff;
      uVar3 = FUN_7004ca20(lp,param_2,0,param_3,0,0,(undefined4 *)0x0);
      if (uVar3 == 0x887700dc) {
        bVar1 = FUN_7004d010((int)lp,param_2);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          uVar3 = FUN_7004ca20(lp,param_2,0,param_3,0,0,(undefined4 *)0x0);
        }
      }
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770005;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


