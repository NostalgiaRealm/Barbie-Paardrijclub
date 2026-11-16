
/* ==== FUN_20001670 @ 20001670 ==== 
 * signature: undefined __stdcall FUN_20001670(int param_1, int param_2)
 * body: 20001670-200016b3
 */

void FUN_20001670(int param_1,int param_2)

{
  if (param_1 != -1) {
    if (param_2 == 0) {
      _AIL_set_timer_period_8(param_1,0xd68d);
      return;
    }
    _AIL_set_timer_period_8(param_1,(uint)(param_2 * 10000) / 0x2e9c);
  }
  return;
}


