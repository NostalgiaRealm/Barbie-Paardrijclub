
/* ==== FUN_0040cee2 @ 0040cee2 ==== 
 * signature: undefined __register FUN_0040cee2(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040cee2-0040cee3
 */

void FUN_0040cee2(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x6c))();
  if (param_1[3] == param_1[4]) {
    FUN_0040ce4c((int)param_1);
  }
  if (param_2 < param_1[3]) {
    FUN_00402780((undefined4 *)(param_1[2] + param_2 * 8),
                 (undefined4 *)(param_1[2] + 8 + param_2 * 8),(param_1[3] - param_2) * 8);
  }
  piVar1 = (int *)(param_1[2] + param_2 * 8);
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_004034d4(piVar1,param_3);
  param_1[3] = param_1[3] + 1;
  (**(code **)(*param_1 + 0x68))();
  return;
}


