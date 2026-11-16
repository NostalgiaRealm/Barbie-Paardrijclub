
/* ==== FUN_2bf69410 @ 2bf69410 ==== 
 * signature: undefined __cdecl FUN_2bf69410(UINT param_1, int param_2, int param_3)
 * body: 2bf69410-2bf69499
 */

void __cdecl FUN_2bf69410(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FID_conflict___lockexit();
  DAT_2bf7a680 = 1;
  DAT_2bf7a67c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2bf7ed44 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2bf7ed40 + -4), DAT_2bf7ed44 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2bf7ed44 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_2bf790e0,(undefined4 *)&DAT_2bf790e8);
  }
  __initterm((undefined4 *)&DAT_2bf790ec,(undefined4 *)&DAT_2bf790f0);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


