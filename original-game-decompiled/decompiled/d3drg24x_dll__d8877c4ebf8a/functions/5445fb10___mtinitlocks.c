
/* ==== __mtinitlocks @ 5445fb10 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445fb10-5445fb39
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54469134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54469124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54469114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544690f4);
  return extraout_EAX;
}


