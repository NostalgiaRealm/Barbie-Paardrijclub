
/* ==== FUN_00482b30 @ 00482b30 ==== 
 * signature: undefined __fastcall FUN_00482b30(int param_1)
 * body: 00482b30-00482b4a
 */

void __fastcall FUN_00482b30(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  return;
}


