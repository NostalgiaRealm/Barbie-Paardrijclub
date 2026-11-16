
/* ==== _malloc @ 004063f6 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 004063f6-00406407
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0040fd60);
  return pvVar1;
}


