
/* ==== ___crtMessageBoxA @ 5445f880 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445f880-5445f911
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
  if (DAT_54467254 != (FARPROC)0x0) {
LAB_5445f8cf:
    if (DAT_54467258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54467258)();
    }
    if ((iVar1 != 0) && (DAT_5446725c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5446725c)(iVar1);
    }
    iVar1 = (*DAT_54467254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54467290);
  if (hModule != (HMODULE)0x0) {
    DAT_54467254 = GetProcAddress(hModule,s_MessageBoxA_54467284);
    if (DAT_54467254 != (FARPROC)0x0) {
      DAT_54467258 = GetProcAddress(hModule,s_GetActiveWindow_54467274);
      DAT_5446725c = GetProcAddress(hModule,s_GetLastActivePopup_54467260);
      goto LAB_5445f8cf;
    }
  }
  return 0;
}


