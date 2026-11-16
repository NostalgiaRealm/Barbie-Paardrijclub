
/* ==== FUN_0040bf01 @ 0040bf01 ==== 
 * signature: undefined4 __register FUN_0040bf01(int * param_1, undefined4 param_2)
 * body: 0040bf01-0040bf03
 */

undefined4 FUN_0040bf01(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 0x4c))(param_1,uVar1,param_2);
  return uVar1;
}


