
/* ==== FUN_5001edc0 @ 5001edc0 ==== 
 * signature: undefined4 __cdecl FUN_5001edc0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 5001edc0-5001ee46
 */

undefined4 __cdecl
FUN_5001edc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = param_4;
  hModule = LoadLibraryA(s_wininet_dll_5004f394);
  if (hModule == (HMODULE)0x0) {
    return 0x88760322;
  }
  pFVar1 = GetProcAddress(hModule,s_InternetCombineUrlA_5004f380);
  if (pFVar1 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    return 0x88760322;
  }
  iVar2 = (*pFVar1)(param_1,param_2,param_3,&local_4,0);
  if (iVar2 == 0) {
    FreeLibrary(hModule);
    return 0x88760314;
  }
  FreeLibrary(hModule);
  return 0;
}


