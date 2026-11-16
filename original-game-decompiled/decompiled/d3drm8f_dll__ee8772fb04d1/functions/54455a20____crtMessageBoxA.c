
/* ==== ___crtMessageBoxA @ 54455a20 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 54455a20-54455ab1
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
  if (DAT_5449afb4 != (FARPROC)0x0) {
LAB_54455a6f:
    if (DAT_5449afb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_5449afb8)();
    }
    if ((iVar1 != 0) && (DAT_5449afbc != (FARPROC)0x0)) {
      iVar1 = (*DAT_5449afbc)(iVar1);
    }
    iVar1 = (*DAT_5449afb4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5449aff0);
  if (hModule != (HMODULE)0x0) {
    DAT_5449afb4 = GetProcAddress(hModule,s_MessageBoxA_5449afe4);
    if (DAT_5449afb4 != (FARPROC)0x0) {
      DAT_5449afb8 = GetProcAddress(hModule,s_GetActiveWindow_5449afd4);
      DAT_5449afbc = GetProcAddress(hModule,s_GetLastActivePopup_5449afc0);
      goto LAB_54455a6f;
    }
  }
  return 0;
}


