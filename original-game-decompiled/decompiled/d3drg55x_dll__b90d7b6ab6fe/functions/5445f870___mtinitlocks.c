
/* ==== __mtinitlocks @ 5445f870 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445f870-5445f899
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54483134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54483124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54483114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544830f4);
  return extraout_EAX;
}


