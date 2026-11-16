
/* ==== __mtdeletelocks @ 5222f650 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5222f650-5222f6b3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_52237000)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5222f890((LPVOID)(&DAT_52237000)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237024);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237034);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237044);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237004);
  return;
}


