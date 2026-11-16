
/* ==== FUN_0040b8f8 @ 0040b8f8 ==== 
 * signature: undefined __register FUN_0040b8f8(undefined4 * param_1, int param_2)
 * body: 0040b8f8-0040b932
 */

void FUN_0040b8f8(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    (**(code **)*param_1)();
  }
  param_1[2] = param_1[2] + -1;
  if (param_2 < (int)param_1[2]) {
    FUN_00402780((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  return;
}


