
/* ==== entry @ baaa1250 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: baaa1250-baaa1526
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry(HMODULE param_1,int param_2)

{
  bool bVar1;
  DWORD DVar2;
  HANDLE hHandle;
  HANDLE hHandle_00;
  LONG LVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined4 *puVar6;
  char *pcVar7;
  DWORD DStack_4;
  
  _DAT_baad902c = 0x56414c4d;
  DVar2 = GetCurrentProcessId();
  if (param_2 == 0) {
    FUN_baac84fc();
    FUN_baac8a18();
  }
  else if (param_2 == 1) {
    PTR_DAT_baad9080 = (undefined *)&DAT_baad904c;
    PTR_DAT_baad9084 = (undefined *)&DAT_baad9034;
    DisableThreadLibraryCalls(param_1);
    if (DAT_baadab40 == 0) {
      Ordinal_93(&DAT_baadab40);
    }
    hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDRAWDLL_HELPERINIT_EVENT___baad90cc);
    hHandle_00 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDRAWDLL_EVENT___baad90b8);
    DAT_baadab68 = (LPCRITICAL_SECTION)&DAT_baad9f50;
    LVar3 = InterlockedExchange((LONG *)&DAT_baad903c,1);
    if (LVar3 == 0) {
      ReinitializeCriticalSection(DAT_baadab68);
      MakeCriticalSectionGlobal(DAT_baadab68);
      ReinitializeCriticalSection(&DAT_baadab50);
      MakeCriticalSectionGlobal(&DAT_baadab50);
      EnterCriticalSection(DAT_baadab68);
      if (hHandle_00 != (HANDLE)0x0) {
        SetEvent(hHandle_00);
      }
      DAT_baad9034 = param_1;
    }
    else {
      if (hHandle_00 != (HANDLE)0x0) {
        WaitForSingleObject(hHandle_00,0xffffffff);
      }
      EnterCriticalSection(DAT_baadab68);
    }
    iVar4 = FUN_baac82f0(&DStack_4);
    if (DStack_4 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      return 0;
    }
    if (((iVar4 == 0) && (DVar2 != DStack_4)) && (hHandle != (HANDLE)0x0)) {
      LeaveCriticalSection(DAT_baadab68);
      WaitForSingleObject(hHandle,0xffffffff);
      EnterCriticalSection(DAT_baadab68);
    }
    pcVar7 = s_DDRAW16_DLL_baad90a0;
    iVar5 = FUN_baac84fc();
    if (iVar5 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      return 0;
    }
    iVar5 = FUN_baac8a18();
    if (iVar5 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      return 0;
    }
    if (iVar4 != 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar4 = FUN_baac8180();
      if (iVar4 == 0) {
        return 0;
      }
      FUN_baac81c0(s_DDRAW_DLL_baad90ac,(char *)0x0,0);
      bVar1 = FUN_baaa49a0();
      if (CONCAT31(extraout_var,bVar1) != 0) {
        FUN_baac84d0(FUN_baaa1d00);
      }
      EnterCriticalSection(DAT_baadab68);
      if (hHandle != (HANDLE)0x0) {
        SetEvent(hHandle);
      }
    }
    FUN_baac8270((int)pcVar7,FUN_baac6f20);
    if ((DAT_baad9014 == 0) && (iVar4 = FUN_baac8bc0(), iVar4 == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      return 0;
    }
    DAT_baad9014 = DAT_baad9014 + 1;
    puVar6 = (undefined4 *)FUN_baac8b60(8);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = DAT_baad9038;
      puVar6[1] = pcVar7;
      DAT_baad9038 = puVar6;
    }
    FUN_baabc1e0();
    LeaveCriticalSection(DAT_baadab68);
  }
  return 1;
}


