
/* ==== FUN_beb02c50 @ beb02c50 ==== 
 * signature: undefined4 __stdcall FUN_beb02c50(int param_1)
 * body: beb02c50-beb02c81
 */

undefined4 FUN_beb02c50(int param_1)

{
  if (param_1 == 0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  FUN_beafaa40();
  return *(undefined4 *)(param_1 + 0x48);
}


