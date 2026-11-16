
/* ==== ___crtMessageBoxA @ 5222fcd0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5222fcd0-5222fd61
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
  if (DAT_52238184 != (FARPROC)0x0) {
LAB_5222fd1f:
    if (DAT_52238188 != (FARPROC)0x0) {
      iVar1 = (*DAT_52238188)();
    }
    if ((iVar1 != 0) && (DAT_5223818c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5223818c)(iVar1);
    }
    iVar1 = (*DAT_52238184)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_522381c0);
  if (hModule != (HMODULE)0x0) {
    DAT_52238184 = GetProcAddress(hModule,s_MessageBoxA_522381b4);
    if (DAT_52238184 != (FARPROC)0x0) {
      DAT_52238188 = GetProcAddress(hModule,s_GetActiveWindow_522381a4);
      DAT_5223818c = GetProcAddress(hModule,s_GetLastActivePopup_52238190);
      goto LAB_5222fd1f;
    }
  }
  return 0;
}


