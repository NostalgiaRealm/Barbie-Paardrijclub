
/* ==== _malloc @ 0040bee0 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 0040bee0-0040bef3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0043cdb0);
  return pvVar1;
}


