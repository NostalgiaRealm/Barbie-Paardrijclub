
/* ==== FUN_100032c0 @ 100032c0 ==== 
 * signature: undefined __cdecl FUN_100032c0(UINT param_1, int param_2, int param_3)
 * body: 100032c0-10003349
 */

void __cdecl FUN_100032c0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10003350();
  DAT_10006268 = 1;
  DAT_10006264 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000832c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008324 + -4), DAT_1000832c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000832c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10006014,(undefined4 *)&DAT_1000601c);
  }
  __initterm((undefined4 *)&DAT_10006020,(undefined4 *)&DAT_10006024);
  if (param_3 != 0) {
    FUN_10003360();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


