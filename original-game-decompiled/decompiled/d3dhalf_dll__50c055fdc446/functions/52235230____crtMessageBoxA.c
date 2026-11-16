
/* ==== ___crtMessageBoxA @ 52235230 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 52235230-522352c1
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
  if (DAT_5223d224 != (FARPROC)0x0) {
LAB_5223527f:
    if (DAT_5223d228 != (FARPROC)0x0) {
      iVar1 = (*DAT_5223d228)();
    }
    if ((iVar1 != 0) && (DAT_5223d22c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5223d22c)(iVar1);
    }
    iVar1 = (*DAT_5223d224)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5223d260);
  if (hModule != (HMODULE)0x0) {
    DAT_5223d224 = GetProcAddress(hModule,s_MessageBoxA_5223d254);
    if (DAT_5223d224 != (FARPROC)0x0) {
      DAT_5223d228 = GetProcAddress(hModule,s_GetActiveWindow_5223d244);
      DAT_5223d22c = GetProcAddress(hModule,s_GetLastActivePopup_5223d230);
      goto LAB_5223527f;
    }
  }
  return 0;
}


