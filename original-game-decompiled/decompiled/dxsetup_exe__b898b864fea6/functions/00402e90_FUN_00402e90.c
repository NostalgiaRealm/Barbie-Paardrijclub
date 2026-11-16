
/* ==== FUN_00402e90 @ 00402e90 ==== 
 * signature: undefined __cdecl FUN_00402e90(UINT param_1, int param_2, int param_3)
 * body: 00402e90-00402f19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402e90(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_00402f20();
  _DAT_0040638c = 1;
  DAT_00406388 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004083e8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004083e0 + -4), DAT_004083e8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004083e8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_00406014,(undefined4 *)&DAT_0040601c);
  }
  __initterm((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406024);
  if (param_3 != 0) {
    FUN_00402f30();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


