
/* ==== FUN_50028cb0 @ 50028cb0 ==== 
 * signature: undefined __cdecl FUN_50028cb0(undefined4 * param_1)
 * body: 50028cb0-50028cef
 */

void __cdecl FUN_50028cb0(undefined4 *param_1)

{
  (**(code **)(*(int *)param_1[5] + 8))((int *)param_1[5]);
  (**(code **)(*(int *)param_1[6] + 8))((int *)param_1[6]);
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  FUN_50010ea0((int)param_1);
  return;
}


