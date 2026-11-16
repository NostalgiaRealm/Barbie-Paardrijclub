
/* ==== _malloc @ 10001f11 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10001f11-10001f22
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10005544);
  return pvVar1;
}


