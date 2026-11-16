
/* ==== FUN_0041ff28 @ 0041ff28 ==== 
 * signature: undefined __register FUN_0041ff28(int param_1, int param_2)
 * body: 0041ff28-0041ff3e
 */

void FUN_0041ff28(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_004201cc(*(int *)(param_1 + 4));
  return;
}


