
/* ==== TMemo.set_Alignment @ 0042a438 ==== 
 * signature: undefined __register TMemo.set_Alignment(int * param_1, char param_2)
 * body: 0042a438-0042a44b
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemo.set_Alignment
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemo.set_Alignment */

void TMemo_set_Alignment(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x46]) {
    *(char *)(param_1 + 0x46) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


