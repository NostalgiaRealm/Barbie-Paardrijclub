
/* ==== __heap_term @ 100016e0 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 100016e0-10001719
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10005598;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10005598);
  HeapDestroy(DAT_10007454);
  return;
}


