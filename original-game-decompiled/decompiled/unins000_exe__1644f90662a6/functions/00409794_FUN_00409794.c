
/* ==== FUN_00409794 @ 00409794 ==== 
 * signature: undefined __register FUN_00409794(int param_1, undefined4 * param_2)
 * body: 00409794-004097c3
 */

void FUN_00409794(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
    FUN_004097e4(param_1,*(int *)(param_1 + 0xc) + 8);
  }
  FUN_004031c8((int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4),param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


