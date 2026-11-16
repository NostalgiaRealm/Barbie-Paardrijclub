
/* ==== __mtinitlocks @ 2bfa4910 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 2bfa4910-2bfa4939
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb127c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb126c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb125c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfb123c);
  return extraout_EAX;
}


