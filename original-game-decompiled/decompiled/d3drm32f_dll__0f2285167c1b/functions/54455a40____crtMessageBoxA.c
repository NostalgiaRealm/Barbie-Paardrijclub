
/* ==== ___crtMessageBoxA @ 54455a40 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 54455a40-54455ad1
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
  if (DAT_5445dfb4 != (FARPROC)0x0) {
LAB_54455a8f:
    if (DAT_5445dfb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_5445dfb8)();
    }
    if ((iVar1 != 0) && (DAT_5445dfbc != (FARPROC)0x0)) {
      iVar1 = (*DAT_5445dfbc)(iVar1);
    }
    iVar1 = (*DAT_5445dfb4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5445dff0);
  if (hModule != (HMODULE)0x0) {
    DAT_5445dfb4 = GetProcAddress(hModule,s_MessageBoxA_5445dfe4);
    if (DAT_5445dfb4 != (FARPROC)0x0) {
      DAT_5445dfb8 = GetProcAddress(hModule,s_GetActiveWindow_5445dfd4);
      DAT_5445dfbc = GetProcAddress(hModule,s_GetLastActivePopup_5445dfc0);
      goto LAB_54455a8f;
    }
  }
  return 0;
}


