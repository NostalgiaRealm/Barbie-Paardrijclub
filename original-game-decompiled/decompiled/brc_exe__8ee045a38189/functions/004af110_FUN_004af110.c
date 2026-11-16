
/* ==== FUN_004af110 @ 004af110 ==== 
 * signature: undefined __fastcall FUN_004af110(int param_1)
 * body: 004af110-004af128
 */

void __fastcall FUN_004af110(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


