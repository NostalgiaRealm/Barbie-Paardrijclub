
/* ==== _malloc @ 10002e50 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10002e50-10002e63
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10006064);
  return pvVar1;
}


