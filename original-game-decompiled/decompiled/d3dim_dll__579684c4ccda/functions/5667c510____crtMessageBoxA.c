
/* ==== ___crtMessageBoxA @ 5667c510 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5667c510-5667c5a1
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
  if (DAT_56685984 != (FARPROC)0x0) {
LAB_5667c55f:
    if (DAT_56685988 != (FARPROC)0x0) {
      iVar1 = (*DAT_56685988)();
    }
    if ((iVar1 != 0) && (DAT_5668598c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5668598c)(iVar1);
    }
    iVar1 = (*DAT_56685984)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_566859c0);
  if (hModule != (HMODULE)0x0) {
    DAT_56685984 = GetProcAddress(hModule,s_MessageBoxA_566859b4);
    if (DAT_56685984 != (FARPROC)0x0) {
      DAT_56685988 = GetProcAddress(hModule,s_GetActiveWindow_566859a4);
      DAT_5668598c = GetProcAddress(hModule,s_GetLastActivePopup_56685990);
      goto LAB_5667c55f;
    }
  }
  return 0;
}


