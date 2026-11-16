
/* ==== FUN_0040b952 @ 0040b952 ==== 
 * signature: undefined4 __register FUN_0040b952(undefined4 * param_1, int param_2)
 * body: 0040b952-0040b953
 */

undefined4 FUN_0040b952(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    (**(code **)*param_1)();
  }
  return *(undefined4 *)(param_1[1] + param_2 * 4);
}


