
/* ==== ___crtMessageBoxA @ 004042f0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 004042f0-00404381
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
  if (DAT_00406cb4 != (FARPROC)0x0) {
LAB_0040433f:
    if (DAT_00406cb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00406cb8)();
    }
    if ((iVar1 != 0) && (DAT_00406cbc != (FARPROC)0x0)) {
      iVar1 = (*DAT_00406cbc)(iVar1);
    }
    iVar1 = (*DAT_00406cb4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00406cf0);
  if (hModule != (HMODULE)0x0) {
    DAT_00406cb4 = GetProcAddress(hModule,s_MessageBoxA_00406ce4);
    if (DAT_00406cb4 != (FARPROC)0x0) {
      DAT_00406cb8 = GetProcAddress(hModule,s_GetActiveWindow_00406cd4);
      DAT_00406cbc = GetProcAddress(hModule,s_GetLastActivePopup_00406cc0);
      goto LAB_0040433f;
    }
  }
  return 0;
}


