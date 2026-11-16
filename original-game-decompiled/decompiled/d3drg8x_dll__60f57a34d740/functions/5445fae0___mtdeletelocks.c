
/* ==== __mtdeletelocks @ 5445fae0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5445fae0-5445fb43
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_54473130)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5445fd20((LPVOID)(&DAT_54473130)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473154);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473164);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473174);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473134);
  return;
}


