
/* ==== __mtinitlocks @ 5222f620 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5222f620-5222f649
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237044);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237034);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237024);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237004);
  return extraout_EAX;
}


