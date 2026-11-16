
/* ==== FUN_700224d0 @ 700224d0 ==== 
 * signature: undefined4 __stdcall FUN_700224d0(int * param_1)
 * body: 700224d0-7002261c
 */

undefined4 FUN_700224d0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0xf4;
  iVar3 = (**(code **)(*param_1 + 0x30))(param_1,local_8,&local_4,1);
  if ((-1 < iVar3) && (unaff_EDI == 0xf4)) {
    while ((DVar4 = WaitForSingleObject((HANDLE)unaff_EBP[0xb],0xffffffff), DVar4 == 0 &&
           (unaff_EBP[0x16] == 0))) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      puVar1 = (undefined4 *)unaff_EBP[10];
      if (puVar1 != (undefined4 *)0x0) {
        unaff_EBP[10] = *puVar1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      while (puVar1 != (undefined4 *)0x0) {
        FUN_700223b0(unaff_EBP,(int)puVar1);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
        if ((LPVOID)puVar1[1] != (LPVOID)0x0) {
          FUN_700243a0((LPVOID)puVar1[1]);
        }
        FUN_700243a0(puVar1);
        puVar1 = (undefined4 *)unaff_EBP[10];
        if (puVar1 != (undefined4 *)0x0) {
          unaff_EBP[10] = *puVar1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    puVar1 = (undefined4 *)unaff_EBP[10];
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      if ((LPVOID)puVar1[1] != (LPVOID)0x0) {
        FUN_700243a0((LPVOID)puVar1[1]);
      }
      FUN_700243a0(puVar1);
      puVar1 = puVar2;
    }
    unaff_EBP[10] = 0;
    CloseHandle((HANDLE)unaff_EBP[0xb]);
    unaff_EBP[0xb] = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


