
/* ==== __heap_alloc @ 10002ec0 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10002ec0-10002f12
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_10005db4) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_100024d0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_10007454,0,dwBytes);
  return pvVar2;
}


