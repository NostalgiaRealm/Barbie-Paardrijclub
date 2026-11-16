
/* ==== ___crtMessageBoxA @ 2bfd9ec0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2bfd9ec0-2bfd9f51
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
  if (DAT_2bfe7bd4 != (FARPROC)0x0) {
LAB_2bfd9f0f:
    if (DAT_2bfe7bd8 != (FARPROC)0x0) {
      iVar1 = (*DAT_2bfe7bd8)();
    }
    if ((iVar1 != 0) && (DAT_2bfe7bdc != (FARPROC)0x0)) {
      iVar1 = (*DAT_2bfe7bdc)(iVar1);
    }
    iVar1 = (*DAT_2bfe7bd4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_2bfe7c10);
  if (hModule != (HMODULE)0x0) {
    DAT_2bfe7bd4 = GetProcAddress(hModule,s_MessageBoxA_2bfe7c04);
    if (DAT_2bfe7bd4 != (FARPROC)0x0) {
      DAT_2bfe7bd8 = GetProcAddress(hModule,s_GetActiveWindow_2bfe7bf4);
      DAT_2bfe7bdc = GetProcAddress(hModule,s_GetLastActivePopup_2bfe7be0);
      goto LAB_2bfd9f0f;
    }
  }
  return 0;
}


