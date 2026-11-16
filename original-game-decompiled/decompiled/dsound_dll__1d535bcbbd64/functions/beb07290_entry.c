
/* ==== entry @ beb07290 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2)
 * body: beb07290-beb07473
 */

int entry(undefined4 param_1,int param_2)

{
  HANDLE hHandle;
  HANDLE hHandle_00;
  LONG LVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  DWORD DVar5;
  code *pcVar6;
  
  if (param_2 == 0) {
    if (DAT_beb0d000 != (DWORD *)0x0) {
      iVar2 = FUN_beb07480();
      FUN_beb07490(iVar2);
      FUN_beafaa20();
      DVar5 = DAT_beb0d000[0xe] - 1;
      DAT_beb0d000[0xe] = DVar5;
      if (DVar5 == 0) {
        FUN_beb07220();
        FUN_beafaa40();
        CloseHandle(DAT_beb0ebc4);
        return 1;
      }
      if (DVar5 == 1) {
        FUN_beafaa40();
        FUN_beb04de0();
        return 1;
      }
      FUN_beafaa40();
    }
    return 1;
  }
  if (param_2 != 1) {
    return param_2;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DSOUNDDLL_EVENT___beb0d6a8);
  hHandle_00 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DSOUNDDLL_HELPINIT_EVENT___beb0d688);
  LVar1 = InterlockedExchange((LONG *)&DAT_beb0d66c,0);
  if (LVar1 == 0) {
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
    }
    FUN_beafaa20();
  }
  else {
    DAT_beb0ebc4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    DAT_beb0ebc4 = (HANDLE)ConvertToGlobalHandle(DAT_beb0ebc4);
    FUN_beafaa20();
    if (hHandle != (HANDLE)0x0) {
      SetEvent(hHandle);
    }
    DAT_beb0ebc0 = param_1;
  }
  pDVar3 = DAT_beb0d000;
  if (DAT_beb0d000 == (DWORD *)0x0) {
    iVar2 = FUN_beb06b20();
    pDVar3 = DAT_beb0d000;
    if (iVar2 == 0) {
      FUN_beafaa40();
      return 0;
    }
  }
  else {
    DAT_beb0d000[0xe] = DAT_beb0d000[0xe] + 1;
  }
  iVar2 = FUN_beb050c0(pDVar3);
  DVar5 = *DAT_beb0d000;
  if (DVar5 == 0) {
    FUN_beafaa40();
    return 0;
  }
  if (iVar2 == 0) {
    DVar4 = GetCurrentProcessId();
    if ((DVar4 != DVar5) && (hHandle_00 != (HANDLE)0x0)) {
      FUN_beafaa40();
      WaitForSingleObject(hHandle_00,0xffffffff);
      FUN_beafaa20();
    }
  }
  if (iVar2 != 0) {
    FUN_beafaa40();
    iVar2 = FUN_beb04fb0();
    if (iVar2 == 0) {
      return 0;
    }
    FUN_beb04ff0(s_DSOUND_DLL_beb0d67c,(char *)0x0,0);
    FUN_beafaa20();
    if (hHandle_00 != (HANDLE)0x0) {
      SetEvent(hHandle_00);
    }
  }
  pcVar6 = FUN_beb07570;
  DVar5 = GetCurrentProcessId();
  FUN_beb05080(DVar5,pcVar6);
  FUN_beafaa40();
  return 1;
}


