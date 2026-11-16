
/* ==== FUN_70065616 @ 70065616 ==== 
 * signature: uint __stdcall FUN_70065616(void)
 * body: 70065616-700658c2
 */

uint FUN_70065616(void)

{
  int *piVar1;
  undefined **ppuVar2;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  HANDLE pvVar6;
  int unaff_EBP;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  
  iVar7 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = *(int **)(unaff_EBP + 8);
  BVar3 = IsBadWritePtr(piVar1,0x10);
  if ((BVar3 != 0) ||
     ((((ppuVar2 = (undefined **)*piVar1, ppuVar2 != &PTR_FUN_700679f0 &&
        (ppuVar2 != &PTR_FUN_70067a28)) && (ppuVar2 != &PTR_FUN_70067a60)) &&
      ((ppuVar2 != &PTR_FUN_70067aa0 && (ppuVar2 != &PTR_FUN_70067ae0)))))) {
    LeaveCriticalSection(DAT_70067d24);
    uVar4 = 0x88770406;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_700658e4;
  }
  piVar1 = (int *)piVar1[1];
  BVar3 = IsBadWritePtr(piVar1,0x34);
  if ((BVar3 != 0) || (*piVar1 != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    uVar4 = 0x88770082;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_700658e4;
  }
  uVar4 = FUN_70060c50(*(int **)(unaff_EBP + 0x14),0);
  *(uint *)(unaff_EBP + -0x20) = uVar4;
  if ((int)uVar4 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_700658e4;
  }
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x10),4);
    if (BVar3 == 0) {
      if (*(int *)(unaff_EBP + 0xc) != 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar4 = 0x88770078;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        goto LAB_700658e4;
      }
      pvVar6 = *(HANDLE *)(unaff_EBP + 0x18);
      if (pvVar6 != (HANDLE)0x0) {
        iVar5 = FUN_700446a0(pvVar6);
        if (iVar5 == 0) {
          LeaveCriticalSection(DAT_70067d24);
          uVar4 = 0x80070057;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          goto LAB_700658e4;
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      iVar5 = *(int *)(unaff_EBP + 0x14);
      ((LPPROCESS_INFORMATION)(unaff_EBP + -0x50))->hProcess = (HANDLE)0x0;
      *(undefined4 *)(unaff_EBP + -0x4c) = 0;
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      *(undefined4 *)(unaff_EBP + -0x44) = 0;
      iVar5 = FUN_700653d0(iVar5,(LPPROCESS_INFORMATION)(unaff_EBP + -0x50));
      *(int *)(unaff_EBP + -0x20) = iVar5;
      if (iVar5 < 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar4 = *(uint *)(unaff_EBP + -0x20);
        goto LAB_700658e4;
      }
      uVar4 = FUN_7005e9a0((int)piVar1,(undefined4 *)(unaff_EBP + -0x1c),
                           *(undefined4 *)(unaff_EBP + -0x48),*(undefined4 *)(unaff_EBP + -0x50),1);
      if (-1 < (int)uVar4) {
        uVar4 = FUN_70060140(*(LPVOID *)(unaff_EBP + -0x1c),*(int **)(unaff_EBP + 0x14));
        if (-1 < (int)uVar4) {
          if (pvVar6 == (HANDLE)0x0) {
LAB_70065801:
            *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x60) = iVar7;
            pvVar6 = FUN_70044d00((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
            if (pvVar6 != (HANDLE)0x0) {
              *(HANDLE *)(*(int *)(unaff_EBP + -0x1c) + 0x14) = pvVar6;
              pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700606e0,
                                    *(LPVOID *)(unaff_EBP + -0x1c),0,(LPDWORD)(unaff_EBP + -0x34));
              if (pvVar6 != (HANDLE)0x0) {
                *(HANDLE *)(*(int *)(unaff_EBP + -0x1c) + 0x10) = pvVar6;
                ResumeThread(*(HANDLE *)(unaff_EBP + -0x4c));
                pvVar6 = *(HANDLE *)(unaff_EBP + -0x4c);
                **(undefined4 **)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x48);
                CloseHandle(pvVar6);
                LeaveCriticalSection(DAT_70067d24);
                uVar4 = 0;
                goto LAB_700658e4;
              }
            }
          }
          else {
            iVar7 = FUN_7005f950(pvVar6);
            if (iVar7 != 0) goto LAB_70065801;
          }
          uVar4 = 0x8007000e;
        }
      }
      if (*(HANDLE *)(unaff_EBP + -0x50) != (HANDLE)0x0) {
        TerminateProcess(*(HANDLE *)(unaff_EBP + -0x50),0);
      }
      if (*(HANDLE *)(unaff_EBP + -0x4c) != (HANDLE)0x0) {
        CloseHandle(*(HANDLE *)(unaff_EBP + -0x4c));
      }
      if (*(LPVOID *)(unaff_EBP + -0x1c) != (LPVOID)0x0) {
        FUN_70060680(*(LPVOID *)(unaff_EBP + -0x1c));
      }
      LeaveCriticalSection(DAT_70067d24);
      goto LAB_700658e4;
    }
  }
  LeaveCriticalSection(DAT_70067d24);
  uVar4 = 0x80070057;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
LAB_700658e4:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


