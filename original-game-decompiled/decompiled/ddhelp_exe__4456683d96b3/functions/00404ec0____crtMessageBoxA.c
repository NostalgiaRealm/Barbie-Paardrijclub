
/* ==== ___crtMessageBoxA @ 00404ec0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00404ec0-00404f51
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
  if (DAT_00406d88 != (FARPROC)0x0) {
LAB_00404f0f:
    if (DAT_00406d8c != (FARPROC)0x0) {
      iVar1 = (*DAT_00406d8c)();
    }
    if ((iVar1 != 0) && (DAT_00406d90 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00406d90)(iVar1);
    }
    iVar1 = (*DAT_00406d88)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00406dc4);
  if (hModule != (HMODULE)0x0) {
    DAT_00406d88 = GetProcAddress(hModule,s_MessageBoxA_00406db8);
    if (DAT_00406d88 != (FARPROC)0x0) {
      DAT_00406d8c = GetProcAddress(hModule,s_GetActiveWindow_00406da8);
      DAT_00406d90 = GetProcAddress(hModule,s_GetLastActivePopup_00406d94);
      goto LAB_00404f0f;
    }
  }
  return 0;
}


