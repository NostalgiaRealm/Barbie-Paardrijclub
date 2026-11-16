
/* ==== __mtdeletelocks @ 10005cd0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10005cd0-10005d33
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10008f78)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10005fb0((LPVOID)(&DAT_10008f78)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f9c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fbc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f7c);
  return;
}


