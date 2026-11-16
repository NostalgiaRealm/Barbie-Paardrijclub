
/* ==== FUN_1040_0000 @ 1040:0000 ==== 
 * signature: undefined __cdecl16far FUN_1040_0000(void)
 * body: 1040:0000-1040:0037
 */

undefined2 __cdecl16far FUN_1040_0000(void)

{
  code *pcVar1;
  char cVar2;
  char in_BL;
  char in_BH;
  undefined2 local_4;
  
                    /* Segment:    9
                       Offset:     000059f0
                       Length:     07bc
                       Min Alloc:  07bc
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 0;
  pcVar1 = (code *)swi(0x10);
  cVar2 = (*pcVar1)();
  if (((cVar2 == '\x1a') && ((in_BL != '\0' || (in_BL = in_BH, in_BH != '\0')))) &&
     ((in_BL == '\a' || (((in_BL == '\b' || (in_BL == '\v')) || (in_BL == '\f')))))) {
    local_4 = 1;
  }
  return local_4;
}


