
/* ==== __mtdeletelocks @ 5667c230 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5667c230-5667c293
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_56685820)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5667c470((LPVOID)(&DAT_56685820)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685844);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685854);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685864);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685824);
  return;
}


