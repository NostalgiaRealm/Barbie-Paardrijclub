
/* ==== __mtinitlocks @ 100042d0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100042d0-100042f9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a64);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a54);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a34);
  return extraout_EAX;
}


