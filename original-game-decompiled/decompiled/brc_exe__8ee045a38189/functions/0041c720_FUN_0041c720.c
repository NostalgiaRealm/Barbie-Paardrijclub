
/* ==== FUN_0041c720 @ 0041c720 ==== 
 * signature: undefined __fastcall FUN_0041c720(int param_1)
 * body: 0041c720-0041c74d
 */

void __fastcall FUN_0041c720(int param_1)

{
  if (*(int *)(param_1 + 0xf4) != 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    (**(code **)(**(int **)(param_1 + 0xf0) + 8))();
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return;
}


