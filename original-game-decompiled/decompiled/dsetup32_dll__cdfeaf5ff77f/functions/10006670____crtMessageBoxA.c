
/* ==== ___crtMessageBoxA @ 10006670 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10006670-10006701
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
  if (DAT_100090dc != (FARPROC)0x0) {
LAB_100066bf:
    if (DAT_100090e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_100090e0)();
    }
    if ((iVar1 != 0) && (DAT_100090e4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100090e4)(iVar1);
    }
    iVar1 = (*DAT_100090dc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10009118);
  if (hModule != (HMODULE)0x0) {
    DAT_100090dc = GetProcAddress(hModule,s_MessageBoxA_1000910c);
    if (DAT_100090dc != (FARPROC)0x0) {
      DAT_100090e0 = GetProcAddress(hModule,s_GetActiveWindow_100090fc);
      DAT_100090e4 = GetProcAddress(hModule,s_GetLastActivePopup_100090e8);
      goto LAB_100066bf;
    }
  }
  return 0;
}


