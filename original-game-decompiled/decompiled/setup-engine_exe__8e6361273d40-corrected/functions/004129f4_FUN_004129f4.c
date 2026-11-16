
/* ==== FUN_004129f4 @ 004129f4 ==== 
 * signature: undefined __register FUN_004129f4(int param_1, int param_2)
 * body: 004129f4-00412a0e
 */

void FUN_004129f4(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00411e84(*(int **)(param_1 + 0x20),*(int *)(param_2 + 0x20));
    return;
  }
  FUN_00411e84(*(int **)(param_1 + 0x20),0);
  return;
}


