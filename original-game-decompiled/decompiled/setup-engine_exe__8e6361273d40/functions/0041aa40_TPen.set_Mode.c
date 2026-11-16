
/* ==== TPen.set_Mode @ 0041aa40 ==== 
 * signature: undefined __register TPen.set_Mode(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041aa40-0041aa53
 * note: Independently verified entry; input bytes unchanged. Evidence: TPen.set_Mode
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPen.set_Mode */

void TPen_set_Mode(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[4]) {
    *(char *)(param_1 + 4) = (char)param_2;
    FUN_00402c84(param_1,param_2,param_3);
  }
  return;
}


