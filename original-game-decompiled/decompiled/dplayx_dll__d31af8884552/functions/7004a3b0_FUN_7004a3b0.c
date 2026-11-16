
/* ==== FUN_7004a3b0 @ 7004a3b0 ==== 
 * signature: uint __stdcall FUN_7004a3b0(int param_1, uint param_2, uint param_3)
 * body: 7004a3b0-7004a3d5
 */

uint FUN_7004a3b0(int param_1,uint param_2,uint param_3)

{
  BOOL BVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_700663d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection(DAT_70067d18);
  uStack_8 = 0;
  piVar3 = (int *)0x0;
  if (param_1 != 0) {
    piVar3 = *(int **)(param_1 + 4);
  }
  if (piVar3 == (int *)0x0) {
LAB_7004a425:
    uVar2 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(piVar3,0xe4);
    if ((BVar1 != 0) || (*piVar3 != 0xe4)) goto LAB_7004a425;
    uVar2 = (piVar3[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    piVar3 = (int *)FUN_70051830((int)piVar3,param_3);
    if (piVar3 != (int *)0x0) {
      BVar1 = IsBadWritePtr(piVar3,0x60);
      if (((BVar1 == 0) && (*piVar3 == 0x60)) && (param_3 != 0)) {
        if (piVar3[0x11] == param_2) {
          LeaveCriticalSection(DAT_70067d18);
          uVar2 = 0x8877000a;
        }
        else {
          uStack_8 = 0xffffffff;
          EnterCriticalSection(DAT_70067d20);
          uVar2 = FUN_7004a1f0(param_1,param_2,param_3,1);
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
        }
        goto LAB_7004a50f;
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x8877009b;
  }
LAB_7004a50f:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


