
/* ==== __mtinitlocks @ 5445f730 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445f730-5445f759
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54473114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544730f4);
  return extraout_EAX;
}


