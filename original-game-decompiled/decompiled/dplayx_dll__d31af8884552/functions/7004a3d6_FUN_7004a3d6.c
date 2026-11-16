
/* ==== FUN_7004a3d6 @ 7004a3d6 ==== 
 * signature: uint __stdcall FUN_7004a3d6(void)
 * body: 7004a3d6-7004a4ed
 */

uint FUN_7004a3d6(void)

{
  int iVar1;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar2;
  uint uVar3;
  int unaff_EBP;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  piVar4 = (int *)0x0;
  if (iVar1 != 0) {
    piVar4 = *(int **)(iVar1 + 4);
  }
  if (piVar4 == (int *)0x0) {
LAB_7004a425:
    uVar3 = 0x88770082;
  }
  else {
    BVar2 = IsBadWritePtr(piVar4,0xe4);
    if ((BVar2 != 0) || (*piVar4 != 0xe4)) goto LAB_7004a425;
    uVar3 = (piVar4[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    uVar3 = *(uint *)(unaff_EBP + 0x10);
    piVar4 = (int *)FUN_70051830((int)piVar4,uVar3);
    if (piVar4 != (int *)0x0) {
      BVar2 = IsBadWritePtr(piVar4,0x60);
      if (((BVar2 == 0) && (*piVar4 == 0x60)) && (uVar3 != 0)) {
        if (piVar4[0x11] == *(int *)(unaff_EBP + 0xc)) {
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x8877000a;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
        else {
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          EnterCriticalSection(DAT_70067d20);
          uVar3 = FUN_7004a1f0(iVar1,*(uint *)(unaff_EBP + 0xc),uVar3,1);
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
        }
        goto LAB_7004a50f;
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x8877009b;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
LAB_7004a50f:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar3;
}


