
/* ==== FUN_0040ba1c @ 0040ba1c ==== 
 * signature: undefined __register FUN_0040ba1c(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 0040ba1c-0040ba3d
 */

void FUN_0040ba1c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
  return;
}


