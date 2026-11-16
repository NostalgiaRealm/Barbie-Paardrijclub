
/* ==== __mtinitlocks @ 5445f570 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445f570-5445f599
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544670f4);
  return extraout_EAX;
}


