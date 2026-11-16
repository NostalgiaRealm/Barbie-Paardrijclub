
/* ==== TMemo.set_WordWrap @ 0042a46c ==== 
 * signature: undefined __register TMemo.set_WordWrap(int * param_1, char param_2)
 * body: 0042a46c-0042a47f
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemo.set_WordWrap
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemo.set_WordWrap */

void TMemo_set_WordWrap(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x11a)) {
    *(char *)((int)param_1 + 0x11a) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


