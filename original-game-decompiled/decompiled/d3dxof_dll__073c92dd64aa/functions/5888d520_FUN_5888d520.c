
/* ==== FUN_5888d520 @ 5888d520 ==== 
 * signature: undefined __stdcall FUN_5888d520(void)
 * body: 5888d520-5888d556
 */

void FUN_5888d520(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_58898998;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_58898998);
  HeapDestroy(DAT_5889f8f4);
  return;
}


