
/* ==== FUN_0040c079 @ 0040c079 ==== 
 * signature: undefined __register FUN_0040c079(int * param_1)
 * body: 0040c079-0040c07b
 */

void FUN_0040c079(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x28))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


