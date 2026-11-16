
/* ==== FUN_0040cf92 @ 0040cf92 ==== 
 * signature: undefined __register FUN_0040cf92(int * param_1, int param_2, undefined4 param_3)
 * body: 0040cf92-0040cf93
 */

void FUN_0040cf92(int *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    FUN_0040b88c(param_1,param_2);
  }
  (**(code **)(*param_1 + 0x6c))();
  *(undefined4 *)(param_1[2] + 4 + param_2 * 8) = param_3;
  (**(code **)(*param_1 + 0x68))();
  return;
}


