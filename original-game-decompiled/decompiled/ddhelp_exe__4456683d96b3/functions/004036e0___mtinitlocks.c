
/* ==== __mtinitlocks @ 004036e0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 004036e0-00403709
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004061d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004061c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004061b4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00406194);
  return extraout_EAX;
}


