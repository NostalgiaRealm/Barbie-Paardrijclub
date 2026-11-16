
/* ==== ___crtMessageBoxA @ 5a013b60 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5a013b60-5a013bf1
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
  if (DAT_5a018be4 != (FARPROC)0x0) {
LAB_5a013baf:
    if (DAT_5a018be8 != (FARPROC)0x0) {
      iVar1 = (*DAT_5a018be8)();
    }
    if ((iVar1 != 0) && (DAT_5a018bec != (FARPROC)0x0)) {
      iVar1 = (*DAT_5a018bec)(iVar1);
    }
    iVar1 = (*DAT_5a018be4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5a018c20);
  if (hModule != (HMODULE)0x0) {
    DAT_5a018be4 = GetProcAddress(hModule,s_MessageBoxA_5a018c14);
    if (DAT_5a018be4 != (FARPROC)0x0) {
      DAT_5a018be8 = GetProcAddress(hModule,s_GetActiveWindow_5a018c04);
      DAT_5a018bec = GetProcAddress(hModule,s_GetLastActivePopup_5a018bf0);
      goto LAB_5a013baf;
    }
  }
  return 0;
}


