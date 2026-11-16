
/* ==== __mtdeletelocks @ 5445fb40 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5445fb40-5445fba3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_544690f0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5445fd80((LPVOID)(&DAT_544690f0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54469114);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54469124);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54469134);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544690f4);
  return;
}


