
/* ==== __mtinitlocks @ 544557f0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 544557f0-54455819
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be94);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be84);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449be54);
  return extraout_EAX;
}


