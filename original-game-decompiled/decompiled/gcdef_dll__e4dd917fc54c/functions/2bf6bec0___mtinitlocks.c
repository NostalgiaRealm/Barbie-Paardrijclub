
/* ==== __mtinitlocks @ 2bf6bec0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 2bf6bec0-2bf6bee9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2fc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2dc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bf7b2bc);
  return extraout_EAX;
}


