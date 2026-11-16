
/* ==== FUN_10004c90 @ 10004c90 ==== 
 * signature: undefined __cdecl FUN_10004c90(UINT param_1, int param_2, int param_3)
 * body: 10004c90-10004d19
 */

void __cdecl FUN_10004c90(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10004d20();
  DAT_100087b4 = 1;
  DAT_100087b0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000b70c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000b704 + -4), DAT_1000b70c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000b70c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10008014,(undefined4 *)&DAT_1000801c);
  }
  __initterm((undefined4 *)&DAT_10008020,(undefined4 *)&DAT_10008024);
  if (param_3 != 0) {
    FUN_10004d30();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


