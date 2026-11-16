
/* ==== __mtdeletelocks @ 5222f9f0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5222f9f0-5222fa53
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_52238020)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5222fc30((LPVOID)(&DAT_52238020)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238044);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238054);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238064);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238024);
  return;
}


