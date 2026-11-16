
/* ==== ___crtMessageBoxA @ 2002c7f0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 2002c7f0-2002c881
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
  if (DAT_2003d110 != (FARPROC)0x0) {
LAB_2002c83f:
    if (DAT_2003d114 != (FARPROC)0x0) {
      iVar1 = (*DAT_2003d114)();
    }
    if ((iVar1 != 0) && (DAT_2003d118 != (FARPROC)0x0)) {
      iVar1 = (*DAT_2003d118)(iVar1);
    }
    iVar1 = (*DAT_2003d110)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_2003d110 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_2003d110 != (FARPROC)0x0) {
      DAT_2003d114 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_2003d118 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_2002c83f;
    }
  }
  return 0;
}


