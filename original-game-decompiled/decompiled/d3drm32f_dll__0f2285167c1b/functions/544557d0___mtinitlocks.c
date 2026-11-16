
/* ==== __mtinitlocks @ 544557d0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 544557d0-544557f9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de94);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de84);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de54);
  return extraout_EAX;
}


