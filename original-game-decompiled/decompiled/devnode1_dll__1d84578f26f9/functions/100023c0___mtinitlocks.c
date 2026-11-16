
/* ==== __mtinitlocks @ 100023c0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100023c0-100023e9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005494);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005484);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005474);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005454);
  return extraout_EAX;
}


