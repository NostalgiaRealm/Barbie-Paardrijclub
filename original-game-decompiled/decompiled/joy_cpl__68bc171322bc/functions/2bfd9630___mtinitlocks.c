
/* ==== __mtinitlocks @ 2bfd9630 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 2bfd9630-2bfd9659
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_2bfe77a4);
  return extraout_EAX;
}


