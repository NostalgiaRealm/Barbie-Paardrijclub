
/* ==== FUN_baaa1c60 @ baaa1c60 ==== 
 * signature: int __cdecl FUN_baaa1c60(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: baaa1c60-baaa1cb1
 */

int __cdecl
FUN_baaa1c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  int iVar3;
  
  hModule = GetModuleHandleA(s_USER32_baad9220);
  pFVar1 = GetProcAddress(hModule,s_EnumDisplayDevicesA_baad920c);
  pFVar2 = GetProcAddress(hModule,s_GetMonitorInfoA_baad91fc);
  if (pFVar2 == (FARPROC)0x0) {
    pFVar1 = (FARPROC)0x0;
  }
  if (pFVar1 != (FARPROC)0x0) {
    iVar3 = (*pFVar1)(param_1,param_2,param_3,param_4);
    return iVar3;
  }
  return 0;
}


