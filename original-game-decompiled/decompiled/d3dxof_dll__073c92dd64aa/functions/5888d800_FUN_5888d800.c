
/* ==== FUN_5888d800 @ 5888d800 ==== 
 * signature: undefined __stdcall FUN_5888d800(void)
 * body: 5888d800-5888d828
 */

void FUN_5888d800(void)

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
  FUN_5888d7b0();
  return;
}


