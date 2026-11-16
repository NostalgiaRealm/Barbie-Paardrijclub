
/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __cdecl16far FUN_1008_0000(void)
 * body: 1008:0000-1008:006c
 */

void __cdecl16far FUN_1008_0000(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
                    /* Segment:    2
                       Offset:     00000e80
                       Length:     0d32
                       Min Alloc:  0d32
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)(param_1 + 0x1ac) != 0) {
    unaff_CS = 0x1070;
    LOCALFREE();
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  uVar1 = unaff_CS;
  if (*(int *)(param_1 + 0x1b4) != 0) {
    uVar1 = 0x1070;
    LOCALFREE(unaff_CS,*(undefined2 *)(param_1 + 0x1b4));
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCALFREE(uVar1,*(undefined2 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}


