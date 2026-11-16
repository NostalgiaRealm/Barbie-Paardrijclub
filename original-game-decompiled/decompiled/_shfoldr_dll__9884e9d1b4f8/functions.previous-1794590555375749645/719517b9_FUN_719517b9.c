
/* ==== FUN_719517b9 @ 719517b9 ==== 
 * signature: undefined __stdcall FUN_719517b9(void)
 * body: 719517b9-719517ef
 */

void FUN_719517b9(void)

{
  HMODULE hModule;
  int iVar1;
  FARPROC pFVar2;
  
  hModule = LoadLibraryA("shlwapi.dll");
  if (hModule != (HMODULE)0x0) {
    iVar1 = FUN_7195176d(hModule);
    if (iVar1 != 0) {
      pFVar2 = GetProcAddress(hModule,(LPCSTR)0x1a3);
      if (pFVar2 != (FARPROC)0x0) {
        (*pFVar2)();
      }
    }
    FreeLibrary(hModule);
  }
  return;
}


