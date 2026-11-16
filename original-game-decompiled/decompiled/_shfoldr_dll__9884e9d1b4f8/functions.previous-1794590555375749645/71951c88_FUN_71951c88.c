
/* ==== FUN_71951c88 @ 71951c88 ==== 
 * signature: undefined __stdcall FUN_71951c88(void)
 * body: 71951c88-71951cd9
 */

void FUN_71951c88(void)

{
  HMODULE hModule;
  
  if (DAT_71953054 == 0xffff) {
    hModule = LoadLibraryA("shell32.dll");
    if (hModule != (HMODULE)0x0) {
      EnumResourceNamesW(hModule,(LPCWSTR)0x10,FUN_71951c68,0x71953054);
      FreeLibrary(hModule);
    }
    if (DAT_71953054 == 0xffff) {
      DAT_71953054 = GetSystemDefaultLangID();
    }
  }
  return;
}


