
/* ==== __mtinitlocks @ 00404050 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 00404050-00404079
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00406a0c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004069fc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004069ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004069cc);
  return extraout_EAX;
}


