
/* ==== __mtdeletelocks @ 2bf6bef0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 2bf6bef0-2bf6bf53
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_2bf7b2b8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_2bf68bb0((LPVOID)(&DAT_2bf7b2b8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2dc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2ec);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2fc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2bc);
  return;
}


