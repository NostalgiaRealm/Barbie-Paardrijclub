
/* ==== FUN_20001650 @ 20001650 ==== 
 * signature: undefined __stdcall FUN_20001650(int param_1, uint param_2)
 * body: 20001650-2000166f
 */

void FUN_20001650(int param_1,uint param_2)

{
  if (param_1 != -1) {
    _AIL_set_timer_period_8(param_1,(int)(1000000 / (ulonglong)param_2));
  }
  return;
}


