
/* ==== FUN_00446498 @ 00446498 ==== 
 * signature: undefined __register FUN_00446498(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00446498-004464af
 */

void FUN_00446498(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_3);
  *param_2 = uVar1;
  return;
}


