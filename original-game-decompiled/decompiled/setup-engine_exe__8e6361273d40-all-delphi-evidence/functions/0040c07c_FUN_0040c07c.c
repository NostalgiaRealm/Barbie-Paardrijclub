
/* ==== FUN_0040c07c @ 0040c07c ==== 
 * signature: undefined __register FUN_0040c07c(int * param_1)
 * body: 0040c07c-0040c092
 */

void FUN_0040c07c(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x28))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


