
/* ==== _IEGetProtectedModeCookie@20 @ 719517f0 ==== 
 * signature: int __stdcall _IEGetProtectedModeCookie@20(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 719517f0-7195183c
 * note: Library Function - Single Match  _IEGetProtectedModeCookie@20  Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release
 */

/* Library Function - Single Match
    _IEGetProtectedModeCookie@20
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release */

int _IEGetProtectedModeCookie_20
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  iVar2 = -0x7fffbfff;
  hModule = LoadLibraryA("shell32.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"SHGetFolderPathW");
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,param_2,param_3,param_4,param_5);
    }
    FreeLibrary(hModule);
  }
  return iVar2;
}


