
/* ==== FUN_baac0980 @ baac0980 ==== 
 * signature: undefined __cdecl FUN_baac0980(undefined4 * param_1, int * param_2)
 * body: baac0980-baac09b7
 */

void __cdecl FUN_baac0980(undefined4 *param_1,int *param_2)

{
  if (param_2[7] != 0x7fffffff) {
    do {
      if ((uint)param_1[7] < (uint)param_2[7]) break;
      param_2 = (int *)*param_2;
    } while (param_2[7] != 0x7fffffff);
  }
  param_1[1] = param_2[1];
  *param_1 = param_2;
  *(undefined4 **)param_2[1] = param_1;
  param_2[1] = (int)param_1;
  return;
}


