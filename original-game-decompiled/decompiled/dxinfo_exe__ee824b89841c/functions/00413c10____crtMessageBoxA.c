
/* ==== ___crtMessageBoxA @ 00413c10 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00413c10-00413ca1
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
  if (DAT_0043e148 != (FARPROC)0x0) {
LAB_00413c5f:
    if (DAT_0043e14c != (FARPROC)0x0) {
      iVar1 = (*DAT_0043e14c)();
    }
    if ((iVar1 != 0) && (DAT_0043e150 != (FARPROC)0x0)) {
      iVar1 = (*DAT_0043e150)(iVar1);
    }
    iVar1 = (*DAT_0043e148)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0043e148 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0043e148 != (FARPROC)0x0) {
      DAT_0043e14c = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0043e150 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00413c5f;
    }
  }
  return 0;
}


