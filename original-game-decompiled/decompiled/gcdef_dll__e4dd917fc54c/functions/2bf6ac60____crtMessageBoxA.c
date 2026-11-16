
/* ==== ___crtMessageBoxA @ 2bf6ac60 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2bf6ac60-2bf6acf1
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
  if (DAT_2bf7aea8 != (FARPROC)0x0) {
LAB_2bf6acaf:
    if (DAT_2bf7aeac != (FARPROC)0x0) {
      iVar1 = (*DAT_2bf7aeac)();
    }
    if ((iVar1 != 0) && (DAT_2bf7aeb0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_2bf7aeb0)(iVar1);
    }
    iVar1 = (*DAT_2bf7aea8)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_2bf7aee4);
  if (hModule != (HMODULE)0x0) {
    DAT_2bf7aea8 = GetProcAddress(hModule,s_MessageBoxA_2bf7aed8);
    if (DAT_2bf7aea8 != (FARPROC)0x0) {
      DAT_2bf7aeac = GetProcAddress(hModule,s_GetActiveWindow_2bf7aec8);
      DAT_2bf7aeb0 = GetProcAddress(hModule,s_GetLastActivePopup_2bf7aeb4);
      goto LAB_2bf6acaf;
    }
  }
  return 0;
}


