
/* ==== __mtdeletelocks @ 50043400 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 50043400-50043463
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_50050820)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5003f9f0((LPVOID)(&DAT_50050820)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050844);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050854);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050864);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050824);
  return;
}


