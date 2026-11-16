
/* ==== ___crtMessageBoxA @ 54455a60 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 54455a60-54455af1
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
  if (DAT_5449bfb4 != (FARPROC)0x0) {
LAB_54455aaf:
    if (DAT_5449bfb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_5449bfb8)();
    }
    if ((iVar1 != 0) && (DAT_5449bfbc != (FARPROC)0x0)) {
      iVar1 = (*DAT_5449bfbc)(iVar1);
    }
    iVar1 = (*DAT_5449bfb4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5449bff0);
  if (hModule != (HMODULE)0x0) {
    DAT_5449bfb4 = GetProcAddress(hModule,s_MessageBoxA_5449bfe4);
    if (DAT_5449bfb4 != (FARPROC)0x0) {
      DAT_5449bfb8 = GetProcAddress(hModule,s_GetActiveWindow_5449bfd4);
      DAT_5449bfbc = GetProcAddress(hModule,s_GetLastActivePopup_5449bfc0);
      goto LAB_54455aaf;
    }
  }
  return 0;
}


