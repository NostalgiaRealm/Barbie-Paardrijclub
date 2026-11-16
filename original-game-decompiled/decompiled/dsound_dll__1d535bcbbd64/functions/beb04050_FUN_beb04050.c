
/* ==== FUN_beb04050 @ beb04050 ==== 
 * signature: undefined4 __stdcall FUN_beb04050(int param_1)
 * body: beb04050-beb04081
 */

undefined4 FUN_beb04050(int param_1)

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


