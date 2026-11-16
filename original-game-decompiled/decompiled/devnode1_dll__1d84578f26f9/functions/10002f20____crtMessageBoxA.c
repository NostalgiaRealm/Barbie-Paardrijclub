
/* ==== ___crtMessageBoxA @ 10002f20 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10002f20-10002fb1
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
  if (DAT_10005dd4 != (FARPROC)0x0) {
LAB_10002f6f:
    if (DAT_10005dd8 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005dd8)();
    }
    if ((iVar1 != 0) && (DAT_10005ddc != (FARPROC)0x0)) {
      iVar1 = (*DAT_10005ddc)(iVar1);
    }
    iVar1 = (*DAT_10005dd4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10005dd4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10005dd4 != (FARPROC)0x0) {
      DAT_10005dd8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10005ddc = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10002f6f;
    }
  }
  return 0;
}


