
/* ==== ___crtMessageBoxA @ 5445fd40 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445fd40-5445fdd1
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
  if (DAT_54468254 != (FARPROC)0x0) {
LAB_5445fd8f:
    if (DAT_54468258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54468258)();
    }
    if ((iVar1 != 0) && (DAT_5446825c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5446825c)(iVar1);
    }
    iVar1 = (*DAT_54468254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54468290);
  if (hModule != (HMODULE)0x0) {
    DAT_54468254 = GetProcAddress(hModule,s_MessageBoxA_54468284);
    if (DAT_54468254 != (FARPROC)0x0) {
      DAT_54468258 = GetProcAddress(hModule,s_GetActiveWindow_54468274);
      DAT_5446825c = GetProcAddress(hModule,s_GetLastActivePopup_54468260);
      goto LAB_5445fd8f;
    }
  }
  return 0;
}


