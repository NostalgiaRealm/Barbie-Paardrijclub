
/* ==== FUN_0045710c @ 0045710c ==== 
 * signature: undefined __register FUN_0045710c(int param_1, undefined4 * param_2)
 * body: 0045710c-0045713b
 */

void FUN_0045710c(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
    FUN_0045715c(param_1,*(int *)(param_1 + 0xc) + 8);
  }
  FUN_004034d4((int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4),param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


