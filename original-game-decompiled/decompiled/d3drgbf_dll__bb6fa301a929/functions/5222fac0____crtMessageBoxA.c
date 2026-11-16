
/* ==== ___crtMessageBoxA @ 5222fac0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5222fac0-5222fb51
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
  if (DAT_52237164 != (FARPROC)0x0) {
LAB_5222fb0f:
    if (DAT_52237168 != (FARPROC)0x0) {
      iVar1 = (*DAT_52237168)();
    }
    if ((iVar1 != 0) && (DAT_5223716c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5223716c)(iVar1);
    }
    iVar1 = (*DAT_52237164)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_522371a0);
  if (hModule != (HMODULE)0x0) {
    DAT_52237164 = GetProcAddress(hModule,s_MessageBoxA_52237194);
    if (DAT_52237164 != (FARPROC)0x0) {
      DAT_52237168 = GetProcAddress(hModule,s_GetActiveWindow_52237184);
      DAT_5223716c = GetProcAddress(hModule,s_GetLastActivePopup_52237170);
      goto LAB_5222fb0f;
    }
  }
  return 0;
}


