
/* ==== FUN_004240df @ 004240df ==== 
 * signature: undefined4 __stdcall FUN_004240df(int * param_1)
 * body: 004240df-004240f0
 */

int FUN_004240df(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = *piVar1;
  return piVar1[2];
}


