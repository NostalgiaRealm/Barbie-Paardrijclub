
/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __cdecl16far FUN_1008_0000(void)
 * body: 1008:0000-1008:0016;1008:0018-1008:0033
 */

int __cdecl16far FUN_1008_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    2
                       Offset:     00001ae0
                       Length:     2856
                       Min Alloc:  2856
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (DAT_1020_0012 == 0 && DAT_1020_0010 == 0) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1020_0012 = 0;
    DAT_1020_0010 = 0;
  }
  return DAT_1020_0010;
}


