
/* ==== __mtdeletelocks @ 544558e0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 544558e0-54455943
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5445de50)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_54455410((LPVOID)(&DAT_5445de50)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de84);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de94);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de54);
  return;
}


