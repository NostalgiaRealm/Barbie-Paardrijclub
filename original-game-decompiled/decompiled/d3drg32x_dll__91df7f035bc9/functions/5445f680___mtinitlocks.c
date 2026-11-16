
/* ==== __mtinitlocks @ 5445f680 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445f680-5445f6a9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544680f4);
  return extraout_EAX;
}


