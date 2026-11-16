
/* ==== __mtdeletelocks @ 2bfa4940 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 2bfa4940-2bfa49a3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_2bfb1238)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_2bfa24a0((LPVOID)(&DAT_2bfb1238)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb125c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb126c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb127c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb123c);
  return;
}


