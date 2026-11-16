
/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: undefined4 __stdcall FUN_10002710(int * param_1, int param_2)
 * body: 10002710-1000291b
 */

undefined4 FUN_10002710(int *param_1,int param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = 0x100;
  GetTickCount();
  piVar3 = param_1 + 0x25;
  FUN_100015f0((int)param_1);
  do {
    if (*piVar3 != 0) {
      if ((piVar3[1] != 0) && (piVar3[-1] == 1)) {
        (**(code **)(*param_1 + 0x1c))(param_1,piVar3[-0x15],1);
      }
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 0x1c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0x1c60] = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  if ((param_1[0x1c61] != 0) && (param_1[0x1c68] != -1)) {
    FUN_10005690(param_1[0x1c68],2);
  }
  param_1[0x1c68] = -1;
  if ((param_1[0x1c64] != 0) && (param_1[0x1c69] != -1)) {
    FUN_10005690(param_1[0x1c69],2);
  }
  param_1[0x1c69] = -1;
  FUN_10001600((int)param_1);
  if ((HLOCAL)param_1[0x1c78] != (HLOCAL)0x0) {
    LocalFree((HLOCAL)param_1[0x1c78]);
    param_1[0x1c78] = 0;
    param_1[0x1c79] = 0;
  }
  pvVar1 = (HANDLE)param_1[0x1c61];
  pcVar5 = TerminateThread_exref;
  if (pvVar1 != (HANDLE)0x0) {
    DVar2 = WaitForSingleObject(pvVar1,4000);
    pcVar5 = TerminateThread_exref;
    if (DVar2 == 0x102) {
      TerminateThread(pvVar1,0);
    }
    param_1[0x1c61] = 0;
  }
  if (param_1[0x1c66] != 0) {
    SetThreadPriority((HANDLE)param_1[0x1c66],0);
    FUN_100015b0((int)param_1);
    if (param_1[0x1c6a] != 0) {
      FUN_10005690(param_1[0x1c6a],2);
    }
    param_1[0x1c6a] = -1;
    FUN_100015c0((int)param_1);
    DVar2 = WaitForSingleObject((HANDLE)param_1[0x1c66],4000);
    if (DVar2 == 0x102) {
      (*pcVar5)(param_1[0x1c66],0);
    }
    param_1[0x1c6b] = 0;
    param_1[0x1c66] = 0;
  }
  pvVar1 = (HANDLE)param_1[0x1c64];
  if (pvVar1 != (HANDLE)0x0) {
    SetThreadPriority(pvVar1,0);
    DVar2 = WaitForSingleObject(pvVar1,4000);
    if (DVar2 == 0x102) {
      (*pcVar5)(pvVar1,0);
    }
    param_1[0x1c6c] = 0;
    param_1[0x1c64] = 0;
  }
  FUN_100058d0();
  if (param_2 == 0) {
    FUN_100054c0();
    param_1[0x1c60] = 0;
  }
  return 0;
}


