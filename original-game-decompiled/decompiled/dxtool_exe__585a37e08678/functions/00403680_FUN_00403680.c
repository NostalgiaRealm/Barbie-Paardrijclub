
/* ==== FUN_00403680 @ 00403680 ==== 
 * signature: undefined __cdecl FUN_00403680(UINT param_1, int param_2, int param_3)
 * body: 00403680-004036ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403680(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  _DAT_00407470 = 1;
  DAT_0040746c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004093d8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004093d0 + -4), DAT_004093d8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004093d8 <= puVar1);
    }
    FUN_00403700((undefined4 *)&DAT_00407014,(undefined4 *)&DAT_0040701c);
  }
  FUN_00403700((undefined4 *)&DAT_00407020,(undefined4 *)&DAT_00407024);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


