
/* ==== ___crtMessageBoxA @ 5445fdc0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445fdc0-5445fe51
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
  if (DAT_54473294 != (FARPROC)0x0) {
LAB_5445fe0f:
    if (DAT_54473298 != (FARPROC)0x0) {
      iVar1 = (*DAT_54473298)();
    }
    if ((iVar1 != 0) && (DAT_5447329c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5447329c)(iVar1);
    }
    iVar1 = (*DAT_54473294)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_544732d0);
  if (hModule != (HMODULE)0x0) {
    DAT_54473294 = GetProcAddress(hModule,s_MessageBoxA_544732c4);
    if (DAT_54473294 != (FARPROC)0x0) {
      DAT_54473298 = GetProcAddress(hModule,s_GetActiveWindow_544732b4);
      DAT_5447329c = GetProcAddress(hModule,s_GetLastActivePopup_544732a0);
      goto LAB_5445fe0f;
    }
  }
  return 0;
}


