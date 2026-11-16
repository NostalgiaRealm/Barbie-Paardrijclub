
/* ==== FUN_0040bf25 @ 0040bf25 ==== 
 * signature: undefined4 __register FUN_0040bf25(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040bf25-0040bf27
 */

undefined4 FUN_0040bf25(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))();
  (**(code **)(*param_1 + 0x20))(param_1,uVar1,param_3);
  return uVar1;
}


