
/* ==== FUN_0047ab10 @ 0047ab10 ==== 
 * signature: undefined __fastcall FUN_0047ab10(int param_1)
 * body: 0047ab10-0047ab42
 */

void __fastcall FUN_0047ab10(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0xa0) != 0) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 0xa0) + 0x24), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x44))();
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xa4) + 0x28))();
    (**(code **)(*piVar1 + 0x44))();
  }
  return;
}


