
/* ==== FUN_baaa42a0 @ baaa42a0 ==== 
 * signature: undefined __cdecl FUN_baaa42a0(undefined4 param_1)
 * body: baaa42a0-baaa42fe
 */

void __cdecl FUN_baaa42a0(undefined4 param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 unaff_retaddr;
  
  hModule = LoadLibraryA(s_D3DHALF_DLL_baad9248);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_D3DHAL_CleanUp_baad9238);
    if (pFVar1 == (FARPROC)0x0) {
      FreeLibrary(hModule);
      return;
    }
    Ordinal_97(DAT_baadab40);
    (*pFVar1)(unaff_retaddr,param_1);
    Ordinal_98(DAT_baadab40);
    FreeLibrary(hModule);
  }
  return;
}


