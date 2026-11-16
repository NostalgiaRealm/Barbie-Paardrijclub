
/* ==== __mtinitlocks @ 5667c200 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5667c200-5667c229
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685864);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685854);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685844);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685824);
  return extraout_EAX;
}


