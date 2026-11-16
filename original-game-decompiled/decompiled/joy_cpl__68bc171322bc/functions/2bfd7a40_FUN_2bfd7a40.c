
/* ==== FUN_2bfd7a40 @ 2bfd7a40 ==== 
 * signature: undefined __cdecl FUN_2bfd7a40(UINT param_1, int param_2, int param_3)
 * body: 2bfd7a40-2bfd7ac9
 */

void __cdecl FUN_2bfd7a40(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FID_conflict___lockexit();
  DAT_2bfe6e88 = 1;
  DAT_2bfe6e84 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2bfeb2cc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2bfeb2c4 + -4), DAT_2bfeb2cc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2bfeb2cc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_2bfe6128,(undefined4 *)&DAT_2bfe6130);
  }
  __initterm((undefined4 *)&DAT_2bfe6134,(undefined4 *)&DAT_2bfe6138);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


