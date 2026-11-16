
/* ==== FUN_00401e00 @ 00401e00 ==== 
 * signature: undefined __cdecl FUN_00401e00(UINT param_1, int param_2, int param_3)
 * body: 00401e00-00401e89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401e00(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_00401e90();
  _DAT_004051b8 = 1;
  DAT_004051b4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004072a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004072a0 + -4), DAT_004072a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004072a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_00405014,(undefined4 *)&DAT_0040501c);
  }
  __initterm((undefined4 *)&DAT_00405020,(undefined4 *)&DAT_00405024);
  if (param_3 != 0) {
    FUN_00401ea0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


