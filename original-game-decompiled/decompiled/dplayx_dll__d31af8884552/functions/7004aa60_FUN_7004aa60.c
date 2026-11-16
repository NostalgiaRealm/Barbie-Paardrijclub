
/* ==== FUN_7004aa60 @ 7004aa60 ==== 
 * signature: uint __stdcall FUN_7004aa60(int param_1, uint param_2)
 * body: 7004aa60-7004aa85
 */

uint FUN_7004aa60(int param_1,uint param_2)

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
  puStack_c = &DAT_700663f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_00,0xe4), BVar1 != 0)) || (*lp_00 != 0xe4)
     ) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    lp = (int *)FUN_70051860((int)lp_00,param_2);
    if (((lp == (int *)0x0) || (lp == (int *)0xffffffff)) ||
       ((BVar1 = IsBadWritePtr(lp,100), BVar1 != 0 || (*lp != 100)))) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x88770096;
    }
    else {
      uStack_8 = 0xffffffff;
      if ((lp[1] & 8U) == 0) {
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        uVar2 = 0x8877000a;
      }
      else {
        uVar2 = FUN_7004a920((int)lp_00,lp,1);
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
      }
    }
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


