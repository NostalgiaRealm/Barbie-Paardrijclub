
/* ==== FUN_beb09880 @ beb09880 ==== 
 * signature: undefined __fastcall FUN_beb09880(undefined4 * param_1)
 * body: beb09880-beb099f0
 */

void __fastcall FUN_beb09880(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  LPWAVEHDR pwh;
  code *pcVar6;
  
  *param_1 = &PTR_FUN_beb0c900;
  if ((HANDLE)param_1[0x26] != (HANDLE)0x0) {
    SetEvent((HANDLE)param_1[0x26]);
  }
  pcVar6 = CloseHandle_exref;
  if ((HANDLE)param_1[0x21] != (HANDLE)0x0) {
    WaitForSingleObject((HANDLE)param_1[0x21],0xffffffff);
    pcVar6 = CloseHandle_exref;
    CloseHandle((HANDLE)param_1[0x21]);
    param_1[0x21] = 0;
  }
  iVar5 = 2;
  piVar4 = param_1 + 0x28;
  do {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      *piVar4 = 0;
      (*pcVar6)(iVar1);
    }
    piVar4 = piVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if ((HWAVEIN)param_1[0xd] != (HWAVEIN)0x0) {
    waveInReset((HWAVEIN)param_1[0xd]);
    if ((param_1[1] & 1) != 0) {
      waveInStop((HWAVEIN)param_1[0xd]);
    }
    pwh = (LPWAVEHDR)param_1[3];
    if ((pwh != (LPWAVEHDR)0x0) && (iVar5 = param_1[2], 0 < iVar5)) {
      do {
        if ((pwh->dwFlags & 2) != 0) {
          waveInUnprepareHeader((HWAVEIN)param_1[0xd],pwh,0x20);
        }
        iVar5 = iVar5 + -1;
        pwh = pwh + 1;
      } while (iVar5 != 0);
    }
    if (param_1[0x41] != 0) {
      FUN_beb094d0((void *)param_1[0xe],param_1[0x41],(int)param_1);
      FUN_beb096d0(param_1[0x41]);
    }
    FUN_beb09200((LONG *)param_1[0xe]);
    param_1[0xd] = 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x13);
  EnterCriticalSection(lpCriticalSection);
  if ((LPVOID)param_1[0xc] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[0xc]);
  }
  if ((LPVOID)param_1[3] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[3]);
  }
  if ((LPVOID)param_1[6] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[6]);
  }
  if ((LPVOID)param_1[0x10] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[0x10]);
  }
  pvVar3 = (LPVOID)param_1[0x22];
  while (pvVar3 != (LPVOID)0x0) {
    pvVar2 = *(LPVOID *)((int)pvVar3 + 8);
    FUN_beb08f40(pvVar3);
    pvVar3 = pvVar2;
  }
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  DeleteCriticalSection(lpCriticalSection);
  *param_1 = &PTR_FUN_beb0c930;
  return;
}


