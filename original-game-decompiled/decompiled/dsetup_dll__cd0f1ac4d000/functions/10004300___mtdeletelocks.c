
/* ==== __mtdeletelocks @ 10004300 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10004300-10004363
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10006a30)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10004540((LPVOID)(&DAT_10006a30)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a54);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a64);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a34);
  return;
}


