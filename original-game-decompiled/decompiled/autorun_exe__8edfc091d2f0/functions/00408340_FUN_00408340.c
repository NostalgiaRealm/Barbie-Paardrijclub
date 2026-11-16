
/* ==== FUN_00408340 @ 00408340 ==== 
 * signature: undefined __stdcall FUN_00408340(void)
 * body: 00408340-00408368
 */

void FUN_00408340(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00408302();
  return;
}


