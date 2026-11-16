
/* ==== FUN_500314d0 @ 500314d0 ==== 
 * signature: undefined __cdecl FUN_500314d0(int param_1)
 * body: 500314d0-500314f7
 */

void __cdecl FUN_500314d0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8));
  }
  (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8));
  FUN_50010ea0(param_1);
  return;
}


