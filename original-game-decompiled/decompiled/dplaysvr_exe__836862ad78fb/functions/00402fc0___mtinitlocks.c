
/* ==== __mtinitlocks @ 00402fc0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 00402fc0-00402fe9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0040583c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0040582c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0040581c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004057fc);
  return extraout_EAX;
}


