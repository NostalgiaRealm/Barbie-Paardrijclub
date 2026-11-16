
/* ==== ___crtMessageBoxA @ 00404780 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00404780-00404811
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
  if (DAT_00407cc4 != (FARPROC)0x0) {
LAB_004047cf:
    if (DAT_00407cc8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00407cc8)();
    }
    if ((iVar1 != 0) && (DAT_00407ccc != (FARPROC)0x0)) {
      iVar1 = (*DAT_00407ccc)(iVar1);
    }
    iVar1 = (*DAT_00407cc4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00407d00);
  if (hModule != (HMODULE)0x0) {
    DAT_00407cc4 = GetProcAddress(hModule,s_MessageBoxA_00407cf4);
    if (DAT_00407cc4 != (FARPROC)0x0) {
      DAT_00407cc8 = GetProcAddress(hModule,s_GetActiveWindow_00407ce4);
      DAT_00407ccc = GetProcAddress(hModule,s_GetLastActivePopup_00407cd0);
      goto LAB_004047cf;
    }
  }
  return 0;
}


