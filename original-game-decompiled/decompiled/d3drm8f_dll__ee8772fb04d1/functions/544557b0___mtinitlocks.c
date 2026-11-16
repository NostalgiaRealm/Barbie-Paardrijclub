
/* ==== __mtinitlocks @ 544557b0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 544557b0-544557d9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449ae94);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449ae84);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449ae74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5449ae54);
  return extraout_EAX;
}


