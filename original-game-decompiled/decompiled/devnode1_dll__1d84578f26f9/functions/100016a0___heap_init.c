
/* ==== __heap_init @ 100016a0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 100016a0-100016d8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_10007454 = HeapCreate(0,0x1000,0);
  if (DAT_10007454 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10007454);
    return 0;
  }
  return 1;
}


