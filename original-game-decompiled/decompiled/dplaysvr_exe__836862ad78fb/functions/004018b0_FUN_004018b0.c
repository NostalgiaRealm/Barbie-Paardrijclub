
/* ==== FUN_004018b0 @ 004018b0 ==== 
 * signature: undefined __stdcall FUN_004018b0(void)
 * body: 004018b0-004018e9
 */

void FUN_004018b0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = LoadLibraryA(s_kernel32_dll_004050f4);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_RegisterServiceProcess_004050dc);
    if (pFVar1 == (FARPROC)0x0) {
      FreeLibrary(hModule);
      return;
    }
    (*pFVar1)(0,1);
    FreeLibrary(hModule);
  }
  return;
}


