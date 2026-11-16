
/* ==== FUN_5002eef0 @ 5002eef0 ==== 
 * signature: undefined4 __cdecl FUN_5002eef0(undefined4 param_1, LPSTR param_2)
 * body: 5002eef0-5002efe4
 */

undefined4 __cdecl FUN_5002eef0(undefined4 param_1,LPSTR param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  DWORD DVar2;
  UINT UVar3;
  int iVar4;
  CHAR local_104 [260];
  
  hModule = LoadLibraryA(s_urlmon_dll_5004f944);
  if (hModule == (HMODULE)0x0) {
    return 0x88760322;
  }
  pFVar1 = GetProcAddress(hModule,s_URLDownloadToFileA_5004f930);
  if (pFVar1 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    return 0x88760322;
  }
  DVar2 = GetTempPathA(0x104,local_104);
  if (DVar2 == 0) {
    FreeLibrary(hModule);
    return 0x88760314;
  }
  UVar3 = GetTempFileNameA(local_104,&DAT_5004f92c,0,param_2);
  if (UVar3 == 0) {
    FreeLibrary(hModule);
    return 0x88760314;
  }
  iVar4 = (*pFVar1)(0,param_1,param_2,0,0);
  if (iVar4 < 0) {
    FreeLibrary(hModule);
    return 0x88760322;
  }
  FreeLibrary(hModule);
  return 0;
}


