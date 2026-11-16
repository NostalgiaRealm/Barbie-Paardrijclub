
/* ==== FUN_500142c0 @ 500142c0 ==== 
 * signature: undefined __cdecl FUN_500142c0(int * param_1)
 * body: 500142c0-500142fa
 */

void __cdecl FUN_500142c0(int *param_1)

{
  *(int *)(*param_1 + 4) = param_1[1];
  *(int *)param_1[1] = *param_1;
  param_1[1] = 0;
  *param_1 = 0;
  if ((short)param_1[2] != 0) {
    FUN_50010ea0((int)param_1);
  }
  DAT_5004e5f0 = DAT_5004e5f0 + -1;
  return;
}


