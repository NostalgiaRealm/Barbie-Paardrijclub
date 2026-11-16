
/* ==== FUN_baab54b0 @ baab54b0 ==== 
 * signature: undefined __stdcall FUN_baab54b0(void)
 * body: baab54b0-baab54be
 */

void FUN_baab54b0(void)

{
  ulonglong uVar1;
  DWORD DVar2;
  HMODULE hModule;
  CHAR aCStack_100 [256];
  
  if (DAT_baad9580 == 0xffffffff) {
    DAT_baad9580 = timeGetTime();
  }
  DAT_baada368 = DAT_baada368 + 1;
  if (DAT_baada368 < 0x78) {
    return;
  }
  DVar2 = timeGetTime();
  uVar1 = (ulonglong)(DAT_baada368 * 10000) / (ulonglong)(DVar2 - DAT_baad9580);
  wsprintfA(aCStack_100,s_FPS____ld__01ld_baad95a8,(int)(uVar1 / 10),(int)(uVar1 % 10));
  if (DAT_baada36c == (FARPROC)0x0) {
    hModule = LoadLibraryA(s_KERNEL32_DLL_baad9598);
    if (hModule != (HMODULE)0x0) {
      DAT_baada36c = GetProcAddress(hModule,s_OutputDebugStringA_baad9584);
      FreeLibrary(hModule);
    }
    if (DAT_baada36c == (FARPROC)0x0) goto LAB_baab5578;
  }
  (*DAT_baada36c)(aCStack_100);
LAB_baab5578:
  DAT_baad9580 = timeGetTime();
  DAT_baada368 = 0;
  return;
}


