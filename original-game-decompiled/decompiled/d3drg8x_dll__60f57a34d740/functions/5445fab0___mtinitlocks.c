
/* ==== __mtinitlocks @ 5445fab0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445fab0-5445fad9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473174);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473164);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473154);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473134);
  return extraout_EAX;
}


