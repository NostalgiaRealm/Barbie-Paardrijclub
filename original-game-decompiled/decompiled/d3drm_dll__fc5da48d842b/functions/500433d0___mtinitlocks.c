
/* ==== __mtinitlocks @ 500433d0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 500433d0-500433f9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050864);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050854);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050844);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_50050824);
  return extraout_EAX;
}


