
/* ==== FUN_007dfa98 @ 007dfa98 ==== 
 * signature: undefined __stdcall FUN_007dfa98(void)
 * body: 007dfa98-007dfac0
 */

void FUN_007dfa98(void)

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
  FUN_007dfa5a();
  return;
}


