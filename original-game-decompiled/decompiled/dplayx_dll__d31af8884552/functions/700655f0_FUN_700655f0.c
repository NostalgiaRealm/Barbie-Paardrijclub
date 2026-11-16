
/* ==== FUN_700655f0 @ 700655f0 ==== 
 * signature: int __stdcall FUN_700655f0(int * param_1, int param_2, undefined4 * param_3, undefined4 param_4, HANDLE param_5)
 * body: 700655f0-70065615
 */

int FUN_700655f0(int *param_1,int param_2,undefined4 *param_3,int *param_4,HANDLE param_5)

{
  undefined **ppuVar1;
  int *lp;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  HANDLE pvVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  _PROCESS_INFORMATION _Stack_54;
  DWORD aDStack_38 [5];
  uint uStack_24;
  LPVOID pvStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066a70;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffa0;
  iVar6 = 0;
  pvStack_20 = (LPVOID)0x0;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 != 0) ||
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 != &PTR_FUN_700679f0 &&
        (ppuVar1 != &PTR_FUN_70067a28)) && (ppuVar1 != &PTR_FUN_70067a60)) &&
      ((ppuVar1 != &PTR_FUN_70067aa0 && (ppuVar1 != &PTR_FUN_70067ae0)))))) {
    LeaveCriticalSection(DAT_70067d24);
    uVar3 = 0x88770406;
    goto LAB_700658e4;
  }
  lp = (int *)param_1[1];
  BVar2 = IsBadWritePtr(lp,0x34);
  if ((BVar2 != 0) || (*lp != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    uVar3 = 0x88770082;
    goto LAB_700658e4;
  }
  uVar3 = FUN_70060c50(param_4,0);
  uStack_24 = uVar3;
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    goto LAB_700658e4;
  }
  if (param_3 != (undefined4 *)0x0) {
    BVar2 = IsBadWritePtr(param_3,4);
    if (BVar2 == 0) {
      if (param_2 != 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar3 = 0x88770078;
        goto LAB_700658e4;
      }
      if (param_5 != (HANDLE)0x0) {
        iVar4 = FUN_700446a0(param_5);
        if (iVar4 == 0) {
          LeaveCriticalSection(DAT_70067d24);
          uVar3 = 0x80070057;
          goto LAB_700658e4;
        }
      }
      uStack_8 = 0xffffffff;
      _Stack_54.hProcess = (HANDLE)0x0;
      _Stack_54.hThread = (HANDLE)0x0;
      _Stack_54.dwProcessId = 0;
      _Stack_54.dwThreadId = 0;
      uStack_24 = FUN_700653d0((int)param_4,&_Stack_54);
      if ((int)uStack_24 < 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar3 = uStack_24;
        goto LAB_700658e4;
      }
      uVar3 = FUN_7005e9a0((int)lp,&pvStack_20,_Stack_54.dwProcessId,_Stack_54.hProcess,1);
      if (-1 < (int)uVar3) {
        uVar3 = FUN_70060140(pvStack_20,param_4);
        if (-1 < (int)uVar3) {
          if (param_5 == (HANDLE)0x0) {
LAB_70065801:
            *(int *)((int)pvStack_20 + 0x60) = iVar6;
            pvVar5 = FUN_70044d00((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
            if (pvVar5 != (HANDLE)0x0) {
              *(HANDLE *)((int)pvStack_20 + 0x14) = pvVar5;
              pvVar5 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700606e0,pvStack_20,0,
                                    aDStack_38);
              if (pvVar5 != (HANDLE)0x0) {
                *(HANDLE *)((int)pvStack_20 + 0x10) = pvVar5;
                ResumeThread(_Stack_54.hThread);
                *param_3 = _Stack_54.dwProcessId;
                CloseHandle(_Stack_54.hThread);
                LeaveCriticalSection(DAT_70067d24);
                uVar3 = 0;
                goto LAB_700658e4;
              }
            }
          }
          else {
            iVar6 = FUN_7005f950(param_5);
            if (iVar6 != 0) goto LAB_70065801;
          }
          uVar3 = 0x8007000e;
        }
      }
      if (_Stack_54.hProcess != (HANDLE)0x0) {
        TerminateProcess(_Stack_54.hProcess,0);
      }
      if (_Stack_54.hThread != (HANDLE)0x0) {
        CloseHandle(_Stack_54.hThread);
      }
      if (pvStack_20 != (LPVOID)0x0) {
        FUN_70060680(pvStack_20);
      }
      LeaveCriticalSection(DAT_70067d24);
      goto LAB_700658e4;
    }
  }
  LeaveCriticalSection(DAT_70067d24);
  uVar3 = 0x80070057;
LAB_700658e4:
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


