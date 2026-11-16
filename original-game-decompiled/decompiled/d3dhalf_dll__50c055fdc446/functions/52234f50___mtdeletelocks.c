
/* ==== __mtdeletelocks @ 52234f50 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 52234f50-52234fb3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5223d0c0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_52235190((LPVOID)(&DAT_5223d0c0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d104);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0c4);
  return;
}


