
/* ==== FUN_7004ae90 @ 7004ae90 ==== 
 * signature: uint __stdcall FUN_7004ae90(int param_1, int param_2)
 * body: 7004ae90-7004aeb5
 */

uint FUN_7004ae90(int param_1,int param_2)

{
  BOOL BVar1;
  uint uVar2;
  int *lp;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066400;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (lp_00 == (int *)0x0) {
LAB_7004af10:
    uVar2 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(lp_00,0xe4);
    if ((BVar1 != 0) || (*lp_00 != 0xe4)) goto LAB_7004af10;
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    lp = (int *)FUN_70051830((int)lp_00,param_2);
    if (lp != (int *)0x0) {
      BVar1 = IsBadWritePtr(lp,0x60);
      if (((BVar1 == 0) && (*lp == 0x60)) && (param_2 != 0)) {
        uStack_8 = 0xffffffff;
        uVar2 = FUN_7004acc0((int)lp_00,lp,1);
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        goto LAB_7004afec;
      }
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x8877009b;
  }
LAB_7004afec:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


