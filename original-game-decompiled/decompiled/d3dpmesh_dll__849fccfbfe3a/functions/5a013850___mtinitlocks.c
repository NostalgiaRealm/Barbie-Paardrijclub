
/* ==== __mtinitlocks @ 5a013850 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5a013850-5a013879
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ac4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ab4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018aa4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018a84);
  return extraout_EAX;
}


