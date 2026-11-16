
/* ==== FUN_00430345 @ 00430345 ==== 
 * signature: undefined __register FUN_00430345(int * param_1, int param_2)
 * body: 00430345-00430347
 */

void FUN_00430345(int *param_1,int param_2)

{
  param_1[0x41] = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


