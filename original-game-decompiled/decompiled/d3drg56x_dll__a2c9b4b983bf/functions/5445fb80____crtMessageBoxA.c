
/* ==== ___crtMessageBoxA @ 5445fb80 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445fb80-5445fc11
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
  if (DAT_54483254 != (FARPROC)0x0) {
LAB_5445fbcf:
    if (DAT_54483258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54483258)();
    }
    if ((iVar1 != 0) && (DAT_5448325c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5448325c)(iVar1);
    }
    iVar1 = (*DAT_54483254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54483290);
  if (hModule != (HMODULE)0x0) {
    DAT_54483254 = GetProcAddress(hModule,s_MessageBoxA_54483284);
    if (DAT_54483254 != (FARPROC)0x0) {
      DAT_54483258 = GetProcAddress(hModule,s_GetActiveWindow_54483274);
      DAT_5448325c = GetProcAddress(hModule,s_GetLastActivePopup_54483260);
      goto LAB_5445fbcf;
    }
  }
  return 0;
}


