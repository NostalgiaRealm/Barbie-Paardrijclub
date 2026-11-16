
/* ==== __mtdeletelocks @ 54455820 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 54455820-54455883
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5449be50)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_54455350((LPVOID)(&DAT_5449be50)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be84);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be94);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be54);
  return;
}


