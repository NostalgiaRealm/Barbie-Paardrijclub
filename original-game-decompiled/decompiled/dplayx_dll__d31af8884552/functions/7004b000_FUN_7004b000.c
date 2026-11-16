
/* ==== FUN_7004b000 @ 7004b000 ==== 
 * signature: uint __stdcall FUN_7004b000(int param_1, int param_2)
 * body: 7004b000-7004b025
 */

uint FUN_7004b000(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066410;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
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
      goto LAB_7004b07a;
    }
  }
  uVar3 = 0x88770082;
LAB_7004b07a:
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    uStack_8 = 0xffffffff;
    iVar1 = lp[0xd];
    if (iVar1 == 0) {
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x887700dc;
    }
    else {
      if (param_2 == 0) {
        uVar4 = *(uint *)(iVar1 + 4) | 1;
      }
      else {
        uVar4 = *(uint *)(iVar1 + 4) & 0xfffffffe;
      }
      *(uint *)(iVar1 + 4) = uVar4;
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


