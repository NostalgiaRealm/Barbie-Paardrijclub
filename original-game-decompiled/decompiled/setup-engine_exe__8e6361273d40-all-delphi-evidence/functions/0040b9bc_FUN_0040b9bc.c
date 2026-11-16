
/* ==== FUN_0040b9bc @ 0040b9bc ==== 
 * signature: undefined __register FUN_0040b9bc(int * param_1, int param_2, undefined4 param_3)
 * body: 0040b9bc-0040ba0f
 */

void FUN_0040b9bc(int *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || (param_1[2] < param_2)) {
    (**(code **)*param_1)();
  }
  if (param_1[2] == param_1[3]) {
    (**(code **)(*param_1 + 4))();
  }
  if (param_2 < param_1[2]) {
    FUN_00402780((undefined4 *)(param_1[1] + param_2 * 4),
                 (undefined4 *)(param_1[1] + 4 + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
  param_1[2] = param_1[2] + 1;
  return;
}


