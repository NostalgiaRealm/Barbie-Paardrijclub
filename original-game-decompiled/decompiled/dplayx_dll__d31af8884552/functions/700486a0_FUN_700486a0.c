
/* ==== FUN_700486a0 @ 700486a0 ==== 
 * signature: int __stdcall FUN_700486a0(int * param_1)
 * body: 700486a0-70048839
 */

int FUN_700486a0(int *param_1)

{
  undefined **ppuVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066370;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_24 = 1;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    BVar2 = IsBadWritePtr(param_1,0x10);
    if ((BVar2 == 0) &&
       (((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700670a0 ||
           (ppuVar1 == &PTR_FUN_70067108)) || (ppuVar1 == &PTR_FUN_70067188)) ||
         ((ppuVar1 == &PTR_FUN_70067208 || (ppuVar1 == &PTR_FUN_70067240)))) ||
        (ppuVar1 == &PTR_FUN_70067300)))) {
      lp = (int *)0x0;
      if (param_1 != (int *)0x0) {
        lp = (int *)param_1[1];
      }
      if (lp == (int *)0x0) {
LAB_7004876f:
        uVar3 = 0x88770082;
      }
      else {
        BVar2 = IsBadWritePtr(lp,0xe4);
        if ((BVar2 != 0) || (*lp != 0xe4)) goto LAB_7004876f;
        uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      }
      if ((int)uVar3 < 0) {
        if (uVar3 != 0x88770140) {
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
          iVar4 = 0;
          goto LAB_70048864;
        }
        local_24 = 0;
      }
      local_8 = 0xffffffff;
      iVar4 = param_1[3];
      param_1[3] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        iVar4 = lp[2];
        lp[2] = iVar4 + -1;
        if (local_24 == iVar4 + -1) {
          FUN_700484f0(lp);
        }
        else {
          FUN_700483e0((int)lp,param_1);
        }
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        iVar4 = 0;
      }
      else {
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        iVar4 = param_1[3];
      }
      goto LAB_70048864;
    }
  }
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  iVar4 = 0;
LAB_70048864:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


