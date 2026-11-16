
/* ==== ___crtMessageBoxA @ 00403260 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00403260-004032f1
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
  if (DAT_00405ae4 != (FARPROC)0x0) {
LAB_004032af:
    if (DAT_00405ae8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00405ae8)();
    }
    if ((iVar1 != 0) && (DAT_00405aec != (FARPROC)0x0)) {
      iVar1 = (*DAT_00405aec)(iVar1);
    }
    iVar1 = (*DAT_00405ae4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00405b20);
  if (hModule != (HMODULE)0x0) {
    DAT_00405ae4 = GetProcAddress(hModule,s_MessageBoxA_00405b14);
    if (DAT_00405ae4 != (FARPROC)0x0) {
      DAT_00405ae8 = GetProcAddress(hModule,s_GetActiveWindow_00405b04);
      DAT_00405aec = GetProcAddress(hModule,s_GetLastActivePopup_00405af0);
      goto LAB_004032af;
    }
  }
  return 0;
}


