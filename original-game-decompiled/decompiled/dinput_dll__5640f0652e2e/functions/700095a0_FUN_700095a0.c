
/* ==== FUN_700095a0 @ 700095a0 ==== 
 * signature: undefined __stdcall FUN_700095a0(int * param_1, int param_2)
 * body: 700095a0-700095df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_700095a0(int *param_1,int param_2)

{
  *param_1 = *param_1 + DAT_70010298;
  param_1[1] = param_1[1] + _DAT_7001029c;
  param_1[2] = param_1[2] + DAT_700102a0;
  FUN_70008e90((int *)&PTR_DAT_70010230,(int)param_1,param_2);
  return;
}


