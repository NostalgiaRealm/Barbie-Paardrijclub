
/* ==== FUN_00401420 @ 00401420 ==== 
 * signature: undefined __cdecl FUN_00401420(undefined4 param_1, undefined4 param_2)
 * body: 00401420-004014aa
 */

void __cdecl FUN_00401420(undefined4 param_1,undefined4 param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 local_110;
  undefined4 local_10c;
  FARPROC local_108;
  CHAR local_104 [260];
  
  local_110 = param_1;
  local_10c = param_2;
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,s__DDraw_DLL_004070b4);
  hModule = LoadLibraryA(local_104);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_DirectDrawEnumerateA_0040709c);
    if (pFVar1 != (FARPROC)0x0) {
      local_108 = GetProcAddress(hModule,s_DirectDrawCreate_00407088);
      if (local_108 != (FARPROC)0x0) {
        (*pFVar1)(FUN_00401260,&local_110);
      }
    }
    FreeLibrary(hModule);
  }
  return;
}


