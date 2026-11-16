
/* ==== ___crtMessageBoxA @ 2bfa51d0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2bfa51d0-2bfa5261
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
  if (DAT_2bfb169c != (FARPROC)0x0) {
LAB_2bfa521f:
    if (DAT_2bfb16a0 != (FARPROC)0x0) {
      iVar1 = (*DAT_2bfb16a0)();
    }
    if ((iVar1 != 0) && (DAT_2bfb16a4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_2bfb16a4)(iVar1);
    }
    iVar1 = (*DAT_2bfb169c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_2bfb16d8);
  if (hModule != (HMODULE)0x0) {
    DAT_2bfb169c = GetProcAddress(hModule,s_MessageBoxA_2bfb16cc);
    if (DAT_2bfb169c != (FARPROC)0x0) {
      DAT_2bfb16a0 = GetProcAddress(hModule,s_GetActiveWindow_2bfb16bc);
      DAT_2bfb16a4 = GetProcAddress(hModule,s_GetLastActivePopup_2bfb16a8);
      goto LAB_2bfa521f;
    }
  }
  return 0;
}


