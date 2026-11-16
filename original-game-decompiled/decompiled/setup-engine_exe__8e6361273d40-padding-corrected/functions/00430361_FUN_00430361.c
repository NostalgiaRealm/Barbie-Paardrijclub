
/* ==== FUN_00430361 @ 00430361 ==== 
 * signature: undefined __register FUN_00430361(int * param_1, int param_2)
 * body: 00430361-00430363
 */

void FUN_00430361(int *param_1,int param_2)

{
  param_1[0x42] = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


