
/* ==== __mtinitlocks @ 0040dc80 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 0040dc80-0040dca9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0043c8fc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0043c8ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0043c8dc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0043c8bc);
  return extraout_EAX;
}


