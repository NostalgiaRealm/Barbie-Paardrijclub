
/* ==== FUN_0041219e @ 0041219e ==== 
 * signature: undefined __register FUN_0041219e(int * param_1, undefined2 param_2)
 * body: 0041219e-0041219f
 */

void FUN_0041219e(int *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x10) = param_2;
  (**(code **)(*param_1 + 0x28))(param_1,1);
  return;
}


