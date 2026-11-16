
/* ==== _malloc @ 007df0da ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 007df0da-007df0eb
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_008616f0);
  return pvVar1;
}


