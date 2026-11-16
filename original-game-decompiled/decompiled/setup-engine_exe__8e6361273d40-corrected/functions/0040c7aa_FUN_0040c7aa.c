
/* ==== FUN_0040c7aa @ 0040c7aa ==== 
 * signature: undefined __register FUN_0040c7aa(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c7aa-0040c7ab
 */

void FUN_0040c7aa(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2);
  FUN_0040c600(param_1,param_2,param_3,uVar1);
  return;
}


