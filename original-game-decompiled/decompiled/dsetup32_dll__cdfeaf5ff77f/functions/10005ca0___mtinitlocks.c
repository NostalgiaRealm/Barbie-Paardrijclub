
/* ==== __mtinitlocks @ 10005ca0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10005ca0-10005cc9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fbc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f9c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f7c);
  return extraout_EAX;
}


