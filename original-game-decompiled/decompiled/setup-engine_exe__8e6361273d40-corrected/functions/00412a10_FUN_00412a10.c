
/* ==== FUN_00412a10 @ 00412a10 ==== 
 * signature: undefined __register FUN_00412a10(int param_1, int param_2)
 * body: 00412a10-00412a29
 */

void FUN_00412a10(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(*(int *)(param_1 + 0x20) + 100) == *(int *)(param_2 + 0x20))) {
    FUN_00411e84(*(int **)(param_1 + 0x20),0);
  }
  return;
}


