
/* ==== FUN_5002cc80 @ 5002cc80 ==== 
 * signature: undefined __cdecl FUN_5002cc80(undefined4 * param_1)
 * body: 5002cc80-5002ccc4
 */

void __cdecl FUN_5002cc80(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  (**(code **)(*(int *)param_1[4] + 8))((int *)param_1[4]);
  (**(code **)(*piVar1 + 8))(piVar1);
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  FUN_50010ea0((int)param_1);
  return;
}


