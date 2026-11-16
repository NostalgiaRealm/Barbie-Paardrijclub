
/* ==== FUN_004453f0 @ 004453f0 ==== 
 * signature: undefined __fastcall FUN_004453f0(int param_1)
 * body: 004453f0-00445497
 */

void __fastcall FUN_004453f0(int param_1)

{
  int *piVar1;
  
  if (((*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) && (*(int *)(param_1 + 0x7ec) == 4))
     && (*(int *)(param_1 + 0x6b8) == 5)) {
    if (*(int *)(param_1 + 0x7dc) != 0) {
      if (*(undefined4 **)(param_1 + 0x7e0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x7e0))(1);
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x7dc) + 0x100);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 0x7e4) + 0x100);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar1);
      *(undefined4 *)(param_1 + 0x7e4) = 0;
      *(undefined4 *)(param_1 + 0x7dc) = 0;
      *(undefined4 *)(param_1 + 0x7e0) = 0;
    }
    *(undefined2 *)(param_1 + 0x338) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x338) = 0;
  return;
}


