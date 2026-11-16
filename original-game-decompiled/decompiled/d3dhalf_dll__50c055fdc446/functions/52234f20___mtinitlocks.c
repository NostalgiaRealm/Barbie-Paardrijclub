
/* ==== __mtinitlocks @ 52234f20 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 52234f20-52234f49
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d104);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0f4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0c4);
  return extraout_EAX;
}


