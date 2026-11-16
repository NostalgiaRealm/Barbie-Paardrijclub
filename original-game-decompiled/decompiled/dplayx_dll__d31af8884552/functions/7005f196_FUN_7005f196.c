
/* ==== FUN_7005f196 @ 7005f196 ==== 
 * signature: uint __stdcall FUN_7005f196(void)
 * body: 7005f196-7005f2ec
 */

uint FUN_7005f196(void)

{
  int *piVar1;
  undefined **ppuVar2;
  FARPROC lpfn;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = *(int **)(unaff_EBP + 8);
  BVar3 = IsBadWritePtr(piVar1,0x10);
  if ((BVar3 == 0) &&
     ((((ppuVar2 = (undefined **)*piVar1, ppuVar2 == &PTR_FUN_700679f0 ||
        (ppuVar2 == &PTR_FUN_70067a28)) || (ppuVar2 == &PTR_FUN_70067a60)) ||
      ((ppuVar2 == &PTR_FUN_70067aa0 || (ppuVar2 == &PTR_FUN_70067ae0)))))) {
    piVar1 = (int *)piVar1[1];
    BVar3 = IsBadWritePtr(piVar1,0x34);
    if ((BVar3 == 0) && (*piVar1 == 0x34)) {
      lpfn = *(FARPROC *)(unaff_EBP + 0xc);
      if (lpfn != (FARPROC)0x0) {
        BVar3 = IsBadCodePtr(lpfn);
        if (BVar3 == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          DVar4 = GetCurrentProcessId();
          iVar5 = FUN_7005ea00(piVar1[7],DVar4);
          *(int *)(unaff_EBP + -0x1c) = iVar5;
          if (iVar5 == 0) {
            iVar5 = FUN_7005e9a0((int)piVar1,(undefined4 *)(unaff_EBP + -0x1c),DVar4,0,0);
            if (iVar5 < 0) {
              LeaveCriticalSection(DAT_70067d24);
              uVar6 = 0x8007000e;
              goto LAB_7005f30e;
            }
          }
          uVar6 = FUN_7005ef10(*(LPVOID *)(unaff_EBP + -0x1c),1,(undefined4 *)lpfn,
                               *(uint *)(unaff_EBP + 0x10));
          if ((int)uVar6 < 0) {
            LeaveCriticalSection(DAT_70067d24);
          }
          else {
            LeaveCriticalSection(DAT_70067d24);
          }
          goto LAB_7005f30e;
        }
      }
      LeaveCriticalSection(DAT_70067d24);
      uVar6 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      LeaveCriticalSection(DAT_70067d24);
      uVar6 = 0x88770082;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar6 = 0x88770406;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
LAB_7005f30e:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar6;
}


