
/* ==== FUN_2bfa2c80 @ 2bfa2c80 ==== 
 * signature: undefined __cdecl FUN_2bfa2c80(UINT param_1, int param_2, int param_3)
 * body: 2bfa2c80-2bfa2d09
 */

void __cdecl FUN_2bfa2c80(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_2bfa2d10();
  DAT_2bfb0920 = 1;
  DAT_2bfb091c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2bfb4bbc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2bfb4bb4 + -4), DAT_2bfb4bbc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2bfb4bbc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_2bfb00c4,(undefined4 *)&DAT_2bfb00cc);
  }
  __initterm((undefined4 *)&DAT_2bfb00d0,(undefined4 *)&DAT_2bfb00d4);
  if (param_3 != 0) {
    FUN_2bfa2d20();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


