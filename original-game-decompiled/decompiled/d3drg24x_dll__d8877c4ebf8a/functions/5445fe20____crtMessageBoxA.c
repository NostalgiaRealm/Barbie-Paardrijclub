
/* ==== ___crtMessageBoxA @ 5445fe20 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445fe20-5445feb1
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
  if (DAT_54469254 != (FARPROC)0x0) {
LAB_5445fe6f:
    if (DAT_54469258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54469258)();
    }
    if ((iVar1 != 0) && (DAT_5446925c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5446925c)(iVar1);
    }
    iVar1 = (*DAT_54469254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54469290);
  if (hModule != (HMODULE)0x0) {
    DAT_54469254 = GetProcAddress(hModule,s_MessageBoxA_54469284);
    if (DAT_54469254 != (FARPROC)0x0) {
      DAT_54469258 = GetProcAddress(hModule,s_GetActiveWindow_54469274);
      DAT_5446925c = GetProcAddress(hModule,s_GetLastActivePopup_54469260);
      goto LAB_5445fe6f;
    }
  }
  return 0;
}


