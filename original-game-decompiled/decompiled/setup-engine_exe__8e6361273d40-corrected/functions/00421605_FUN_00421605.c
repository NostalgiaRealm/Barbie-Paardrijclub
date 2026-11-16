
/* ==== FUN_00421605 @ 00421605 ==== 
 * signature: undefined __register FUN_00421605(int param_1, int * param_2)
 * body: 00421605-00421607
 */

void FUN_00421605(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x13c) = param_2;
  if (param_2 != (int *)0x0) {
    TMenuItem_set_Enabled(param_2,0);
  }
  return;
}


