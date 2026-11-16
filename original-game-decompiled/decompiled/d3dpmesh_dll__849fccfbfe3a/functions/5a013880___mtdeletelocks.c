
/* ==== __mtdeletelocks @ 5a013880 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5a013880-5a0138e3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5a018a80)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5a013ac0((LPVOID)(&DAT_5a018a80)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018aa4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ab4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ac4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018a84);
  return;
}


