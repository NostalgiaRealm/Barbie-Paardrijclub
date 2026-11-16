
/* ==== ___crtMessageBoxA @ 100045e0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100045e0-10004671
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
  if (DAT_10006b94 != (FARPROC)0x0) {
LAB_1000462f:
    if (DAT_10006b98 != (FARPROC)0x0) {
      iVar1 = (*DAT_10006b98)();
    }
    if ((iVar1 != 0) && (DAT_10006b9c != (FARPROC)0x0)) {
      iVar1 = (*DAT_10006b9c)(iVar1);
    }
    iVar1 = (*DAT_10006b94)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10006bd0);
  if (hModule != (HMODULE)0x0) {
    DAT_10006b94 = GetProcAddress(hModule,s_MessageBoxA_10006bc4);
    if (DAT_10006b94 != (FARPROC)0x0) {
      DAT_10006b98 = GetProcAddress(hModule,s_GetActiveWindow_10006bb4);
      DAT_10006b9c = GetProcAddress(hModule,s_GetLastActivePopup_10006ba0);
      goto LAB_1000462f;
    }
  }
  return 0;
}


