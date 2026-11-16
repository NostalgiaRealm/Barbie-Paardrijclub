
/* ==== ___crtMessageBoxA @ 5445fa40 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445fa40-5445fad1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_54473254 != (FARPROC)0x0) {
LAB_5445fa8f:
    if (DAT_54473258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54473258)();
    }
    if ((iVar1 != 0) && (DAT_5447325c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5447325c)(iVar1);
    }
    iVar1 = (*DAT_54473254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54473290);
  if (hModule != (HMODULE)0x0) {
    DAT_54473254 = GetProcAddress(hModule,s_MessageBoxA_54473284);
    if (DAT_54473254 != (FARPROC)0x0) {
      DAT_54473258 = GetProcAddress(hModule,s_GetActiveWindow_54473274);
      DAT_5447325c = GetProcAddress(hModule,s_GetLastActivePopup_54473260);
      goto LAB_5445fa8f;
    }
  }
  return 0;
}


