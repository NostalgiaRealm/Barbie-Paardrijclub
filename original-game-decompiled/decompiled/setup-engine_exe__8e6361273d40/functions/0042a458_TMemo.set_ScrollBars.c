
/* ==== TMemo.set_ScrollBars @ 0042a458 ==== 
 * signature: undefined __register TMemo.set_ScrollBars(int * param_1, char param_2)
 * body: 0042a458-0042a46b
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemo.set_ScrollBars
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemo.set_ScrollBars */

void TMemo_set_ScrollBars(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x119)) {
    *(char *)((int)param_1 + 0x119) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


