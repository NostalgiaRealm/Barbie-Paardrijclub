
/* ==== __mtinitlocks @ 5222f9c0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5222f9c0-5222f9e9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238064);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238054);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238044);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52238024);
  return extraout_EAX;
}


