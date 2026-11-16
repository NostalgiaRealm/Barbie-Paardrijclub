
/* ==== FUN_20019a70 @ 20019a70 ==== 
 * signature: undefined __stdcall FUN_20019a70(int * param_1, int param_2)
 * body: 20019a70-20019a94
 */

void FUN_20019a70(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (param_1[0x1e] != 0) {
      _AIL_set_sample_loop_count_8(*param_1,param_2);
      return;
    }
    param_1[0x1c] = param_2;
  }
  return;
}


