
/* ==== FUN_0040134b @ 0040134b ==== 
 * signature: undefined __stdcall FUN_0040134b(DWORD * param_1)
 * body: 0040134b-0040145d
 */

void FUN_0040134b(DWORD *param_1)

{
  DWORD *pDVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD *pDVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1e0 [8];
  undefined4 local_1d8;
  DWORD local_70 [18];
  DWORD local_28;
  DWORD *local_24;
  HANDLE local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = DdhelpData_00401000;
  pcStack_10 = FUN_0040342c;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xfffffe14;
  local_20 = OpenProcess(0x100400,0,param_1[1]);
  if (local_20 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  local_28 = WaitForSingleObject(local_20,0xffffffff);
  if (local_28 == 0xffffffff) {
    CloseHandle(local_20);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
  pDVar3 = param_1;
  pDVar4 = local_70;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar4 = *pDVar3;
    pDVar3 = pDVar3 + 1;
    pDVar4 = pDVar4 + 1;
  }
  pDVar3 = (DWORD *)0x0;
  pDVar4 = DAT_004071e0;
  do {
    if (pDVar4 == (DWORD *)0x0) {
LAB_00401403:
      if (DAT_004071e4 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
        CloseHandle(local_20);
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
      local_24 = local_70 + 2;
      do {
        if ((code *)*local_24 != (code *)0x0) {
          local_1d8 = local_70[1];
          local_8 = 0;
          local_28 = (*(code *)*local_24)(local_1e0);
          local_8 = 0xffffffff;
          if (local_28 != 0) {
            FUN_004010c0(local_24[1]);
          }
        }
        local_24 = local_24 + 2;
      } while (local_24 < &local_28);
      CloseHandle(local_20);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    if (param_1 == pDVar4) {
      pDVar1 = (DWORD *)*pDVar4;
      if (pDVar3 != (DWORD *)0x0) {
        *pDVar3 = *pDVar4;
        pDVar1 = DAT_004071e0;
      }
      DAT_004071e0 = pDVar1;
      FUN_00401f1a(pDVar4);
      goto LAB_00401403;
    }
    pDVar3 = pDVar4;
    pDVar4 = (DWORD *)*pDVar4;
  } while( true );
}


