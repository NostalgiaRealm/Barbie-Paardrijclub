
/* ==== FUN_004039e0 @ 004039e0 ==== 
 * signature: undefined __cdecl FUN_004039e0(UINT param_1, int param_2, int param_3)
 * body: 004039e0-00403a69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004039e0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_00403a70();
  _DAT_004062a8 = 1;
  DAT_004062a4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00408308 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00408300 + -4), DAT_00408308 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00408308 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_00406014,(undefined4 *)&DAT_0040601c);
  }
  __initterm((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406024);
  if (param_3 != 0) {
    FUN_00403a80();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


