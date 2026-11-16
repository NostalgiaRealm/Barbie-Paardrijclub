
/* ==== FUN_20019a95 @ 20019a95 ==== 
 * signature: int __stdcall FUN_20019a95(int * param_1)
 * body: 20019a95-20019a9f
 */

int FUN_20019a95(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return -1;
  }
  if (param_1[0x1e] != 0) {
    iVar1 = _AIL_sample_loop_count_4(*param_1);
    return iVar1;
  }
  return param_1[0x1c];
}


