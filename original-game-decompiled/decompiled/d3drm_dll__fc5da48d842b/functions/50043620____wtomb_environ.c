
/* ==== ___wtomb_environ @ 50043620 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 50043620-500436a9
 * note: Library Function - Single Match  ___wtomb_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 1998 Release */

int __cdecl ___wtomb_environ(void)

{
  SIZE_T cbMultiByte;
  char **_POption;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_50050104;
  piVar2 = DAT_50050104;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return -1;
    }
    _POption = (char **)FUN_5003fa80(cbMultiByte);
    if (_POption == (char **)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)_POption,cbMultiByte,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    ___crtsetenv(_POption,0);
    iVar1 = *piVar2;
  }
  return -1;
}


