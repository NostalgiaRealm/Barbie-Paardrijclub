
/* ==== ___crtMessageBoxA @ 50045640 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 50045640-500456d1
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
  if (DAT_50050dec != (FARPROC)0x0) {
LAB_5004568f:
    if (DAT_50050df0 != (FARPROC)0x0) {
      iVar1 = (*DAT_50050df0)();
    }
    if ((iVar1 != 0) && (DAT_50050df4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_50050df4)(iVar1);
    }
    iVar1 = (*DAT_50050dec)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_50050e28);
  if (hModule != (HMODULE)0x0) {
    DAT_50050dec = GetProcAddress(hModule,s_MessageBoxA_50050e1c);
    if (DAT_50050dec != (FARPROC)0x0) {
      DAT_50050df0 = GetProcAddress(hModule,s_GetActiveWindow_50050e0c);
      DAT_50050df4 = GetProcAddress(hModule,s_GetLastActivePopup_50050df8);
      goto LAB_5004568f;
    }
  }
  return 0;
}


