
/* ==== FUN_1048_0000 @ 1048:0000 ==== 
 * signature: undefined __cdecl16far FUN_1048_0000(void)
 * body: 1048:0000-1048:0016;1048:0018-1048:0033
 */

int __cdecl16far FUN_1048_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    10
                       Offset:     00006220
                       Length:     0509
                       Min Alloc:  050a
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1060_0536 == 0 && DAT_1060_0534 == 0) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1060_0536 = 0;
    DAT_1060_0534 = 0;
  }
  return DAT_1060_0534;
}


